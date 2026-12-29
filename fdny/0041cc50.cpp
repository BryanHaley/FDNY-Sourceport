struct Class_0042c240;
struct Data_0041cb50;
struct Class_0041cb50 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; Data_0041cb50* field_8; char field_c; void sub_0041cbf0(); int sub_0041cc50(int a1); };
void sub_004b7b63(int);

int Class_0041cb50::sub_0041cc50(int a1)
{
    sub_0041cbf0();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
