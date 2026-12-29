struct Class_0043af90;
struct Class_00490270;
struct Class_0043af90 { int field_0; };
struct Class_00490270 { int field_0; float field_4; int field_8; int field_c; float field_10; int field_14; };
int sub_004a987d(int);
void sub_004b8a9d(int);
struct T0 {
    int w[1];
    __forceinline T0(int a1) {
    int i1;
        i1 = a1 * 8;
        *(float *)((int)this + 4) = 0.0f;
        *(int *)((int)this + 8) = a1;
        *(int *)((int)this) = sub_004a987d(i1);
    }
    ~T0() {
        sub_004b8a9d(((Class_0043af90*)((int)this))->field_0);
    }
};

struct C_00490270 {
    T0 m0;
    C_00490270(int a1);
};

C_00490270::C_00490270(int a1) : m0(a1)
{
    int i1;
    i1 = a1 * 8;
    ((Class_00490270*)((int)this))->field_10 = 0.0f;
    ((Class_00490270*)((int)this))->field_14 = a1;
    ((Class_00490270*)((int)this))->field_c = sub_004a987d(i1);
}
