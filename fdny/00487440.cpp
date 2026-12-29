struct Class_0041bdf0;
struct Class_00454730;
struct Data_004543b0;
struct Class_0041bdf0 { Class_00454730* field_0; Class_00454730* field_4; Data_004543b0* field_8; int field_c; void sub_00432e20(Class_00454730*); };
struct Class_0041bdf0_c { Class_00454730* field_0; Class_00454730* field_4; Data_004543b0* field_8; };
struct Local_00487440_0 { int field_0; int field_4; };
struct Local_00487440_3 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; };
struct C_00487440 { void sub_00487440(); };
void sub_0043f660(...);
// State 1: no end found, or a jump across it.
// State 2: no end found, or a jump across it.

void C_00487440::sub_00487440()
{
    Local_00487440_0 o0;
    Class_0041bdf0_c o1;
    Local_00487440_3 o3;
    o0.field_0 = (int)this;
    o3.field_14 = 16;
    o3.field_10 = (int)sub_0043f660;
    o3.field_0 = 0;
    o3.field_4 = 0;
    o3.field_8 = 0;
    o3.field_c = 0;
    o0.field_4 = 0;
    ((Class_0041bdf0*)&o1)->sub_00432e20((Class_00454730*)((int)this + 4));
}
