struct Class_004228f0;
struct Data_0041cce0;
struct Class_0041cce0 { Class_004228f0* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; Data_0041cce0* field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; int field_10; int field_14; int sub_0041cce0(Data_0041cce0* a1, int a2, int a3); };
struct Data_0041cce0 { int unknown_0[1]; char field_4; };
extern char DAT_004de590[];
extern char DAT_004de5b8[];

int Class_0041cce0::sub_0041cce0(Data_0041cce0* a1, int a2, int a3)
{
    this->field_4 = 0;
    this->field_0 = (Class_004228f0*)DAT_004de590;
    this->field_8 = a1;
    this->field_c = a2;
    this->field_4 = a1->field_4;
    this->field_0 = (Class_004228f0*)DAT_004de5b8;
    this->field_10 = a3;
    return (int)this;
}
