#include "CrashReport.h"
#include <eh.h>
#include <imagehlp.h>
#include <stdio.h>
#include <tlhelp32.h>
#include <windows.h>

#define CALL_STACK_FILE "\\Everblaze2\\Src\\BluelAPI\\Error\\CallStack.cpp"

// Prints a line of the call stack like printf.
typedef void (*PrintFunction)(void* context, const char* format, ...);

typedef BOOL(WINAPI* SymInitializeFunction)(HANDLE process, const char* path, BOOL invade);
typedef BOOL(WINAPI* SymCleanupFunction)(HANDLE process);
typedef DWORD(WINAPI* SymSetOptionsFunction)(DWORD options);
typedef BOOL(WINAPI* SymGetSymFromAddrFunction)(HANDLE process, DWORD address, DWORD* offset, IMAGEHLP_SYMBOL* symbol);
typedef BOOL(WINAPI* SymGetLineFromAddrFunction)(HANDLE process, DWORD address, DWORD* offset, IMAGEHLP_LINE* line);
typedef BOOL(WINAPI* SymGetModuleInfoFunction)(HANDLE process, DWORD address, IMAGEHLP_MODULE* module);
typedef DWORD(WINAPI* SymLoadModuleFunction)(HANDLE process, HANDLE file, const char* image, const char* module, DWORD base, DWORD size);
typedef BOOL(WINAPI* EnumerateLoadedModulesFunction)(HANDLE process, PENUMLOADED_MODULES_CALLBACK callback, void* context);
typedef BOOL(WINAPI* StackWalkFunction)(DWORD machine, HANDLE process, HANDLE thread, STACKFRAME* frame, void* context,
    void* readMemory, void* functionTable, void* moduleBase, void* translateAddress);
typedef HANDLE(WINAPI* CreateSnapshotFunction)(DWORD flags, DWORD process);
typedef BOOL(WINAPI* ModuleFunction)(HANDLE snapshot, MODULEENTRY32* module);

static SymInitializeFunction symInitialize;
static SymCleanupFunction symCleanup;
static SymSetOptionsFunction symSetOptions;
static SymGetSymFromAddrFunction symGetSymFromAddr;
static SymGetLineFromAddrFunction symGetLineFromAddr;
static SymGetModuleInfoFunction symGetModuleInfo;
static SymLoadModuleFunction symLoadModule;
static EnumerateLoadedModulesFunction enumerateLoadedModules;
static StackWalkFunction stackWalk;
static String symbolSearchPath;
static char addressName[256];
static char* nowhere;

const int STACK_TEXT_SIZE = 102400;
const int LINE_TEXT_SIZE = 204800;

BOOL CALLBACK LoadSymbolsOfModule(char* name, ULONG base, ULONG size, void* process)
{
    if (!symLoadModule(process, 0, name, 0, base, size)) {
        GenErr err(CALL_STACK_FILE, 97);
        err << "SymLoadModule failed with error code " << GetLastError();
        err.Commit(LOG_MESSAGE);
    }
    return TRUE;
}

void LoadModuleSymbols(DWORD processId, HANDLE process)
{
    OSVERSIONINFO version;
    version.dwOSVersionInfoSize = sizeof(version);
    if (!GetVersionEx(&version)) {
        (GenErr(CALL_STACK_FILE, 124) << "GetVersionEx failed with error code " << GetLastError()).Commit(LOG_MESSAGE);
    } else if (version.dwPlatformId == VER_PLATFORM_WIN32_NT) {
        if (!enumerateLoadedModules(process, (PENUMLOADED_MODULES_CALLBACK)LoadSymbolsOfModule, process))
            (GenErr(CALL_STACK_FILE, 134) << "EnumerateLoadedModules failed with error code " << GetLastError()).Commit(LOG_MESSAGE);
    } else if (version.dwPlatformId == VER_PLATFORM_WIN32_WINDOWS) {
        HMODULE kernel = LoadLibrary("Kernel32.DLL");
        if (kernel) {
            CreateSnapshotFunction createSnapshot = (CreateSnapshotFunction)GetProcAddress(kernel, "CreateToolhelp32Snapshot");
            ModuleFunction moduleFirst = (ModuleFunction)GetProcAddress(kernel, "Module32First");
            ModuleFunction moduleNext = (ModuleFunction)GetProcAddress(kernel, "Module32Next");
            if (moduleNext && moduleFirst && createSnapshot) {
                HANDLE snapshot = createSnapshot(TH32CS_SNAPMODULE, processId);
                if (snapshot != INVALID_HANDLE_VALUE) {
                    MODULEENTRY32 module;
                    module.dwSize = sizeof(module);
                    for (BOOL more = moduleFirst(snapshot, &module); more; more = moduleNext(snapshot, &module)) {
                        if (!symLoadModule(process, 0, module.szExePath, 0, 0, 0))
                            (GenErr(CALL_STACK_FILE, 188) << "SymLoadModule failed with error code " << GetLastError()).Commit(LOG_MESSAGE);
                    }
                }
            }
            FreeLibrary(kernel);
        }
    }
}

void LogCallStackLine(void* context, const char* format, ...)
{
    char text[LINE_TEXT_SIZE];
    va_list args;
    va_start(args, format);
    if (_vsnprintf(text, LINE_TEXT_SIZE - 1, format, args) > 0) {
        text[LINE_TEXT_SIZE - 1] = 0;
        (GenErr(CALL_STACK_FILE, 530) << text).Commit(LOG_MESSAGE);
    } else {
        (GenErr(CALL_STACK_FILE, 532) << "#ERROR#").Commit(LOG_MESSAGE);
    }
}

static void DumpCallStack(EXCEPTION_POINTERS* exception, PrintFunction print, void* printContext)
{
    print(printContext, "-----------------------------------------------------------------------");
    print(printContext, " Begin Call Stack...");
    print(printContext, "-----------------------------------------------------------------------");

    DWORD offset = 0;
    BOOL wantFirst = TRUE;
    HMODULE library = LoadLibrary("imagehlp.dll");
    if (library) {
        symSetOptions = (SymSetOptionsFunction)GetProcAddress(library, "SymSetOptions");
        symInitialize = (SymInitializeFunction)GetProcAddress(library, "SymInitialize");
        symCleanup = (SymCleanupFunction)GetProcAddress(library, "SymCleanup");
        symGetSymFromAddr = (SymGetSymFromAddrFunction)GetProcAddress(library, "SymGetSymFromAddr");
        symGetLineFromAddr = (SymGetLineFromAddrFunction)GetProcAddress(library, "SymGetLineFromAddr");
        enumerateLoadedModules = (EnumerateLoadedModulesFunction)GetProcAddress(library, "EnumerateLoadedModules");
        symGetModuleInfo = (SymGetModuleInfoFunction)GetProcAddress(library, "SymGetModuleInfo");
        symLoadModule = (SymLoadModuleFunction)GetProcAddress(library, "SymLoadModule");
        stackWalk = (StackWalkFunction)GetProcAddress(library, "StackWalk");
        if (symSetOptions && symInitialize && symCleanup && symGetSymFromAddr && enumerateLoadedModules && symGetModuleInfo
            && symLoadModule && stackWalk) {
            HANDLE process = GetCurrentProcess();
            HANDLE thread = GetCurrentThread();
            CONTEXT context;
            if (!exception) {
                // Crash on purpose to learn where we are.
                __try {
                    *nowhere = 0;
                } __except (context = *(GetExceptionInformation())->ContextRecord, EXCEPTION_EXECUTE_HANDLER) {
                }
                wantFirst = FALSE;
            } else {
                context = *exception->ContextRecord;
            }

            symSetOptions(SYMOPT_UNDNAME | SYMOPT_DEFERRED_LOADS | SYMOPT_LOAD_LINES);
            const char* path = 0;
            if (symbolSearchPath != "")
                path = symbolSearchPath.Text();
            if (symInitialize(process, path, FALSE)) {
                LoadModuleSymbols(GetCurrentProcessId(), process);

                STACKFRAME frame;
                memset(&frame, 0, sizeof(frame));
                frame.AddrPC.Offset = context.Eip;
                frame.AddrStack.Offset = context.Esp;
                frame.AddrFrame.Offset = context.Ebp;
                frame.AddrPC.Mode = AddrModeFlat;
                frame.AddrStack.Mode = AddrModeFlat;
                frame.AddrFrame.Mode = AddrModeFlat;

                char symbolSpace[1024];
                IMAGEHLP_SYMBOL* symbol = (IMAGEHLP_SYMBOL*)symbolSpace;
                memset(symbolSpace, 0, sizeof(symbolSpace));
                symbol->SizeOfStruct = sizeof(IMAGEHLP_SYMBOL);
                symbol->MaxNameLength = sizeof(symbolSpace) - sizeof(IMAGEHLP_SYMBOL) + 1;

                while (stackWalk(IMAGE_FILE_MACHINE_I386, process, thread, &frame, &context, 0, 0, 0, 0)) {
                    char text[STACK_TEXT_SIZE];
                    char part[STACK_TEXT_SIZE];
                    text[0] = 0;
                    if (!wantFirst) {
                        wantFirst = TRUE;
                        continue;
                    }

                    symbol->Address = frame.AddrPC.Offset;
                    offset = 0;
                    char* name;
                    if (symGetSymFromAddr(process, frame.AddrPC.Offset, &offset, symbol)) {
                        name = symbol->Name;
                    } else {
                        sprintf(addressName, "<addr=%08x>", frame.AddrPC.Offset);
                        name = addressName;
                        print(printContext, "SymGetSymFromAddr failed with error code : %d\n", GetLastError());
                    }

                    IMAGEHLP_MODULE module;
                    char* moduleName = 0;
                    module.SizeOfStruct = sizeof(module);
                    if (symGetModuleInfo(process, frame.AddrPC.Offset, &module))
                        moduleName = module.ModuleName;

                    text[0] = 0;
                    int i, length = strlen(name);
                    for (i = 0; i < length; i++)
                        strncat(text, "-", STACK_TEXT_SIZE);
                    strncat(text, "\n", STACK_TEXT_SIZE);
                    strncat(text, name, STACK_TEXT_SIZE);
                    strncat(text, "\n", STACK_TEXT_SIZE);
                    text[STACK_TEXT_SIZE - 1] = 0;
                    for (i = 0; i < length; i++)
                        strncat(text, "-", STACK_TEXT_SIZE);

                    _snprintf(part, STACK_TEXT_SIZE, "\n^   parameters: (0x%08x, 0x%08x, 0x%08x, 0x%08x)\n|   ", frame.Params[0],
                        frame.Params[1], frame.Params[2], frame.Params[3]);
                    strncat(text, part, STACK_TEXT_SIZE);
                    text[STACK_TEXT_SIZE - 1] = 0;
                    if (moduleName) {
                        _snprintf(part, STACK_TEXT_SIZE, "%s    ", moduleName);
                        strncat(text, part, STACK_TEXT_SIZE);
                        text[STACK_TEXT_SIZE - 1] = 0;
                    }

                    IMAGEHLP_LINE line;
                    offset = 0;
                    line.SizeOfStruct = sizeof(line);
                    if (symGetLineFromAddr && symGetLineFromAddr(process, frame.AddrPC.Offset, &offset, &line)) {
                        _snprintf(part, STACK_TEXT_SIZE, "%s (%d)", line.FileName, line.LineNumber);
                        strncat(text, part, STACK_TEXT_SIZE);
                        text[STACK_TEXT_SIZE - 1] = 0;
                    }
                    print(printContext, "%s\n|", text);
                    if (frame.AddrReturn.Offset == 0)
                        break;
                }
                symCleanup(process);
                FreeLibrary(library);
                print(printContext, "-----------------------------------------------------------------------");
                print(printContext, " End Call Stack");
                print(printContext, "-----------------------------------------------------------------------");
            }
        } else {
            FreeLibrary(library);
        }
    }
}

void HandleUnhandledException(unsigned int code, EXCEPTION_POINTERS* exception)
{
    DumpCallStack(exception, LogCallStackLine, 0);
    MessageBox(0, "Unhandled exception!  A callstack has been written to the log.  The application will now exit.",
        "UNHANDLED EXCEPTION", MB_ICONHAND);
    exit(1);
}

long __stdcall LogCallStack(EXCEPTION_POINTERS* exception)
{
    if (exception)
        DumpCallStack(exception, LogCallStackLine, 0);
    return EXCEPTION_EXECUTE_HANDLER;
}

void AppendCallStackLine(void* context, const char* format, ...)
{
    String& all = *(String*)context;
    char text[LINE_TEXT_SIZE];
    va_list args;
    va_start(args, format);
    if (_vsnprintf(text, LINE_TEXT_SIZE - 1, format, args) > 0) {
        text[LINE_TEXT_SIZE - 1] = 0;
        if (all != "")
            all += "\n";
        all += text;
    } else {
        all = "BUFFER ERROR";
    }
}

void SetSymbolSearchPath(const char* path)
{
    if (path)
        symbolSearchPath = path;
    else
        symbolSearchPath.Release();
    _set_se_translator(HandleUnhandledException);
}

String GetCallStack()
{
    String text;
    DumpCallStack(0, AppendCallStackLine, &text);
    return text;
}
