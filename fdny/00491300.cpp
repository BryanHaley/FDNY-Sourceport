struct Class_00401220;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Data_00000000_820;
struct Data_00401040;
struct Data_0044f210;
struct Data_004590c0;
struct Data_00491300;
struct Data_004a0d60_3;
struct Data_00502afc;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; int sub_0048d570(int); };
struct Data_00491300 { float field_0; float field_4; float field_8; };
struct Data_00502afc { Class_0042c240* field_0; };
struct C_00491300 { char sub_00491300(Data_00491300* a1, float a2); };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
struct C_004a3f7a { void sub_004a3f7a(int); };
struct S12 { int w[3]; };
extern char DAT_004dc554[];
extern char DAT_00502afc[];
struct T0 {
    int w[22];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"basic\\viewrhythm.cpp";
        *(int *)((int)this + 8) = 134;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};

char C_00491300::sub_00491300(Data_00491300* a1, float a2)
{
    int i2;
    i2 = ((Class_0040cdd0*)((int)this + 4))->sub_0048d570((int)((float)((int)((Data_00502afc*)DAT_00502afc)->field_0) - a2 * 1000.0f));
    if (i2 == 0) {
        return 0;
    }
    *(S12 *)((int)a1) = *(S12 *)(i2 + 4);
    {
        T0 o0;
        ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)"Pos: ");
        ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)" (");
        ((C_004a3f7a *)((int)&o0 + 28))->sub_004a3f7a((int)a1->field_0);
        ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)", ");
        ((C_004a3f7a *)((int)&o0 + 28))->sub_004a3f7a((int)a1->field_4);
        ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)", ");
        ((C_004a3f7a *)((int)&o0 + 28))->sub_004a3f7a((int)a1->field_8);
        ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)") ");
        ((Class_00401220*)((int)&o0))->sub_00401360(0);
    }
    return 1;
}
