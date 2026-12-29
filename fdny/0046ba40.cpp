struct Class_0042c240;
struct Data_0046a250;
struct Data_0046a250_2;
struct Class_0046a250 { Class_0042c240* field_0; Class_0042c240* field_4; Class_0042c240* field_8; int unknown_c[1]; int field_10; Data_0046a250* field_14; Data_0046a250_2* field_18; float field_1c; float field_20; float field_24; int unknown_28[1]; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; void sub_0046a310(); int sub_0046ba40(int a1); };
void sub_004b7b63(int);

int Class_0046a250::sub_0046ba40(int a1)
{
    sub_0046a310();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
