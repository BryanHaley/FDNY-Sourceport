struct Data_00429c00_2;
struct Class_00429d20 { int field_0; Data_00429c00_2* field_4; Data_00429c00_2* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00_2* field_10; Data_00429c00_2* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int sub_00498260(); void sub_0049bcf0(); };
struct V0 { virtual void s0(); virtual void s1(); virtual void call(); };

void Class_00429d20::sub_0049bcf0()
{
    int i0;
    int i1;
    i0 = (int)this + 72;
    i1 = 9;
    do {
        ((V0 *)i0)->call();
        i0 = i0 + 72;
        i1 = i1 - 1;
    } while (i1 != 0);
    sub_00498260();
}
