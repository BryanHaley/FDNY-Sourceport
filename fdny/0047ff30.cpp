struct Class_004011c0;
struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_004463f0;
struct Data_00401040;
struct Data_00422060;
struct Data_0044f210;
struct Data_004590c0;
struct Data_0045fa90;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); void sub_0048d490(int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int unknown_8[2]; Class_004373f0* field_10; int unknown_14[6]; Class_0042c240* field_2c; char field_30; };
struct Class_004463f0 { int field_0; int field_4; int field_8; Class_0040cdd0* field_c; int unknown_10[1]; Class_0042c240* field_14; char field_18; char unknown_19; char unknown_1a; char unknown_1b; float field_1c; int unknown_20[4]; char field_30; char unknown_31; char unknown_32; char unknown_33; Class_0042c240* field_34; int unknown_38[9]; float field_5c; float field_60; float field_64; int unknown_68[3]; int field_74; char field_78; char unknown_79; char unknown_7a; char unknown_7b; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; char field_a0; char unknown_a1; char unknown_a2; char unknown_a3; int field_a4; float field_a8; char field_ac; char field_ad; char unknown_ae; char unknown_af; int field_b0; int field_b4; float field_b8; int field_bc; int field_c0; int field_c4; int field_c8; char field_cc; char unknown_cd; char unknown_ce; char unknown_cf; float field_d0; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; Class_0042c240* field_d8; Class_0042c240* field_dc; Class_0042c240* field_e0; int field_e4; float field_e8; float field_ec; float field_f0; float field_f4; float field_f8; Class_0042c240* field_fc; float field_100; Class_0042c240* field_104; int field_108; int field_10c; float field_110; float field_114; float field_118; float field_11c; Class_0042c240* field_120; float field_124; Class_0042c240* field_128; int field_12c; int field_130; float field_134; float field_138; float field_13c; float field_140; Class_0042c240* field_144; Class_0042c240* field_148; Class_0042c240* field_14c; int field_150; int field_154; float field_158; float field_15c; int field_160; int field_164; Data_0045fa90* field_168; float field_16c; int sub_0047f1a0(); };
struct Class_00458dc0 { Class_004463f0* field_0; int field_4; int unknown_8[1]; char field_c; char unknown_d; char unknown_e; char unknown_f; int unknown_10[1]; int field_14; int unknown_18[4]; Class_004011c0* field_28; Class_004011c0* field_2c; int field_30; unsigned int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; int field_6c; float field_70; int field_74; int unknown_78[3]; Class_0042c240* field_84; int unknown_88[16]; char field_c8; int sub_0047ff30(int a1); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct C_0047f850 { int w[90]; C_0047f850(Class_004011c0*, int); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct S12 { int w[3]; };
void sub_00422060(Data_00422060*);
struct V0 { virtual void call(); };
struct H0 {
    __forceinline int then(int i1, int* i14) {
    int o12[6];
        if (i1 < 0 || i1 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o12), 0, 24);
            *(int *)((int)o12) = 1;
            *i14 = (int)"Array index out of bounds";
            *(int *)((int)o12 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o12 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o12));
        }
        return *(int *)((int)this) + i1 * 4;
    }
};

int Class_00458dc0::sub_0047ff30(int a1)
{
    int i1;
    Class_0040cdd0* i2;
    Class_004463f0* i3;
    int i4;
    int i5;
    int i7;
    Class_0040cdd0* i8;
    Class_00423bd0* i9;
    Data_00422060_18 o12;
    int* i13;
    int* i14;
    if ((int)this->field_28 != 0 && (int)this->field_2c != 0) {
        i1 = 0;
        if (this->field_14 > 0) {
            i2 = (Class_0040cdd0*)((int)this + 16);
            i14 = (int*)((int)&o12 + 4);
            do {
                i13 = (int*)((H0 *)((int)i2))->then(i1, i14);
                if (*(char *)(*i13 + 48) == 0) {
                    i2->sub_0048d490(i1);
                    i3 = (Class_004463f0*)((int)((Class_00423bd0*)((int)i2->field_0 + i1 * 4))->field_0);
                    if ((int)i3 == 0) {
                        goto L47ffdc;
                    }
                L48004d:;
                    ((V0 *)((int)i3))->call();
                    *(S12 *)(i3->sub_0047f1a0() + 40) = *(S12 *)a1;
                    return (int)i3;
                }
                i1 = i1 + 1;
            } while (i1 < this->field_14);
        }
    L47ffdc:;
        i4 = this->field_30;
        i5 = 0;
        if (i4 < 0 || this->field_14 < i4) {
            i3 = (Class_004463f0*)(int)new C_0047f850(this->field_2c, 0);
            i7 = this->field_14;
            i8 = (Class_0040cdd0*)((int)this + 16);
            if (i7 > 0) {
                i9 = i8->field_0;
                do {
                    if ((int)i9->field_0 == 0) {
                        goto L480048;
                    }
                    i5 = i5 + 1;
                    i9 = (Class_00423bd0*)((int)i9 + 4);
                } while (i5 < i7);
            }
            i8->sub_0043b6e0(i5 + 1);
        L480048:;
            ((Class_00423bd0*)((int)i8->field_0 + i5 * 4))->field_0 = (Class_004373f0*)i3;
            goto L48004d;
        }
    }
    i3 = 0;
    return (int)i3;
}
