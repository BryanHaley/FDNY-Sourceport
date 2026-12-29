struct Class_0040cdd0;
struct Class_0042c240;
struct Data_00000000_987;
struct Class_0043f180 { int field_0; int unknown_4[2]; Data_00000000_987* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; int field_18; char field_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; Class_0042c240* field_24; int unknown_28[142]; int field_260; Class_0040cdd0* field_264; int unknown_268[1]; int field_26c; int field_270; void sub_0049d510(); };
void __stdcall sub_004b95c2(int, int, int, int);
void sub_0043f660(...);
struct T0 {
    int w[1];
    ~T0() { ((Class_0043f180 *)this)->sub_0049d510(); }
};

struct C_00464c70 {
    T0 m0;
    ~C_00464c70();
};

C_00464c70::~C_00464c70()
{
    sub_004b95c2((int)this + 44, 16, 32, (int)sub_0043f660);
}
