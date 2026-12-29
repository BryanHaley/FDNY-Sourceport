struct Class_0041ff40;
struct Class_004228f0;
struct Class_00423930;
struct Class_0042d2b0;
struct Class_00446b40;
struct Class_00485e00;
struct Class_0048dbe0;
struct Data_00000000_615;
struct Data_0044c840;
struct Data_00485ef0;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_00502afc;
struct Class_0041ff40 { Class_00423930* field_0; Class_0041ff40* field_4; int field_8; Class_0041ff40* field_c; Class_004228f0* field_10; Data_004a12f0* field_14; int field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_004228f0* field_28; int unknown_2c[4]; int field_3c; Class_0041ff40* field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_004228f0* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[28]; int field_274; int unknown_278[6]; int field_290; int unknown_294[5]; Data_00000000_615* field_2a8; int unknown_2ac[67]; int field_3b8; int unknown_3bc[545]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_004a11a0(int); void sub_004a11d0(); };
struct Class_0042d2b0 { float field_0; float field_4; float field_8; Class_00446b40* field_c; float field_10; float field_14; int unknown_18[3]; float field_24; float field_28; float field_2c; int unknown_30[3]; int field_3c; int field_40; int field_44; Class_00485e00* field_48; int unknown_4c[1]; int field_50; int unknown_54[2]; Class_00485e00* field_5c; Data_00485ef0* field_60; char field_64; char unknown_65; char unknown_66; char unknown_67; int unknown_68[4]; int field_78; int unknown_7c[22]; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; int unknown_d8[2]; char field_e0; int sub_0042d2b0(Class_0042d2b0*); };
struct Class_0042d2b0_c { float field_0; float field_4; float field_8; };
struct Class_004614e0 { int unknown_0[234]; int field_3a8; int unknown_3ac[149]; char field_600; char unknown_601; char unknown_602; char unknown_603; int unknown_604[1]; Class_004228f0* field_608; int field_60c; void sub_004614e0(); };
struct Data_00502afc { Class_004228f0* field_0; };
struct C_00447830 { int sub_00447830(Class_0042d2b0*); };
struct S12 { int w[3]; };
extern char DAT_00502afc[];

void Class_004614e0::sub_004614e0()
{
    Class_0042d2b0_c o0;
    Class_0042d2b0_c o1;
    Class_0042d2b0* i4;
    int i6;
    ((Class_0041ff40*)((int)this + 508))->sub_004a11a0(0);
    ((Class_0041ff40*)((int)this + 544))->sub_004a11d0();
    this->field_600 = 1;
    this->field_3a8 = (int)((Data_00502afc*)DAT_00502afc)->field_0 + 100;
    this->field_608 = ((Data_00502afc*)DAT_00502afc)->field_0;
    this->field_60c = (int)((Data_00502afc*)DAT_00502afc)->field_0 + 300;
    i6 = (int)this + 1612;
    *(S12 *)i6 = *(S12 *)((int)this + 128);
    i4 = (Class_0042d2b0*)((Class_0042d2b0*)((C_00447830 *)((int)this + 88))->sub_00447830((Class_0042d2b0*)&o1))->sub_0042d2b0((Class_0042d2b0*)&o0);
    *(S12 *)((int)this + 1624) = *(S12 *)((int)i4);
}
