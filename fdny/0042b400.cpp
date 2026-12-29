struct Class_00429d20;
struct Data_00429c00_2;
struct Class_00429d20 { int field_0; Data_00429c00_2* field_4; Data_00429c00_2* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00_2* field_10; Data_00429c00_2* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int sub_0042afc0(); };
struct C_0042b400 { void sub_0042b400(); };

void C_0042b400::sub_0042b400()
{
    if ((int)this != 0) {
        ((Class_00429d20*)((int)this + 4))->sub_0042afc0();
        return;
    }
    ((Class_00429d20*)0)->sub_0042afc0();
}
