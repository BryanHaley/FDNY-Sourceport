struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_0042d130;
struct Class_00445950;
struct Class_0045fe60;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00422060;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004933d0(int); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_0042d130 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; char field_c; };
struct Class_00445950 { Class_0042c240* field_0; int field_4; int unknown_8[2]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; Class_004011c0* field_28; int field_2c; int field_30; };
struct Class_0045fe60 { int field_0; int unknown_4[2]; Class_004011c0* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; Class_0042c240* field_14; int field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; char field_30; void sub_0047da20(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_004dfc48[];
void sub_00422060(Data_00422060*);
void sub_004b7b63(int);
struct H0 {
    __forceinline int then(int i3) {
    int o5[6];
        if (i3 < 0 || i3 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o5), 0, 24);
            *(int *)((int)o5) = 1;
            *(int *)((int)o5 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o5 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o5 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o5));
        }
        return *(int *)((int)this) + i3 * 4;
    }
};
struct H1 {
    __forceinline int then(int i3) {
    int o6[6];
        if (i3 < 0 || i3 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o6), 0, 24);
            *(int *)((int)o6) = 1;
            *(int *)((int)o6 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o6 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o6 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o6));
        }
        return *(int *)((int)this) + i3 * 4;
    }
};
struct __declspec(novtable) T0 {
    virtual void slot_0();
    int w[3];
    ~T0() {
        ((Class_0042d130*)((int)this))->field_0 = (Class_0042c240*)DAT_004dfc48;
    }
};
struct T1 {
    int w[1];
    ~T1() {
        if ((int)((Class_004011c0*)((int)this))->field_4 != 0) {
            ((Class_0040cdd0*)((int)this))->sub_0043b6e0(0);
        }
    }
};

struct C_00480350 : T0 {
    virtual void slot_0();
    virtual void sub_0047fea0();
    virtual void sub_0043f660();
    virtual void sub_00474ec0();
    virtual void slot_4();
    virtual void slot_5();
    virtual void sub_00480560();
    virtual void slot_7();
    virtual void slot_8();
    virtual void slot_9();
    virtual void slot_10();
    virtual void slot_11();
    T1 m1;
    ~C_00480350();
};

C_00480350::~C_00480350()
{
    Class_004011c0* i2;
    int i3;
    Class_0045fe60* i4;
    i2 = ((Class_00445950*)((int)this))->field_28;
    if ((int)i2 != 0) {
        i2->sub_004933d0((int)this);
    }
    i3 = 0;
    if (((Class_00445950*)((int)this))->field_14 > 0) {
        do {
            if (*(int *)((H1 *)((int)this + 16))->then(i3) != 0) {
                i4 = (Class_0045fe60*)(*(int *)((H0 *)((int)this + 16))->then(i3));
                if ((int)i4 != 0) {
                    i4->sub_0047da20();
                    sub_004b7b63((int)i4);
                }
            }
            i3 = i3 + 1;
        } while (i3 < ((Class_00445950*)((int)this))->field_14);
    }
}
