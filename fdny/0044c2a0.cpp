struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0043b580;
struct Class_004463f0;
struct Class_0044bc40;
struct Class_004564c0;
struct Class_00481b00;
struct Data_00000000_522;
struct Data_00000000_549;
struct Data_0044d550_2;
struct Data_0044d550_5;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; int sub_0040cdf0(int); void sub_0048d490(int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_004373f0* field_4; Class_004373f0* field_8; Class_004373f0* field_c; Class_004373f0* field_10; Class_004373f0* field_14; Class_004373f0* field_18; Class_004373f0* field_1c; Class_004373f0* field_20; Class_004373f0* field_24; int unknown_28[1]; Class_0042c240* field_2c; char field_30; };
struct Class_0044bc40 { Class_0042c240* field_0; Class_0042c240* field_4; float field_8; int unknown_c[17]; float field_50; int unknown_54[8]; float field_74; int unknown_78[31]; int field_f4; int unknown_f8[10]; int field_120; int unknown_124[2]; char field_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[3]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[16]; int field_180; int unknown_184[2]; int field_18c; int unknown_190[1]; Data_0044d550_5* field_194; int unknown_198[22]; int field_1f0; int field_1f4; int field_1f8; char field_1fc; char unknown_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[96]; char field_380; char unknown_381; char unknown_382; char unknown_383; int field_384; int field_388; int field_38c; int field_390; int unknown_394[102]; char field_52c; char unknown_52d; char unknown_52e; char unknown_52f; int field_530; int field_534; int field_538; int field_53c; Data_0044d550_2* field_540; int field_544; int unknown_548[4]; int field_558; int unknown_55c[27]; Class_004373f0* field_5c8; Class_00481b00* field_5cc; int unknown_5d0[2966]; int field_3428; Class_0042c240* field_342c; int field_3430; int field_3434; int field_3438; float field_343c; Class_0043b580* field_3440; int unknown_3444[3]; float field_3450; int unknown_3454[1]; int field_3458; char field_345c; char unknown_345d; char unknown_345e; char unknown_345f; int unknown_3460[11]; float field_348c; int field_3490; int unknown_3494[3]; int field_34a0; int unknown_34a4[33]; int field_3528; int field_352c; int field_3530; Class_0044bc40* field_3534; int field_3538; char field_353c; char field_353d; char field_353e; char field_353f; int unknown_3540[9]; Data_00000000_522* field_3564; int field_3568; int unknown_356c[4]; int field_357c; char sub_0044c2a0(int a1, int a2); };
struct Class_004564c0 { Class_0042c240* field_0; Class_0044bc40* field_4; int unknown_8[6]; int field_20; int unknown_24[59]; Class_004463f0* field_110; char field_114; char unknown_115; char unknown_116; char unknown_117; int unknown_118[359]; int field_6b4; Class_0042c240* field_6b8; Data_00000000_549* field_6bc; int field_6c0; int unknown_6c4[64]; Class_004463f0* field_7c4; char field_7c8; char unknown_7c9; char unknown_7ca; char unknown_7cb; int unknown_7cc[2094]; int field_2884; int unknown_2888[5]; int field_289c; int unknown_28a0[4]; int field_28b0; int unknown_28b4[82]; char field_29fc; char unknown_29fd; char unknown_29fe; char unknown_29ff; int unknown_2a00[77]; char field_2b34; char unknown_2b35; char unknown_2b36; char unknown_2b37; Class_0042c240* field_2b38; void sub_004571a0(Class_0042c240*, int); };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void call(int); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual int call(); };

char Class_0044bc40::sub_0044c2a0(int a1, int a2)
{
    Class_0040cdd0* i1;
    int i2;
    Class_004373f0* i3;
    Class_004373f0* i5;
    Class_004373f0* i6;
    Class_004373f0* i7;
    if (a1 < 5) {
        i1 = (Class_0040cdd0*)((int)this + 13668);
        i1->sub_0048d490(a1);
        if ((int)((Class_00423bd0*)((int)i1->field_0 + a1 * 4))->field_0 != 0) {
            i2 = this->field_357c;
            if (a1 != i2) {
                if (i2 == 0) {
                    this->field_357c = a1;
                    i1->sub_0048d490(a1);
                    i3 = ((Class_00423bd0*)((int)i1->field_0 + a1 * 4))->field_0;
                    ((V0 *)((int)i3))->call(1);
                L44c341:;
                    ((Class_004564c0*)((int)this + 1524))->sub_004571a0((Class_0042c240*)5, 0);
                } else {
                    if ((char)a2 == 0) {
                        i5 = ((Class_00423bd0*)i1->sub_0040cdf0(i2))->field_0;
                        if ((char)((V1 *)((int)i5))->call() == 0) {
                            goto L44c358;
                        }
                    }
                    i6 = ((Class_00423bd0*)i1->sub_0040cdf0(this->field_357c))->field_0;
                    ((V0 *)((int)i6))->call(0);
                    this->field_357c = a1;
                    i7 = ((Class_00423bd0*)i1->sub_0040cdf0(a1))->field_0;
                    ((V0 *)((int)i7))->call(1);
                    goto L44c341;
                }
            }
            return 1;
        }
    }
L44c358:;
    return 0;
}
