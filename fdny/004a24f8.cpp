extern "C" __declspec(dllimport) int __fastcall geEngine_DrawBitmap(int, int, int, int, int);

int __fastcall sub_004a24f8(int a1, int a2, int a3, int a4, int a5)
{
    return geEngine_DrawBitmap(a1, a2, a3, a4, a5);
}
