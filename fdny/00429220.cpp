extern "C" __declspec(dllimport) int __stdcall SetCursorPos(int, int);

int __stdcall sub_00429220(int a1, int a2)
{
    return SetCursorPos(a1, a2);
}
