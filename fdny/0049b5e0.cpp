struct Class_00429d20;
struct Data_00429c00_2;
struct Class_00429d20 { int field_0; Data_00429c00_2* field_4; Data_00429c00_2* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00_2* field_10; Data_00429c00_2* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_00498260(); };
struct Class_0042b1f0 { int field_0; int field_4; int field_8; char field_c; char field_d; char unknown_e; char unknown_f; int field_10; int field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int unknown_40[3]; float field_4c; void sub_0049b5e0(); };

void Class_0042b1f0::sub_0049b5e0()
{
    char* i0;
    int i1;
    ((Class_00429d20*)((int)this))->sub_00498260();
    this->field_4c = 0.0f;
    i0 = (char*)((int)this + 96);
    i1 = 64;
    do {
        *i0 = 0;
        i0 = (char*)((int)i0 + 20);
        i1 = i1 - 1;
    } while (i1 != 0);
}
