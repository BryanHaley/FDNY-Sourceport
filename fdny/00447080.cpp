struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d280;
struct Class_0042d350;
struct Class_00491c80;
struct Class_00492390;
struct Data_00401040;
struct Data_0043d6a0_8;
struct Data_00447080;
struct Class_0042d0a0_44 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_0042d350 { Class_0042c240* field_0; int field_4; float field_8; float field_c; int field_10; float field_14; float field_18; int field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; int field_34; int field_38; int field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_004011c0* field_50; int field_54; Class_00491c80* field_58; int field_5c; char field_60; char field_61; char unknown_62; char unknown_63; int field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_0042d350(Class_0042d0a0*); void sub_004966f0(float); void sub_004968b0(float); void sub_00496a00(float); void sub_00496c30(float); };
struct Class_00447080 { Class_0042c240* field_0; int unknown_4[51]; Class_0042d350* field_d0; int unknown_d4[21]; Data_00447080* field_128; char field_12c; void sub_00447080(); };
struct Data_00447080 { int unknown_0[1]; Data_00401040* field_4; int field_8; int field_c; };
struct S12 { int w[3]; };

void Class_00447080::sub_00447080()
{
    int o0[3];
    Class_0042d0a0_44 o1;
    Data_00447080* i2;
    Data_00447080* i3;
    Data_00447080* i4;
    int i5;
    int i6;
    double f7;
    this->field_d0->sub_0042d350((Class_0042d0a0*)&o1);
    ((Class_0042d280*)((int)this->field_d0 + 52))->sub_0042d280((int)o0, (Class_0042c240*)0x3e4ccccd, (Class_0042c240*)0x3e4ccccd, (Class_0042c240*)0x3e4ccccd);
    this->field_d0->sub_004966f0(90.0f);
    this->field_d0->sub_00496a00(180.0f);
    this->field_d0->sub_004968b0(180.0f);
    i2 = this->field_128;
    f7 = -(*(float *)&i2->field_8) * 0.08333333333333333;
    *(float *)&i2->field_8 = (float)(f7 * 360.0 - 90.0);
    i3 = this->field_128;
    *(float *)&i3->field_c = *(float *)&i3->field_c * -90.0f;
    this->field_d0->sub_004968b0(*(float *)&this->field_128->field_8);
    this->field_d0->sub_00496c30(*(float *)&this->field_128->field_c);
    i4 = this->field_128;
    i5 = (int)i4 + 16;
    i6 = (int)this->field_d0 + 40;
    *(S12 *)i6 = *(S12 *)i5;
}
