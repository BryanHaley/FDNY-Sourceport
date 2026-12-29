struct Class_004011c0;
struct Class_0040cdd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0048dbe0;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_613;
struct Data_00000000_723;
struct Data_0040cb90_2;
struct Data_0044c840;
struct Data_004a11f0;
struct Data_004a12f0;
struct P1;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_00401cb0(Class_004011c0*); };
struct Class_0040cb90 { Data_0040cb90_2* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; char field_10; char sub_0040d3e0(P1); char sub_0040db80(Class_004373f0* a1); };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct V0 { virtual void s0(); virtual P1 call(); };
struct P1_0;
struct P1_1;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, Class_004373f0* a1) {
        ((Class_004011c0*)((int)this))->sub_00401cb0((Class_004011c0*)((int)a1 + 4));
    }
};

char Class_0040cb90::sub_0040db80(Class_004373f0* a1)
{
    int i2;
    if (this->field_10 == 0) {
        i2 = *(int *)&this->field_c;
        if ((i2 & 8) == 0 || (int)a1->field_8 == this->field_8) {
            if ((i2 & 1) != 0) {
                if ((char)sub_0040d3e0(P1((P1_0 *)0, a1)) == 0) {
                    goto L40dbe3;
                }
            }
            if ((this->field_c & 4) != 0) {
                if ((int)a1->field_8 != 12) {
                    if ((char)sub_0040d3e0(((V0 *)((int)a1))->call()) != 0) {
                        goto L40dbea;
                    }
                }
            } else {
                goto L40dbea;
            }
        }
    L40dbe3:;
        return 0;
    }
L40dbea:;
    return 1;
}
