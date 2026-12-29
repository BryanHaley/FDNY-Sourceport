struct Class_0042c240;
struct Class_004463f0;
struct Data_00000000_588;
struct Class_00462730 { int field_0; int field_4; int unknown_8[19]; int field_54; int unknown_58[64]; char field_158; char unknown_159; char unknown_15a; char unknown_15b; int unknown_15c[46]; int field_214; int unknown_218[6]; int field_230; int unknown_234[6]; int field_24c; Class_0042c240* field_250; int unknown_254[65]; Class_004463f0* field_358; int unknown_35c[2]; char field_364; char unknown_365; char unknown_366; char unknown_367; int unknown_368[150]; Data_00000000_588* field_5c0; int field_5c4; int field_5c8; int field_5cc; int field_5d0; int field_5d4; int field_5d8; void sub_00462d60(); int sub_00462e60(int a1); };
void sub_004b7b63(int);

int Class_00462730::sub_00462e60(int a1)
{
    sub_00462d60();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
