struct Class_004228f0;
struct Class_0042d130;
struct Class_0042d350;
struct Class_00492a60;
struct Class_0042d130 { int field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; char field_c; void sub_00491bb0(); };
struct Class_00491be0 { int field_0; int unknown_4[1]; int field_8; int unknown_c[1]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; Class_00492a60* field_54; Class_004228f0* field_58; int field_5c; Class_0042d350* field_60; char field_64; char unknown_65; char unknown_66; char unknown_67; int field_68; int field_6c; int field_70; int field_74; int field_78; int sub_00492220(int a1); };
extern char DAT_004e3b94[];

int Class_00491be0::sub_00492220(int a1)
{
    int* i1;
    ((Class_0042d130*)((int)this))->sub_00491bb0();
    this->field_14 = 0;
    this->field_18 = 0;
    i1 = (int*)((int)this + 28);
    *i1 = 0;
    this->field_24 = 0;
    this->field_28 = 0;
    this->field_2c = 0;
    this->field_34 = 0;
    this->field_38 = 0;
    this->field_3c = 0;
    this->field_0 = (int)DAT_004e3b94;
    this->field_10 = 0x3f800000;
    this->field_20 = 0x3f800000;
    this->field_30 = 0x3f800000;
    this->field_50 = a1;
    this->field_4c = 0;
    this->field_48 = 0x3f800000;
    this->field_44 = 0x3f800000;
    this->field_40 = 0x3f800000;
    return (int)this;
}
