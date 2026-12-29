struct Class_004228f0;
struct Class_004208e0 { Class_004228f0* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; int field_c; int field_10; int field_14; int sub_004208e0(); };
extern char DAT_004def48[];

int Class_004208e0::sub_004208e0()
{
    char c0;
    int* i1;
    this->field_4 = 0;
    this->field_8 = 0;
    i1 = (int*)((int)this + 12);
    *i1 = 0;
    this->field_10 = 0;
    this->field_14 = 0;
    c0 = this->field_4;
    this->field_0 = (Class_004228f0*)DAT_004def48;
    this->field_4 = c0 | 23;
    return (int)this;
}
