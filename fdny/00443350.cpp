struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0043af90;
struct Class_0043eb50;
struct Class_0043f0b0;
struct Class_00443350;
struct Data_00000000_433;
struct Data_00000000_999;
struct Class_0043af90 { int field_0; void sub_00490190(); };
struct Class_0043eb50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_0043eec0(); };
struct Class_0043f0b0 { Class_0042c240* field_0; int unknown_4[8]; int* field_24; int unknown_28[9]; int field_4c; int unknown_50[1]; Data_00000000_433* field_54; int field_58; int unknown_5c[3]; int field_68; int field_6c; int field_70; int field_74; unsigned int field_78; char field_7c; void sub_0043f0b0(); };
struct Class_0043f180 { int field_0; int unknown_4[2]; Data_00000000_999* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; int field_18; char field_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; Class_0042c240* field_24; int unknown_28[142]; int field_260; Class_0040cdd0* field_264; int unknown_268[1]; int field_26c; int field_270; void sub_0049d510(); };
struct Class_00443350 { int field_0; int unknown_4[8]; Class_0042c240* field_24; int unknown_28[15]; float field_64; };
extern char DAT_004dfc30[];
extern char DAT_004e122c[];
void __stdcall sub_004b95c2(int, int, int, int);
void sub_00470c40(...);
// State 1: a clean-up of another kind.
// State 2: its destructor is not called and cannot be inlined.
// State 3: things are done before it begins.
// State 4: things are done before it begins.
struct __declspec(novtable) T0 {
    virtual void slot_0();
    ~T0() { ((Class_0043f180 *)this)->sub_0049d510(); }
};

struct C_00443350 : T0 {
    virtual void slot_0();
    ~C_00443350();
};

C_00443350::~C_00443350()
{
    Class_0043f0b0* i0;
    Class_0043af90* i1;
    int i2;
    i0 = (Class_0043f0b0*)((int)this + 104);
    ((Class_00443350*)((int)this))->field_24 = (Class_0042c240*)DAT_004dfc30;
    i0->field_0 = (Class_0042c240*)DAT_004e122c;
    i2 = (int)this + 256;
    sub_004b95c2(i2, 24, 3, (int)sub_00470c40);
    i1 = (Class_0043af90*)((int)this + 232);
    ((Class_0043af90*)((int)i1 + 12))->sub_00490190();
    i1->sub_00490190();
    ((Class_0043eb50*)((int)i0 + 84))->sub_0043eec0();
    i0->sub_0043f0b0();
}
