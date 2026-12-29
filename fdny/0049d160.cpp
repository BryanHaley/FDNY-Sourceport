struct Class_004011c0;
struct Class_00401220;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0044bc40;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00000000_820;
struct Data_00000000_987;
struct Data_00401040;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_00503a78;
struct Local_0049d160_5;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; };
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Class_0049d140 { int field_0; int unknown_4[2]; Data_00000000_987* field_c; void sub_0049d160(int* a1, int a2); };
struct Data_00000000_987 { int unknown_0[2]; int field_8; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct Local_0049d160_5 { int unknown_0[30]; int field_78; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dc554[];
extern char DAT_00503a78[];
extern "C" __declspec(dllimport) int geEntity_GetUserDataSizeForClass(int, ...);
struct T0 {
    int w[22];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"ROC\\ROC AI\\Entity\\CreateStruct.cpp";
        *(int *)((int)this + 8) = 54;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};
struct T1 {
    int w[22];
    __forceinline T1() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"ROC\\ROC AI\\Entity\\CreateStruct.cpp";
        *(int *)((int)this + 8) = 60;
        *(char *)((int)this + 12) = 0;
    }
    ~T1() { ((Class_00401220 *)this)->sub_004012c0(); }
};
struct T2 {
    int w[22];
    __forceinline T2() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"ROC\\ROC AI\\Entity\\CreateStruct.cpp";
        *(int *)((int)this + 8) = 63;
        *(char *)((int)this + 12) = 0;
    }
    ~T2() { ((Class_00401220 *)this)->sub_004012c0(); }
};

void Class_0049d140::sub_0049d160(int* a1, int a2)
{
    int i2;
    Class_004011c0* i4;
    Local_0049d160_5* i5;
    int i6;
    i2 = this->field_0;
    if (i2 != 0) {
        *a1 = i2;
    } else {
        *a1 = 0;
        {
            T0 o0;
            ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)"UserData pointer is null");
            ((Class_00401220*)((int)&o0))->sub_00401360(2);
        }
    }
    i4 = ((Data_00503a78*)DAT_00503a78)->field_0->field_4;
    if (i4->field_160 != 0) {
        i5 = (Local_0049d160_5*)((int)i4 + 180);
    } else {
        i5 = (Local_0049d160_5*)((int)i4 + 8);
    }
    i6 = geEntity_GetUserDataSizeForClass(i5->field_78, this->field_c->field_8);
    if (i6 == 0) {
        {
            T1 o0;
            ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)"Cannot validate UserData because class is not registered");
            ((Class_00401220*)((int)&o0))->sub_00401360(2);
        }
    }
    if (a2 != i6) {
        {
            T2 o1;
            ((C_004a3a19 *)((int)&o1 + 28))->sub_004a3a19((int)"EntDefs are out of sync");
            ((Class_00401220*)((int)&o1))->sub_00401360(2);
        }
    }
}
