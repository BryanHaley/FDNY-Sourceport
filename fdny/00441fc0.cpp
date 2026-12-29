struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d280;
struct Class_0042d350;
struct Class_00491c80;
struct Class_00492390;
struct Class_00498ac0;
struct Data_00401040;
struct Data_0043c670;
struct Data_0043d6a0_8;
struct Data_0043ff10;
struct Data_00441040;
struct Data_00441fc0;
struct Data_00442c90;
struct Class_0042d0a0_44 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_0042d350 { Class_0042c240* field_0; int field_4; float field_8; float field_c; int field_10; float field_14; float field_18; int field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; int field_34; int field_38; int field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_004011c0* field_50; int field_54; Class_00491c80* field_58; int field_5c; char field_60; char field_61; char unknown_62; char unknown_63; int field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_0042d350(Class_0042d0a0*); int sub_00444c00(); void sub_004968b0(float); void sub_00496b50(float); };
struct Class_0043b7a0 { Class_0042c240* field_0; Class_0042c240* field_4; int field_8; int unknown_c[3]; int field_18; int unknown_1c[23]; Class_0042d350* field_78; int field_7c; int unknown_80[1]; Data_00441fc0* field_84; int unknown_88[18]; Class_00498ac0* field_d0; int unknown_d4[4]; Data_00442c90* field_e4; int field_e8; Data_0043c670* field_ec; Data_00442c90* field_f0; int field_f4; Data_0043c670* field_f8; Data_00441040* field_fc; int unknown_100[10]; Data_0043ff10* field_128; int field_12c; int unknown_130[8]; char field_150; char unknown_151; char unknown_152; char unknown_153; int unknown_154[3]; int field_160; char field_164; char field_165; char unknown_166; char unknown_167; int unknown_168[22]; int* field_1c0; int field_1c4; int unknown_1c8[4]; int field_1d8; float field_1dc; int unknown_1e0[2]; int field_1e8; int field_1ec; int field_1f0; char* field_1f4; char* field_1f8; int unknown_1fc[8]; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int field_224; int field_228; int field_22c; int unknown_230[3]; char field_23c; char unknown_23d; char unknown_23e; char unknown_23f; int unknown_240[6]; int field_258; void sub_00441fc0(); };
struct Data_00441fc0 { int unknown_0[1]; Data_00401040* field_4; int unknown_8[1]; int field_c; int field_10; Data_00401040* field_14; Data_00401040* field_18; Data_00401040* field_1c; Data_00401040* field_20; Data_00401040* field_24; };
struct S12 { int w[3]; };

void Class_0043b7a0::sub_00441fc0()
{
    int o0[3];
    Class_0042d0a0_44 o1;
    Class_0042d350* i2;
    Data_00441fc0* i3;
    float f4;
    float f5;
    Class_0042c240* i6;
    i2 = this->field_78;
    if ((int)i2 != 0) {
        i3 = this->field_84;
        f4 = (float)(-(*(float *)&i3->field_c) * 0.08333333333333333 * 360.0 - 180.0);
        f5 = *(float *)&i3->field_10 * 90.0f;
        ((Class_0042d350*)i2->sub_00444c00())->sub_0042d350((Class_0042d0a0*)&o1);
        ((Class_0042d350*)this->field_78->sub_00444c00())->sub_004968b0(f4);
        ((Class_0042d350*)this->field_78->sub_00444c00())->sub_00496b50(f5);
        i6 = (Class_0042c240*)this->field_7c;
        ((Class_0042d280*)(this->field_78->sub_00444c00() + 52))->sub_0042d280((int)o0, i6, i6, i6);
        *(S12 *)(this->field_78->sub_00444c00() + 40) = *(S12 *)((int)this->field_84 + 40);
    }
}
