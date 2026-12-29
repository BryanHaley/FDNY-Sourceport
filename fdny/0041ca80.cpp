struct Data_0041c180_3;
struct Data_0041c310;
struct Data_0041c410;
struct Class_0041aef0 { Data_0041c410* field_0; int field_4; char field_8; char unknown_9; char unknown_a; char unknown_b; int* field_c; Data_0041c180_3* field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; Data_0041c310* field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; char field_34; void sub_0041c410(); int sub_0041ca80(int a1); };
void sub_004b7b63(int);

int Class_0041aef0::sub_0041ca80(int a1)
{
    sub_0041c410();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
