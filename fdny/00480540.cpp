struct Class_004011c0;
struct Class_0042c240;
struct Class_00445950 { Class_0042c240* field_0; int field_4; int unknown_8[2]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; Class_004011c0* field_28; int field_2c; int field_30; void sub_00480350(); int sub_00480540(int a1); };
void sub_004b7b63(int);

int Class_00445950::sub_00480540(int a1)
{
    sub_00480350();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
