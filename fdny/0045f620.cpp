struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d350;
struct Class_00483670;
struct Class_00491c80;
struct Class_00492390;
struct Data_00000000_572;
struct Class_0042d350 { Class_0042c240* field_0; int field_4; float field_8; float field_c; int field_10; float field_14; float field_18; int field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; int field_34; int field_38; int field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_004011c0* field_50; int field_54; Class_00491c80* field_58; int field_5c; char field_60; char field_61; char unknown_62; char unknown_63; int field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_00497de0(int); };
struct Class_0045f620 { int field_0; int field_4; int unknown_8[19]; Data_00000000_572* field_54; int unknown_58[64]; char field_158; char unknown_159; char unknown_15a; char unknown_15b; int unknown_15c[287]; int field_5d8; int unknown_5dc[419]; int field_c68; void sub_0045f620(int a1); };
struct Class_00483670 { Class_0042c240* field_0; int unknown_4[16]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int unknown_68[1]; int field_6c; Class_0042d350* field_70; int field_74; int field_78; int field_7c; char field_80; char field_81; void sub_00483a20(Class_0042d350*, int); };

void Class_0045f620::sub_0045f620(int a1)
{
    this->field_158 = a1;
    ((Class_0042d350*)((int)this + 88))->sub_00497de0(a1);
    if (this->field_158 != 0) {
        ((Class_00483670*)((int)this + 348))->sub_00483a20((Class_0042d350*)((int)this->field_54 + 13476), 1);
    }
}
