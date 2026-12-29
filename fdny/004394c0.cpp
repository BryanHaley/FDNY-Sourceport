struct of_T0_00439360;
struct of_T1_00439360;
struct of_T2_00439360;
struct C_00439360;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_00437680;
struct Class_004376f0;
struct Class_004393f0;
struct Data_00000000_362;
struct Data_00437680;
struct Data_00437680_2;
struct Data_00437680_3;
struct Data_004376f0;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_00437680 { Data_00437680_3* field_0; Data_00437680* field_4; int unknown_8[196]; Data_00437680_2* field_318; void sub_00437680(); __forceinline int sub_00439360(); };
struct Class_004376f0 { Data_004376f0* field_0; };
struct Class_004393f0 { int field_0; float field_4; int sub_004394c0(); };
struct Data_00000000_362 { int unknown_0[2]; int field_8; };
struct Data_004376f0 { Data_00000000_362* field_0; };
struct of_T0_00439360 {
    int w[1];
    ~of_T0_00439360() {
    Data_004376f0* i0;
        i0 = ((Class_004376f0*)((int)this))->field_0;
        if ((int)i0 != 0) {
            ((void (__stdcall *)(int))i0->field_0->field_8)((int)i0);
            *(float *)&((Class_004376f0*)((int)this))->field_0 = 0.0f;
        }
    }
};
struct of_T1_00439360 {
    int w[197];
    ~of_T1_00439360() {
    Data_004376f0* i0;
        i0 = ((Class_004376f0*)((int)this))->field_0;
        if ((int)i0 != 0) {
            ((void (__stdcall *)(int))i0->field_0->field_8)((int)i0);
            *(float *)&((Class_004376f0*)((int)this))->field_0 = 0.0f;
        }
    }
};
struct of_T2_00439360 {
    int w[1];
    ~of_T2_00439360() {
    Data_004376f0* i0;
        i0 = ((Class_004376f0*)((int)this))->field_0;
        if ((int)i0 != 0) {
            ((void (__stdcall *)(int))i0->field_0->field_8)((int)i0);
            *(float *)&((Class_004376f0*)((int)this))->field_0 = 0.0f;
        }
    }
};
struct C_00439360 { __forceinline int sub_00439360() { this->C_00439360::~C_00439360(); return (int)this; } 
    of_T0_00439360 m0;
    of_T1_00439360 m1;
    of_T2_00439360 m2;
    ~C_00439360();
};
__forceinline int Class_00437680::sub_00439360() { return (int)((C_00439360*)this)->sub_00439360(); }
__declspec(noinline) C_00439360::~C_00439360()
{
    ((Class_00437680*)((int)this))->sub_00437680();
}

extern char DAT_004e09f8[];
void sub_004b7b63(int);
// State 0: a clean-up of another kind.

int Class_004393f0::sub_004394c0()
{
    Class_0040cdd0* i0;
    this->field_0 = (int)DAT_004e09f8;
    i0 = (Class_0040cdd0*)(*(int *)&this->field_4);
    if ((int)i0 != 0) {
        if (i0->field_4 != 0) {
            i0->sub_0043b6e0(0);
        }
        sub_004b7b63((int)i0);
        this->field_4 = 0.0f;
    }
    return ((Class_00437680*)((int)this + 8))->sub_00439360();
}
