struct Class_0045fe60;
struct Data_0047ee90;
struct Class_0044b9b0 { int field_0; int unknown_4[1]; int field_8; int unknown_c[6]; float field_24; float field_28; float field_2c; float field_30; int unknown_34[5]; float field_48; float field_4c; float field_50; float field_54; int unknown_58[5]; float field_6c; float field_70; float field_74; float field_78; int unknown_7c[5]; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[24]; char field_100; char field_101; char unknown_102; char unknown_103; Class_0045fe60* field_104; int field_108; int field_10c; char field_110; char field_111; char field_112; char unknown_113; int field_114; int field_118; int field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; int field_124; int field_128; int field_12c; int field_130; int field_134; int field_138; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[16]; int field_180; void sub_0047ecd0(int); int sub_0047ee90(Data_0047ee90* a1, int a2); };
struct Data_0047ee90 { int field_0; int field_4; int field_8; int field_c; };

int Class_0044b9b0::sub_0047ee90(Data_0047ee90* a1, int a2)
{
    float* i2;
    this->field_108 = -1;
    sub_0047ecd0(a2);
    this->field_24 = *(float *)&a1->field_0 * 255.0f;
    this->field_28 = *(float *)&a1->field_4 * 255.0f;
    this->field_2c = *(float *)&a1->field_8 * 255.0f;
    this->field_48 = *(float *)&a1->field_0 * 255.0f;
    this->field_4c = *(float *)&a1->field_4 * 255.0f;
    this->field_50 = *(float *)&a1->field_8 * 255.0f;
    this->field_6c = *(float *)&a1->field_0 * 255.0f;
    this->field_70 = *(float *)&a1->field_4 * 255.0f;
    this->field_74 = *(float *)&a1->field_8 * 255.0f;
    this->field_90 = *(float *)&a1->field_0 * 255.0f;
    this->field_94 = *(float *)&a1->field_4 * 255.0f;
    i2 = (float*)((int)this + 152);
    *i2 = *(float *)&a1->field_8 * 255.0f;
    this->field_120 = 0;
    this->field_104 = 0;
    return 0;
}
