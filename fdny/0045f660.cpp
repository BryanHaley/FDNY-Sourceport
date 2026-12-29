struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d350;
struct Class_0044bc40;
struct Class_00483670;
struct Class_00491c80;
struct Class_00492390;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0043d6a0_8;
struct Data_00503a78;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_0042d350 { Class_0042c240* field_0; int field_4; float field_8; float field_c; int field_10; float field_14; float field_18; int field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; int field_34; int field_38; int field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_004011c0* field_50; int field_54; Class_00491c80* field_58; int field_5c; char field_60; char field_61; char unknown_62; char unknown_63; int field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_00497de0(int); void sub_00497e10(int); float sub_00497e30(int); void sub_00497e90(Class_004011c0*, int, int, int); };
struct Class_0045f660 { int field_0; int field_4; int unknown_8[19]; int field_54; int unknown_58[16]; Class_00483670* field_98; int unknown_9c[47]; char field_158; char unknown_159; char unknown_15a; char unknown_15b; int unknown_15c[33]; char field_1e0; char unknown_1e1; char unknown_1e2; char unknown_1e3; int unknown_1e4[6]; char field_1fc; char unknown_1fd; char unknown_1fe; char unknown_1ff; int field_200; int unknown_204[31]; int field_280; int unknown_284[6]; int field_29c; int unknown_2a0[12]; int field_2d0; int unknown_2d4[1]; int field_2d8; int field_2dc; int field_2e0; int field_2e4; int field_2e8; int field_2ec; int field_2f0; int field_2f4; int field_2f8; int field_2fc; int field_300; int field_304; float field_308; float field_30c; int field_310; int field_314; int unknown_318[3]; int field_324; int field_328; int field_32c; int field_330; int field_334; int field_338; int field_33c; int field_340; int field_344; int field_348; int field_34c; int field_350; int field_354; int field_358; int field_35c; int field_360; int field_364; int field_368; int field_36c; int field_370; int unknown_374[4]; float field_384; int field_388; float field_38c; float field_390; float field_394; int field_398; int unknown_39c[3]; int field_3a8; int unknown_3ac[6]; int field_3c4; int unknown_3c8[12]; int field_3f8; int unknown_3fc[129]; char field_600; char unknown_601; char unknown_602; char unknown_603; int field_604; int unknown_608[17]; Class_0042c240* field_64c; Class_0042c240* field_650; Class_0042c240* field_654; Class_0042c240* field_658; Class_0042c240* field_65c; Class_0042c240* field_660; int unknown_664[153]; int field_8c8; float field_8cc; void sub_0045f660(int a1, int a2); };
struct Class_00483670 { Class_0042c240* field_0; int unknown_4[16]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int unknown_68[1]; int field_6c; Class_0042d350* field_70; int field_74; int field_78; int field_7c; char field_80; char field_81; void sub_00483680(int); void sub_00483a20(Class_0042d350*, int); void sub_00483a80(float, float, float); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00503a78 { Class_00499c70* field_0; };
extern char DAT_00503a78[];

void Class_0045f660::sub_0045f660(int a1, int a2)
{
    int o0[3];
    Class_00483670* i3;
    Class_0042d350* i4;
    this->field_54 = a1;
    if (a2 >= 0) {
        ((Class_0042d350*)((int)this + 88))->sub_00497e90(((Data_00503a78*)DAT_00503a78)->field_0->field_4, 2, a2, 1);
    }
    i3 = (Class_00483670*)((int)this + 348);
    i3->sub_00483a20((Class_0042d350*)(this->field_54 + 13476), 1);
    i3->sub_00483a80(0.006f, 0.009f, 0.006f);
    i3->sub_00483680(0);
    this->field_98 = i3;
    ((Class_0042d280*)((int)this + 484))->sub_0042d280((int)o0, 0, 0, 0);
    ((Class_0042d280*)((int)this + 496))->sub_0042d280((int)o0, 0, 0, 0);
    i4 = (Class_0042d350*)((int)this + 88);
    i4->sub_00497e10(0);
    i4->sub_00497e30(0);
    this->field_1e0 = 1;
    this->field_158 = 0;
    i4->sub_00497de0(0);
    if (this->field_158 != 0) {
        i3->sub_00483a20((Class_0042d350*)(this->field_54 + 13476), 1);
    }
}
