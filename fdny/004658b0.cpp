struct Class_00401a00;
struct Class_00423bd0;
struct Class_0042c240;
struct Data_00401040;
struct Data_00422060;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); int sub_004658b0(int a1, Class_0042c240* a2, int a3, int* a4); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);

int Class_0040cdd0::sub_004658b0(int a1, Class_0042c240* a2, int a3, int* a4)
{
    Data_00422060_18 o0;
    char c4;
    c4 = a1 == 0;
    this->field_14 = a3;
    this->field_10 = a2;
    *(float *)&this->field_0 = 0.0f;
    *(float *)&this->field_4 = 0.0f;
    *(float *)&this->field_8 = 0.0f;
    this->field_c = a4;
    if (a1 < 0) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Size must be non-negative");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o0.field_c = 467;
        sub_00422060((Data_00422060*)&o0);
        c4 = a1 == 0;
    }
    if (!c4) {
        sub_0043b6e0(a1);
    }
    return (int)this;
}
