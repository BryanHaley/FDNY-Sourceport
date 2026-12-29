struct Class_004011c0;
struct Class_00401220;
struct Class_0040cdd0;
struct Class_00425990;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_00439310;
struct Class_0044bc40;
struct Class_0048dbe0;
struct Class_00499c70;
struct Class_0049b810;
struct Class_0049e4d0;
struct Data_00000000_1001;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_625;
struct Data_00000000_736;
struct Data_00000000_833;
struct Data_00401040;
struct Data_0044c840;
struct Data_0049f000;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_00503a78;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_00492a20(); void sub_00492ea0(int); void sub_00495210(Data_00401040*); };
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_00429c00 { int field_0; Data_00000000_1001* field_4; int field_8; Data_0049f000* field_c; Data_0049f000* field_10; char field_14; char field_15; char unknown_16; char unknown_17; Data_0049f000* field_18; int field_1c; int field_20; int unknown_24[3]; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int sub_0049f000(); void sub_0049efe0(); };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_625* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_0049d130(Class_004373f0*); };
struct Class_00499c70 { Class_00439310* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0042b1f0* field_1c; Class_00429d20* field_20; Class_00429d20* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Class_0049e4d0 { int unknown_0[9]; Data_00401040* field_24; void sub_0049e4d0(); };
struct Data_0049f000 { Class_004373f0* field_0; Data_0049f000* field_4; };
struct Data_00503a78 { Class_00499c70* field_0; };
__declspec(noinline) int Class_00429c00::sub_0049f000()
{
    Data_0049f000* i0;
    Data_0049f000* i1;
    i0 = this->field_c;
    if ((int)i0 == 0) {
        return 0;
    }
    if (this->field_15 != 0) {
        i1 = this->field_c;
        this->field_15 = 0;
        return (int)i1->field_0;
    }
    if (this->field_14 != 0) {
        this->field_14 = 0;
        return (int)this->field_c->field_0;
    }
    this->field_10 = i0;
    i1 = this->field_c->field_4;
    this->field_c = i1;
    if ((int)i1 == 0) {
        return 0;
    }
    return (int)i1->field_0;
}

struct C_0049f230 { int w[5]; C_0049f230(); };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
struct C_004a3f7a { void sub_004a3f7a(int); };
extern char DAT_004dc554[];
extern char DAT_00503a78[];
struct V0 { virtual void s0(); virtual void call(int, int); };
struct T0 {
    int w[22];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"ROC\\ROC AI\\Entity\\WorldEntity.cpp";
        *(int *)((int)this + 8) = 54;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};
struct T2 {
    int w[22];
    __forceinline T2() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"ROC\\ROC AI\\Entity\\WorldEntity.cpp";
        *(int *)((int)this + 8) = 77;
        *(char *)((int)this + 12) = 0;
    }
    ~T2() { ((Class_00401220 *)this)->sub_004012c0(); }
};

void Class_0049e4d0::sub_0049e4d0()
{
    Class_004373f0* i2;
    Class_004011c0* i3;
    Class_004373f0* i4;
    int* i5;
    Class_00429d20* i7;
    int i8;
    Data_00503a78* i9;
    int i10;
    {
        T0 o0;
        ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)"ROCWorldEntity: Loading world from \"");
        ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)this->field_24);
        ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)"\".");
        ((Class_00401220*)((int)&o0))->sub_00401360(0);
    }
    ((Data_00503a78*)DAT_00503a78)->field_0->field_4->sub_00495210(this->field_24);
    ((Data_00503a78*)DAT_00503a78)->field_0->field_14->sub_0049efe0();
    i2 = (Class_004373f0*)((Data_00503a78*)DAT_00503a78)->field_0->field_14->sub_0049f000();
    i8 = 0;
    i9 = (Data_00503a78*)DAT_00503a78;
    if ((int)i2 != 0) {
        i8 = 0;
        do {
            i3 = i9->field_0->field_4;
            i3->sub_00492ea0(i2->field_8);
            i5 = (int*)i3->sub_00492a20();
            while ((int)i5 != 0) {
                i4 = (Class_004373f0*)(int)new C_0049f230();
                i10 = *i5;
                i4->field_8 = i10;
                i4->field_c = i2;
                i4->sub_0049d130((Class_004373f0*)i5);
                i7 = i9->field_0->field_24;
                ((V0 *)((int)i7))->call((int)i4, 1);
                i8 = i8 + 1;
                i5 = (int*)i3->sub_00492a20();
            }
            i2 = (Class_004373f0*)i9->field_0->field_14->sub_0049f000();
        } while ((int)i2 != 0);
    }
    {
        T2 o1;
        ((C_004a3a19 *)((int)&o1 + 28))->sub_004a3a19((int)"ROCWorldEntity: ");
        ((C_004a3f7a *)((int)&o1 + 28))->sub_004a3f7a(i8);
        ((C_004a3a19 *)((int)&o1 + 28))->sub_004a3a19((int)" entities added to spawn queue.");
        ((Class_00401220*)((int)&o1))->sub_00401360(0);
    }
}
