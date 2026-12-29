struct Class_004469f0;
struct Class_004469f0 { int unknown_0[14]; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; };
void sub_0043f660(...);
struct A_0047dba0_00470c40 {
    int w[7];
    A_0047dba0_00470c40();
    ~A_0047dba0_00470c40();
};

struct C_004469f0 {
    A_0047dba0_00470c40 m0[2];
    C_004469f0();
};

C_004469f0::C_004469f0()
{
    int* i0;
    if (0) throw 0;
    ((Class_004469f0*)((int)this))->field_38 = 0;
    ((Class_004469f0*)((int)this))->field_3c = 0;
    ((Class_004469f0*)((int)this))->field_40 = 0;
    ((Class_004469f0*)((int)this))->field_44 = 0;
    ((Class_004469f0*)((int)this))->field_4c = 16;
    i0 = (int*)((int)this + 72);
    *i0 = (int)sub_0043f660;
    ((Class_004469f0*)((int)this))->field_50 = 0;
}
