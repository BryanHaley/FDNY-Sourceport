struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004463f0;
struct Class_0046c480;
struct Data_00401040;
struct Data_00422060;
struct Data_00422060_18;
struct Data_0043d6a0_8;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0048d490(int a1); };
struct Class_0046c480 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; char field_8; char field_9; char unknown_a; char unknown_b; Data_0043d6a0_8* field_c; int field_10; int field_14; float field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; int field_20; int unknown_24[10]; Class_0042c240* field_4c; Class_0042c240* field_50; Class_0042c240* field_54; int unknown_58[128]; int field_258; int field_25c; int field_260; float field_264; int field_268; int unknown_26c[4]; int field_27c; int field_280; int field_284; float field_288; int field_28c; int unknown_290[4]; int field_2a0; int field_2a4; int field_2a8; float field_2ac; int field_2b0; int unknown_2b4[4]; int field_2c4; int field_2c8; int field_2cc; float field_2d0; int field_2d4; int unknown_2d8[4]; float field_2e8; float field_2ec; char field_2f0; char unknown_2f1; char unknown_2f2; char unknown_2f3; int unknown_2f4[30]; int* field_36c; float field_370; float field_374; float field_378; float field_37c; int unknown_380[3]; float field_38c; float field_390; float field_394; float field_398; float field_39c; int unknown_3a0[3]; float field_3ac; float field_3b0; float field_3b4; float field_3b8; float field_3bc; float field_3c0; float field_3c4; float field_3c8; int unknown_3cc[20]; float field_41c; int unknown_420[7]; Class_004463f0* field_43c; void sub_0046c480(int a1); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void of_sub_00422060_0048d490(Data_00422060*);
__declspec(noinline) void Class_0040cdd0::sub_0048d490(int a1)
{
    Data_00422060_18 o0;
    if (a1 < 0 || a1 >= this->field_4) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o0.field_c = 461;
        of_sub_00422060_0048d490((Data_00422060*)&o0);
    }
}

extern "C" __declspec(dllimport) void gePoly_SetLVertex(int, ...);

void Class_0046c480::sub_0046c480(int a1)
{
    int* i2;
    this->field_25c = -915135488;
    this->field_280 = -915135488;
    this->field_260 = 0;
    this->field_284 = 0;
    this->field_258 = 0;
    this->field_27c = 0;
    this->field_2a0 = 0;
    this->field_2a4 = -915135488;
    this->field_2c8 = -915135488;
    this->field_2a8 = 0;
    this->field_2cc = 0;
    this->field_2c4 = 0;
    ((Class_0040cdd0*)((int)this + 576))->sub_0048d490(a1);
    gePoly_SetLVertex(*(int *)(*(int *)((int)this + 576) + a1 * 4), 0, (int)this + 600);
    ((Class_0040cdd0*)((int)this + 576))->sub_0048d490(a1);
    i2 = (int*)((int)this + 576);
    gePoly_SetLVertex(*(int *)(*i2 + a1 * 4), 1, (int)this + 672);
    ((Class_0040cdd0*)((int)this + 576))->sub_0048d490(a1);
    gePoly_SetLVertex(*(int *)(*(int *)((int)this + 576) + a1 * 4), 2, (int)this + 708);
    ((Class_0040cdd0*)((int)this + 576))->sub_0048d490(a1);
    gePoly_SetLVertex(*(int *)(*(int *)((int)this + 576) + a1 * 4), 3, (int)this + 636);
}
