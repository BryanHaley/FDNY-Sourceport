struct Data_00485980;
struct Class_00482780 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; float field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; Data_00485980* field_60; void sub_004858e0(int a1); };
void sub_004b7b63(int);

void Class_00482780::sub_004858e0(int a1)
{
    int i0;
    i0 = this->field_44;
    if (i0 != 0) {
        sub_004b7b63(i0);
        this->field_44 = a1;
        return;
    }
    this->field_44 = a1;
}
