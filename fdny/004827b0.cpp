struct Class_004228f0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042d350;
struct Class_0042f500;
struct Class_0045fe60;
struct Data_00000000_225;
struct Data_0048c120;
struct Data_0048c120_2;
struct Class_004228f0 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_0042f500* field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[20]; Data_0048c120* field_c8; int unknown_cc[1]; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; Class_0045fe60* field_ec; int unknown_f0[4]; Data_0048c120_2* field_100; int unknown_104[19]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_225* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_00469420(int); };
struct Class_004827b0 { int unknown_0[53]; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; int field_d8; char field_dc; void sub_004827b0(); };
struct Local_004827b0_0 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };

void Class_004827b0::sub_004827b0()
{
    Local_004827b0_0 o0;
    int i3;
    ((Class_004228f0*)((int)this + 104))->sub_00469420(0);
    o0.field_0 = 128.0f;
    o0.field_4 = 64.0f;
    o0.field_8 = 32.0f;
    *(S12 *)((int)this + 132) = *(S12 *)((int)&o0);
    ((Class_004228f0*)((int)this + 164))->sub_00469420(0);
    o0.field_0 = 96.0f;
    o0.field_4 = 96.0f;
    o0.field_8 = 96.0f;
    i3 = (int)this + 192;
    *(S12 *)i3 = *(S12 *)((int)&o0);
    this->field_d8 = 8;
    this->field_dc = 1;
    this->field_d4 = 0;
}
