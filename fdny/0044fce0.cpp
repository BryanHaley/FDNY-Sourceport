struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_0042d350;
struct Class_00440f50;
struct Class_00481b00;
struct Class_00481ba0;
struct Data_00000000_427;
struct Data_00000000_535;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Local_0044fce0_2;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_00429fe0(int); };
struct Class_00440f50 { int field_0; int unknown_4[5]; int field_18; int unknown_1c[2]; int field_24; int unknown_28[23]; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; float field_c4; Class_0042c240* field_c8; int field_cc; Class_0042d350* field_d0; int field_d4; int field_d8; int field_dc; char field_e0; char field_e1; char unknown_e2; char unknown_e3; Class_0042c240* field_e4; int field_e8; int field_ec; int field_f0; int field_f4; Class_0042c240* field_f8; Data_00000000_427* field_fc; int field_100; int field_104; int field_108; int field_10c; int field_110; float field_114; int field_118; int field_11c; int field_120; int field_124; int unknown_128[1]; char unknown_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[8]; Data_00000000_535* field_150; int unknown_154[4]; char field_164; char field_165; void sub_00440f50(int); void sub_00446ec0(int); };
struct Class_00481ba0 { Class_00481b00* field_0; Class_00481b00* field_4; void sub_00481c00(); };
struct Local_0044fce0_2 { int field_0; int field_4; };
struct C_0044fce0 { void sub_0044fce0(int a1); };
struct T0 {
    int w[2];
    __forceinline T0() {
        ((Class_00481ba0*)((int)this))->sub_00481c00();
    }
    ~T0() {
    Class_00481b00* i0;
        i0 = ((Class_00481ba0*)((int)this))->field_0;
        if ((int)i0 != 0) {
            ((Class_0040cdd0*)((int)i0 + 40))->sub_00429fe0((int)this);
            *(float *)&((Class_00481ba0*)((int)this))->field_0 = 0.0f;
            *(float *)&((Class_00481ba0*)((int)this))->field_4 = 0.0f;
        }
    }
};

void C_0044fce0::sub_0044fce0(int a1)
{
    Local_0044fce0_2* i2;
    int i3;
    Class_00440f50* i4;
    int i5;
    {
        T0 o0;
    L44fd0f:;
        for (;;) {
            i2 = (Local_0044fce0_2*)(*(int *)((int)&o0 + 4));
            i3 = *(int *)((int)&o0);
            do {
                if (i3 != 0 && (int)i2 != 0) {
                    i4 = (Class_00440f50*)i2->field_0;
                } else {
                    i4 = 0;
                }
                if (i3 != 0 && (int)i2 != 0) {
                    i2 = (Local_0044fce0_2*)i2->field_4;
                    *(int *)((int)&o0 + 4) = (int)i2;
                }
                if ((int)i4 != 0) {
                    i5 = i4->field_18;
                    if (i5 != 3) {
                        continue;
                    }
                    i4->sub_00446ec0(a1);
                    goto L44fd0f;
                }
                goto L44fd55;
            } while (i5 != 8);
            i4->sub_00440f50(a1);
        }
    L44fd55:;
    }
}
