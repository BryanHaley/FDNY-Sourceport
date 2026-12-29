extern "C" __declspec(dllimport) int __stdcall FSOUND_Stream_Close(int);

int __stdcall sub_004a2a0e(int a1)
{
    return FSOUND_Stream_Close(a1);
}
