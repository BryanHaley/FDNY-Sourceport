struct Class_0042c240;
struct Data_0041cb50;
struct Class_0041cb50 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; Data_0041cb50* field_8; char field_c; int sub_0041cb50(Data_0041cb50* a1, int a2); };
struct Data_0041cb50 { int unknown_0[1]; char field_4; };
extern char DAT_004de590[];

int Class_0041cb50::sub_0041cb50(Data_0041cb50* a1, int a2)
{
    this->field_4 = 0;
    this->field_0 = (Class_0042c240*)DAT_004de590;
    this->field_8 = a1;
    this->field_c = a2;
    this->field_4 = a1->field_4;
    return (int)this;
}
