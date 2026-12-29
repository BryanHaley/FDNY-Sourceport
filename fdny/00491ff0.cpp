struct Data_00491ff0_3;
struct Local_00491ff0_4;
struct Class_00491ff0 { int unknown_0[13]; int field_34; int field_38; int field_3c; int unknown_40[2]; float field_48; int unknown_4c[2]; int field_54; float field_58; Data_00491ff0_3* field_5c; int field_60; int field_64; int field_68; int field_6c; int unknown_70[1]; unsigned char field_74; void sub_00491ff0(); };
struct Data_00491ff0_3 { int unknown_0[88]; char field_160; };
struct Local_00491ff0_0 { int field_0; int field_4; int field_8; };
struct Local_00491ff0_1 { int field_0; int field_4; int field_8; int field_c; };
struct Local_00491ff0_4 { int unknown_0[30]; int field_78; };
extern "C" __declspec(dllimport) void geWorld_SetLightAttributes(int, ...);

void Class_00491ff0::sub_00491ff0()
{
    Local_00491ff0_0 o0;
    Local_00491ff0_1 o1;
    int i2;
    Data_00491ff0_3* i3;
    Local_00491ff0_4* i4;
    o1.field_0 = this->field_60;
    o1.field_4 = this->field_64;
    o1.field_8 = this->field_68;
    o1.field_c = this->field_6c;
    o0.field_0 = this->field_34;
    o0.field_4 = this->field_38;
    i2 = this->field_54;
    o0.field_8 = this->field_3c;
    if (i2 != 0) {
        i3 = this->field_5c;
        if (i3->field_160 != 0) {
            i4 = (Local_00491ff0_4*)((int)i3 + 180);
        } else {
            i4 = (Local_00491ff0_4*)((int)i3 + 8);
        }
        geWorld_SetLightAttributes(i4->field_78, i2, (int)&o0, (int)&o1, this->field_58 * this->field_48, (int)this->field_74);
    }
}
