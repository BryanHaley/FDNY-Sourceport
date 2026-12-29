struct Data_00000000_923;
struct Class_00492a60 { Data_00000000_923* field_0; int unknown_4[87]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[3]; int field_170; void sub_00492a60(int a1, int a2, int a3, int a4); };
struct Data_00000000_923 { int unknown_0[29]; int field_74; };
struct Local_00492a60_0 { float field_0; float field_4; float field_8; int unknown_c[5]; int field_20; float field_24; float field_28; float field_2c; int unknown_30[5]; int field_44; float field_48; float field_4c; float field_50; int unknown_54[5]; int field_68; float field_6c; float field_70; float field_74; int unknown_78[5]; int field_8c; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) void __fastcall geEngine_RenderPoly(int, int, int, int, int);

void Class_00492a60::sub_00492a60(int a1, int a2, int a3, int a4)
{
    Local_00492a60_0 o0;
    float f2;
    float f4;
    float f6;
    float f8;
    f2 = (float)a1;
    memset((void *)((int)&o0), 0, 144);
    o0.field_0 = f2;
    f4 = (float)a2;
    o0.field_4 = f4;
    f6 = (float)a3;
    o0.field_20 = 0;
    o0.field_44 = 0;
    o0.field_68 = 0;
    o0.field_24 = f6;
    o0.field_8c = 0;
    o0.field_28 = f4;
    o0.field_8 = 4000.0f;
    o0.field_48 = f6;
    o0.field_2c = 4000.0f;
    f8 = (float)a4;
    o0.field_50 = 4000.0f;
    o0.field_74 = 4000.0f;
    o0.field_4c = f8;
    o0.field_6c = f2;
    o0.field_70 = f8;
    geEngine_RenderPoly(this->field_0->field_74, (int)&o0, 4, 0, 22);
}
