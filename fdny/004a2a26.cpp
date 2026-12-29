extern "C" __declspec(dllimport) int __stdcall FSOUND_Stream_PlayEx(int, int, int, int);

int __stdcall sub_004a2a26(int a1, int a2, int a3, int a4)
{
    return FSOUND_Stream_PlayEx(a1, a2, a3, a4);
}
