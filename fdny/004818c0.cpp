struct Local_004818c0_2;
struct Class_0042d280 { float field_0; char* field_4; char* field_8; int field_c; char* field_10; char* field_14; float field_18; float field_1c; int unknown_20[6]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; int field_64; int field_68; int sub_004818c0(int a1, int a2); };
struct Local_004818c0_2 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };

int Class_0042d280::sub_004818c0(int a1, int a2)
{
    Local_004818c0_2* i2;
    int i4;
    *(S12 *)((int)this) = *(S12 *)(a2 + 140);
    i2 = (Local_004818c0_2*)((int)this + 12);
    i4 = (int)this + 12;
    *(S12 *)i4 = *(S12 *)(a2 + 152);
    this->field_0 = this->field_0 + 128.0f;
    *(float *)&this->field_4 = *(float *)&this->field_4 + 128.0f;
    *(float *)&this->field_8 = *(float *)&this->field_8 + 128.0f;
    i2->field_0 = i2->field_0 - 128.0f;
    i2->field_4 = i2->field_4 - 128.0f;
    i2->field_8 = i2->field_8 - 128.0f;
    return (int)i2;
}
