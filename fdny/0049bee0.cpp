struct Data_00000000_960;
struct Data_00429c00;
struct Data_0049bee0;
struct Class_00429d20 { int field_0; Data_00429c00* field_4; Data_00429c00* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00* field_10; Data_00429c00* field_14; int field_18; int unknown_1c[3]; Data_00000000_960* field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int sub_0042a440(int); int sub_0049bee0(Data_0049bee0* a1); };
struct Data_0049bee0 { int unknown_0[6]; int field_18; };
struct V0 { virtual void call(int); };

int Class_00429d20::sub_0049bee0(Data_0049bee0* a1)
{
    int i1;
    i1 = a1->field_18 + 1;
    ((V0 *)((int)this + i1 * 72))->call((int)a1);
    return sub_0042a440((int)a1);
}
