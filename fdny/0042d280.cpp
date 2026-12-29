struct Class_0042d280 { float field_0; char* field_4; char* field_8; int field_c; char* field_10; char* field_14; float field_18; float field_1c; int unknown_20[6]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; int field_64; int field_68; int sub_0042d280(int a1, int a2, char* a3, char* a4); };
struct S12 { int w[3]; };

int Class_0042d280::sub_0042d280(int a1, int a2, char* a3, char* a4)
{
    *(int *)&this->field_0 = a2;
    this->field_4 = a3;
    this->field_8 = a4;
    *(S12 *)a1 = *(S12 *)((int)this);
    return a1;
}
