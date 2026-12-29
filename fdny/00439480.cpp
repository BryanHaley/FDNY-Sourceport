struct Class_00437840;
struct Class_00437840 { int field_0; int field_4; int field_8; int field_c; char field_10; char field_11; char field_12; char field_13; char field_14; char field_15; char unknown_16; char unknown_17; int unknown_18[192]; int field_318; char field_31c; void sub_00437840(); };
struct Class_00437f30 { int field_0; int field_4; int unknown_8[200]; char field_328; int sub_00439480(); };
extern char DAT_004e0a14[];

int Class_00437f30::sub_00439480()
{
    ((Class_00437840*)((int)this + 8))->sub_00437840();
    *(float *)&this->field_4 = 0.0f;
    this->field_0 = (int)DAT_004e0a14;
    return (int)this;
}
