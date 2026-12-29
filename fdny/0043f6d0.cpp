struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0042d280;
struct Class_0043f6d0;
struct Class_0044bc40;
struct Class_00459be0;
struct Class_0045e6a0;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_00492ce0;
struct Data_00492ce0_2;
struct Data_00503a78;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; char sub_00492ce0(Class_0042d280*, Data_00492ce0_2*, int, Class_0042d280*, Class_00459be0*, Data_00492ce0*); };
struct Class_0043f6d0 { int unknown_0[75]; char field_12c; void sub_0049e040(Class_0045e6a0*); void sub_0043f6d0(); };
struct Class_00459be0_c { float field_0; float field_4; float field_8; };
struct Class_0045e6a0 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; float field_24; float field_28; Class_0043f6d0* field_2c; void sub_0045e6a0(); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00492ce0 { float field_0; float field_4; float field_8; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct Local_0043f6d0_2 { int field_0; int field_4; int field_8; };
struct S8 { int w[2]; };
struct S12 { int w[3]; };
extern char DAT_00503a78[];
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void call(int); };

void Class_0043f6d0::sub_0043f6d0()
{
    Data_00492ce0 o0;
    Class_00459be0_c o1;
    Local_0043f6d0_2 o2;
    Class_0045e6a0 o3;
    int i4;
    Class_0042d280* i5;
    Class_0042d280* i6;
    Class_004011c0* i7;
    Class_004011c0* i8;
    (&o3)->sub_0045e6a0();
    i4 = 0;
    i5 = (Class_0042d280*)((V0 *)((int)this))->call();
    if ((int)i5 != 0) {
        i6 = (Class_0042d280*)((int)i5 + 40);
        *(int *)&o1.field_0 = 0;
        *(int *)&o1.field_4 = 0;
        *(int *)&o1.field_8 = 0;
        *(int *)&o0.field_0 = 0;
        *(int *)&o0.field_4 = 0;
        *(int *)&o0.field_8 = 0;
        i7 = ((Data_00503a78*)DAT_00503a78)->field_0->field_4;
        if ((char)i7->sub_00492ce0(i5, (Data_00492ce0_2*)((int)i5 + 16), (int)i5 + 28, i6, (Class_00459be0*)&o1, &o0) != 0) {
            o2.field_0 = 0;
            o2.field_4 = 0;
            o2.field_8 = 0;
            do {
                *(S12 *)((int)&o3 + 12) = *(S12 *)((int)&o0);
                *(S12 *)((int)&o3) = *(S12 *)((int)&o1);
                *(S8 *)((int)&o3 + 24) = *(S8 *)((int)&o2);
                o3.field_20 = o2.field_8;
                o3.field_28 = 0.0f;
                o3.field_24 = 0.0f;
                o3.field_2c = this;
                ((V1 *)((int)this))->call((int)&o3);
                i4 = i4 + 1;
                if (i4 >= 5) {
                    sub_0049e040(&o3);
                    goto L43f7fc;
                }
                i8 = ((Data_00503a78*)DAT_00503a78)->field_0->field_4;
            } while ((char)i8->sub_00492ce0(i5, (Data_00492ce0_2*)((int)i5 + 16), (int)i5 + 28, i6, (Class_00459be0*)&o1, &o0) != 0);
            return;
        }
    L43f7fc:;
    }
}
