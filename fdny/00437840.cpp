struct Local_00437840_0;
struct Class_00437840 { int field_0; int field_4; int field_8; int field_c; char field_10; char field_11; char field_12; char field_13; char field_14; char field_15; char unknown_16; char unknown_17; int unknown_18[192]; int field_318; char field_31c; int sub_00437840(); };
struct Local_00437840_0 { char field_0; char field_1; char field_2; };

int Class_00437840::sub_00437840()
{
    Local_00437840_0* i0;
    int i1;
    char* i2;
    this->field_0 = 0;
    this->field_4 = 0;
    this->field_12 = 0;
    this->field_11 = 0;
    i2 = (char*)((int)this + 16);
    *i2 = 0;
    this->field_15 = 0;
    this->field_14 = 0;
    this->field_13 = 0;
    i0 = (Local_00437840_0*)((int)this + 22);
    i1 = 256;
    do {
        i0->field_2 = 0;
        i0->field_1 = 0;
        i0->field_0 = 0;
        i0 = (Local_00437840_0*)((int)i0 + 3);
        i1 = i1 - 1;
    } while (i1 != 0);
    this->field_318 = 0;
    this->field_8 = 0;
    this->field_c = 0;
    this->field_31c = 0;
    return (int)this;
}
