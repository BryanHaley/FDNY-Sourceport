extern "C" __declspec(dllimport) int __stdcall FSOUND_Stream_OpenFile(int, int, int);

int __stdcall sub_004a2a32(int a1, int a2, int a3)
{
    return FSOUND_Stream_OpenFile(a1, a2, a3);
}
