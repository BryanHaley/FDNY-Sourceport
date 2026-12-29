struct Class_00429d20;
struct Data_00000000_212;
struct Data_00429c00_2;
struct Class_00429d20 { int field_0; Data_00429c00_2* field_4; Data_00429c00_2* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00_2* field_10; Data_00429c00_2* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_0042b080(); };
struct Class_0042b810 { int field_0; Data_00000000_212* field_4; void sub_0042b810(); };
struct T0 {
    int w[1];
    ~T0() { ((Class_0042b810 *)this)->sub_0042b810(); }
};

struct C_0042b970 {
    T0 m0;
    ~C_0042b970();
};

C_0042b970::~C_0042b970()
{
    ((Class_00429d20*)((int)this + 8))->sub_0042b080();
}
