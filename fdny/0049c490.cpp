struct Class_0049c490 { int field_0; int field_4; int field_8; int field_c; char field_10; char field_11; char unknown_12; char unknown_13; int field_14; int field_18; int field_1c; int unknown_20[3]; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int sub_0049c490(); };
extern char DAT_004e4150[];
extern char DAT_004e4158[];
void sub_0043f660(...);

int Class_0049c490::sub_0049c490()
{
    { extern char vt_004e4158[]; *(int volatile *)((int)this + 4) = (int)vt_004e4158; }
    this->field_40 = 16;
    this->field_3c = (int)sub_0043f660;
    this->field_2c = 0;
    this->field_30 = 0;
    this->field_34 = 0;
    this->field_38 = 0;
    this->field_c = 0;
    this->field_8 = 0;
    this->field_18 = 0;
    this->field_14 = 0;
    this->field_11 = 0;
    this->field_10 = 0;
    this->field_1c = 0;
    this->field_0 = (int)DAT_004e4150;
    this->field_4 = (int)DAT_004e4158;
    this->field_44 = 8;
    return (int)this;
}
