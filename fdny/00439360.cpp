struct Class_00437680;
struct Class_004376f0;
struct Data_00000000_362;
struct Data_00437680;
struct Data_00437680_2;
struct Data_00437680_3;
struct Data_004376f0;
struct Class_00437680 { Data_00437680_3* field_0; Data_00437680* field_4; int unknown_8[196]; Data_00437680_2* field_318; void sub_00437680(); };
struct Class_004376f0 { Data_004376f0* field_0; };
struct Data_00000000_362 { int unknown_0[2]; int field_8; };
struct Data_004376f0 { Data_00000000_362* field_0; };
struct T0 {
    int w[1];
    ~T0() {
    Data_004376f0* i0;
        i0 = ((Class_004376f0*)((int)this))->field_0;
        if ((int)i0 != 0) {
            ((void (__stdcall *)(int))i0->field_0->field_8)((int)i0);
            *(float *)&((Class_004376f0*)((int)this))->field_0 = 0.0f;
        }
    }
};
struct T1 {
    int w[197];
    ~T1() {
    Data_004376f0* i0;
        i0 = ((Class_004376f0*)((int)this))->field_0;
        if ((int)i0 != 0) {
            ((void (__stdcall *)(int))i0->field_0->field_8)((int)i0);
            *(float *)&((Class_004376f0*)((int)this))->field_0 = 0.0f;
        }
    }
};
struct T2 {
    int w[1];
    ~T2() {
    Data_004376f0* i0;
        i0 = ((Class_004376f0*)((int)this))->field_0;
        if ((int)i0 != 0) {
            ((void (__stdcall *)(int))i0->field_0->field_8)((int)i0);
            *(float *)&((Class_004376f0*)((int)this))->field_0 = 0.0f;
        }
    }
};

struct C_00439360 {
    T0 m0;
    T1 m1;
    T2 m2;
    ~C_00439360();
};

C_00439360::~C_00439360()
{
    ((Class_00437680*)((int)this))->sub_00437680();
}
