struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_004463f0;
struct Class_0044bc40;
struct Class_004564c0;
struct Class_00485b00;
struct Class_0048dbe0;
struct Data_00000000_549;
struct Data_00000000_613;
struct Data_00401040;
struct Data_00422060;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_00485b00;
struct Data_00485b00_2;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; int sub_0040cdf0(int); void sub_0048d490(int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_004373f0* field_4; Class_004373f0* field_8; Class_004373f0* field_c; Class_004373f0* field_10; Class_004373f0* field_14; Class_004373f0* field_18; Class_004373f0* field_1c; Class_004373f0* field_20; Class_004373f0* field_24; int unknown_28[1]; Class_0042c240* field_2c; char field_30; };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_00463370(int); void sub_004a11a0(int); };
struct Class_0044c660 { int unknown_0[3418]; int field_3568; int unknown_356c[4]; int field_357c; void sub_0044c660(Class_004373f0* a1, int a2); };
struct Class_004564c0 { Class_0042c240* field_0; Class_0044bc40* field_4; int unknown_8[6]; int field_20; int unknown_24[59]; Class_004463f0* field_110; char field_114; char unknown_115; char unknown_116; char unknown_117; int unknown_118[359]; int field_6b4; Class_0042c240* field_6b8; Data_00000000_549* field_6bc; int field_6c0; int unknown_6c4[64]; Class_004463f0* field_7c4; char field_7c8; char unknown_7c9; char unknown_7ca; char unknown_7cb; int unknown_7cc[2094]; int field_2884; int unknown_2888[5]; int field_289c; int unknown_28a0[4]; int field_28b0; int unknown_28b4[82]; char field_29fc; char unknown_29fd; char unknown_29fe; char unknown_29ff; int unknown_2a00[77]; char field_2b34; char unknown_2b35; char unknown_2b36; char unknown_2b37; Class_0042c240* field_2b38; void sub_004571a0(Class_0042c240*, int); };
struct Class_00485b00 { int unknown_0[16]; float field_40; int unknown_44[1]; Data_00485b00* field_48; int unknown_4c[5]; Data_00485b00_2* field_60; void sub_00485b00(); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void call(int); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual int call(); };

void Class_0044c660::sub_0044c660(Class_004373f0* a1, int a2)
{
    Data_00422060_18 o0;
    Class_0040cdd0* i2;
    int i3;
    Class_004373f0* i4;
    Class_004373f0* i5;
    int i6;
    int i7;
    Class_004373f0* i8;
    ((Class_00485b00*)((int)a1 + 3184))->sub_00485b00();
    i2 = (Class_0040cdd0*)((int)this + 13668);
    if (this->field_3568 <= 4) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o0.field_c = 461;
        sub_00422060((Data_00422060*)&o0);
    }
    if ((int)i2->field_0->field_10 != 0) {
        i3 = this->field_357c;
        if (i3 != 4) {
            if (i3 == 0) {
                this->field_357c = 4;
                i2->sub_0048d490(4);
                i4 = i2->field_0->field_10;
            L44c736:;
                ((V0 *)((int)i4))->call(1);
                ((Class_004564c0*)((int)this + 1524))->sub_004571a0((Class_0042c240*)5, 0);
            } else {
                i5 = ((Class_00423bd0*)i2->sub_0040cdf0(i3))->field_0;
                i6 = *(int *)((int)i5->field_0 + 56);
                if ((char)((V1 *)((int)i5))->call() != 0) {
                    i7 = this->field_357c;
                    i8 = ((Class_00423bd0*)i2->sub_0040cdf0(i7))->field_0;
                    ((V0 *)((int)i8))->call(0);
                    this->field_357c = 4;
                    i4 = ((Class_00423bd0*)i2->sub_0040cdf0(4))->field_0;
                    goto L44c736;
                }
                goto L44c75f;
            }
        }
        a1->sub_00463370(3);
        return;
    }
L44c75f:;
    ((Class_004373f0*)((int)this + 1288))->sub_004a11a0(0);
}
