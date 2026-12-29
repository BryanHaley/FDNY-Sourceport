struct Class_00419da0;
struct Data_00000000_122;
struct Class_00419da0 { Data_00000000_122* field_0; int unknown_4[14]; int field_3c; int field_40; int field_44; int field_48; int unknown_4c[79]; int field_188; };
struct Data_00000000_122 { int unknown_0[1]; int field_4; };
struct C_004a3426 { int sub_004a3426(); };
struct C_004a3e5e { void sub_004a3e5e(); };
struct C_004a41f6 { void sub_004a41f6(int, int); };
struct C_004a45d3 { void sub_004a45d3(); };
extern "C" void sub_004b7585(int);
struct T0 {
    int w[1];
    ~T0() {
    int i0;
        i0 = (int)this + 8;
        ((C_004a45d3 *)i0)->sub_004a45d3();
        ((C_004a3426 *)i0)->sub_004a3426();
    }
};

struct C_00420340 {
    T0 m0;
    ~C_00420340();
};

C_00420340::~C_00420340()
{
    int i0;
    if (*(int *)(*(int *)(((Class_00419da0*)((int)this))->field_0->field_4 + 4 + (int)this) + 48) != -1) {
        ((C_004a41f6 *)((int)this))->sub_004a41f6(((Class_00419da0*)((int)this))->field_3c, ((Class_00419da0*)((int)this))->field_40);
        ((C_004a3e5e *)((int)this))->sub_004a3e5e();
    }
    i0 = ((Class_00419da0*)((int)this))->field_3c;
    if (i0 != 0) {
        sub_004b7585(i0);
        *(float *)&((Class_00419da0*)((int)this))->field_3c = 0.0f;
    }
}
