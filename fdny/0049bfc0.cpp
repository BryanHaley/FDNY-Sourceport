struct Local_0049bfc0_0;
struct Class_0049bfc0 { int field_0; int field_4; int field_8; int field_c; char field_10; char field_11; char unknown_12; char unknown_13; int field_14; int field_18; int field_1c; int unknown_20[3]; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int sub_0049bfc0(); };
struct Local_0049bfc0_0 { int field_0; int field_4; };
extern char DAT_004e412c[];
extern char DAT_004e4158[];
void sub_0043f660(...);

int Class_0049bfc0::sub_0049bfc0()
{
    Local_0049bfc0_0* i0;
    this->field_4 = (int)DAT_004e4158;
    this->field_3c = (int)sub_0043f660;
    this->field_2c = 0;
    this->field_30 = 0;
    this->field_34 = 0;
    this->field_38 = 0;
    i0 = (Local_0049bfc0_0*)((int)this + 64);
    i0->field_0 = 16;
    *(int *)((int)i0 + -52) = 0;
    *(int *)((int)i0 + -56) = 0;
    *(int *)((int)i0 + -40) = 0;
    *(int *)((int)i0 + -44) = 0;
    *(char *)((int)i0 + -47) = 0;
    *(char *)((int)i0 + -48) = 0;
    *(int *)((int)i0 + -36) = 0;
    *(int *)((int)i0 + -64) = (int)DAT_004e412c;
    *(int *)((int)i0 + -60) = (int)DAT_004e4158;
    i0->field_4 = 16;
    return (int)this;
}
