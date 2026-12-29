struct Data_00435510;
struct Class_004357d0 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; char field_1c; int sub_004357d0(int a1, int a2, Data_00435510* a3); };
struct Data_00435510 { int field_0; int field_4; int field_8; int field_c; char* field_10; };
extern char DAT_004e0780[];

int Class_004357d0::sub_004357d0(int a1, int a2, Data_00435510* a3)
{
    this->field_18 = a1;
    this->field_0 = (int)DAT_004e0780;
    this->field_4 = a2;
    this->field_8 = a3->field_0;
    this->field_10 = a3->field_8;
    this->field_c = a3->field_4;
    this->field_14 = a3->field_c;
    this->field_1c = 1;
    return (int)this;
}
