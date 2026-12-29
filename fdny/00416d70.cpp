struct Class_0042c240;
struct Data_00415f20_7;
struct Class_00412090 { int field_0; Class_0042c240* field_4; char field_8; char unknown_9; char unknown_a; char unknown_b; int unknown_c[3]; unsigned int field_18; int field_1c; Class_0042c240* field_20; int field_24; Data_00415f20_7* field_28; void sub_00416cd0(); int sub_00416d70(int a1); };
void sub_004b7b63(int);

int Class_00412090::sub_00416d70(int a1)
{
    sub_00416cd0();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
