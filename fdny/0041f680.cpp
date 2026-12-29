struct Class_0040efa0;
struct Data_00000000_107;
struct Class_0040efa0 { int field_0; int field_4; int unknown_8[3]; int field_14; int field_18; int unknown_1c[63]; int field_118; Data_00000000_107* field_11c; };
struct Data_00000000_107 { int unknown_0[1]; int field_4; };
struct C_004a3426 { int sub_004a3426(); };
struct C_004a3da7 { void sub_004a3da7(); };
struct C_004a3e5e { void sub_004a3e5e(); };
struct T0 {
    int w[1];
    ~T0() {
    int i0;
        i0 = (int)this + 12;
        ((C_004a3da7 *)i0)->sub_004a3da7();
        ((C_004a3426 *)i0)->sub_004a3426();
    }
};

struct C_0041f680 {
    int x0[71];
    T0 m0;
    ~C_0041f680();
};

C_0041f680::~C_0041f680()
{
    int i0;
    i0 = (int)this + 284;
    if (*(int *)(*(int *)(((Class_0040efa0*)((int)this))->field_11c->field_4 + 4 + i0) + 48) != -1) {
        ((C_004a3e5e *)i0)->sub_004a3e5e();
    }
}
