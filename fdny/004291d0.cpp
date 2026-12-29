struct Local_004291d0_0 { int field_0; int field_4; int field_8; int field_c; };
extern "C" __declspec(dllimport) void __stdcall ClipCursor(int);

void __stdcall sub_004291d0(int a1, int a2, int a3, int a4)
{
    Local_004291d0_0 o0;
    o0.field_0 = a1;
    o0.field_4 = a2;
    o0.field_8 = a3;
    o0.field_c = a4;
    ClipCursor((int)&o0);
}
