struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_004463f0;
struct Class_0044b9b0;
struct Data_00422060;
struct Data_0044f210;
struct Data_004590c0;
struct Data_00464d50;
struct Data_004a0d60_3;
struct Data_00502afc;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_004373f0* field_4; Class_004373f0* field_8; Class_004373f0* field_c; Class_004373f0* field_10; Class_004373f0* field_14; Class_004373f0* field_18; Class_004373f0* field_1c; Class_004373f0* field_20; Class_004373f0* field_24; int unknown_28[1]; Class_0042c240* field_2c; char field_30; };
struct Class_0044b9b0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; float field_10; float field_14; float field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; float field_34; float field_38; float field_3c; int field_40; int field_44; float field_48; float field_4c; float field_50; float field_54; float field_58; float field_5c; float field_60; int field_64; int field_68; float field_6c; float field_70; float field_74; float field_78; float field_7c; float field_80; float field_84; int field_88; int field_8c; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[12]; int field_d0; int field_d4; int unknown_d8[1]; int field_dc; int field_e0; int unknown_e4[1]; int field_e8; int field_ec; int unknown_f0[1]; int field_f4; int field_f8; int unknown_fc[1]; char field_100; char field_101; char unknown_102; char unknown_103; Class_004463f0* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; float field_114; float field_118; float field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; Class_0042c240* field_124; int field_128; int field_12c; int field_130; int field_134; int unknown_138[1]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[15]; char field_17c; char unknown_17d; char unknown_17e; char unknown_17f; float field_180; int unknown_184[41]; float field_228; float field_22c; void sub_0047dc90(int); void sub_0047dd30(float); void sub_0047ef60(int, int); };
struct Class_00464d50 { int field_0; int field_4; int unknown_8[1]; Data_00464d50* field_c; Class_0042c240* field_10; int unknown_14[1]; int field_18; void sub_00464d50(int a1, Data_00464d50* a2); };
struct Data_00464d50 { int unknown_0[3]; int field_c; };
struct Data_00502afc { Class_0042c240* field_0; };
struct C_0047ddc0 { int w[73]; C_0047ddc0(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00502afc[];
void sub_00422060(Data_00422060*);
struct H0 {
    __forceinline int then(int i7) {
    int o16[6];
        if (i7 < 0 || i7 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o16), 0, 24);
            *(int *)((int)o16) = 1;
            *(int *)((int)o16 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o16 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o16 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o16));
        }
        return *(int *)((int)this) + i7 * 4;
    }
};
struct H1 {
    __forceinline int then(int i7) {
    int o17[6];
        if (i7 < 0 || i7 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o17), 0, 24);
            *(int *)((int)o17) = 1;
            *(int *)((int)o17 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o17 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o17 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o17));
        }
        return *(int *)((int)this) + i7 * 4;
    }
};
struct H2 {
    __forceinline int then(int i7) {
    int o18[6];
        if (i7 < 0 || i7 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o18), 0, 24);
            *(int *)((int)o18) = 1;
            *(int *)((int)o18 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o18 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o18 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o18));
        }
        return *(int *)((int)this) + i7 * 4;
    }
};
struct H3 {
    __forceinline int then(int i7) {
    int o19[6];
        if (i7 < 0 || i7 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o19), 0, 24);
            *(int *)((int)o19) = 1;
            *(int *)((int)o19 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o19 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o19 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o19));
        }
        return *(int *)((int)this) + i7 * 4;
    }
};
struct H4 {
    __forceinline int then(int i14) {
    int o20[6];
        if (i14 < 0 || i14 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o20), 0, 24);
            *(int *)((int)o20) = 1;
            *(int *)((int)o20 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o20 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o20 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o20));
        }
        return *(int *)((int)this) + i14 * 4;
    }
};

void Class_00464d50::sub_00464d50(int a1, Data_00464d50* a2)
{
    int i6;
    int i7;
    Class_0040cdd0* i8;
    Class_004373f0* i11;
    int i12;
    Class_0044b9b0* i13;
    int i14;
    Class_0044b9b0* i15;
    if (a1 == 2) {
        this->field_10 = ((Data_00502afc*)DAT_00502afc)->field_0;
        this->field_c = a2;
        i6 = a2->field_c;
        i7 = 0;
        if (i6 > 0) {
            i8 = (Class_0040cdd0*)((int)this + 20);
            do {
                if (i7 >= this->field_18) {
                    i11 = (Class_004373f0*)(int)new C_0047ddc0();
                    i12 = i8->field_4;
                    i8->sub_0043b6e0(i12 + 1);
                    ((Class_00423bd0*)((int)i8->field_0 + i12 * 4))->field_0 = i11;
                    i13 = (Class_0044b9b0*)(*(int *)((H0 *)((int)i8))->then(i7));
                    i13->sub_0047ef60(19, 1);
                    ((Class_0044b9b0*)(*(int *)((H1 *)((int)i8))->then(i7)))->sub_0047dd30(0.75f);
                }
                ((Class_0044b9b0*)(*(int *)((H2 *)((int)i8))->then(i7)))->sub_0047dc90(1);
                i7 = i7 + 1;
            } while (i7 < a2->field_c);
        }
        if (i7 < this->field_18) {
            do {
                ((Class_0044b9b0*)(*(int *)((H3 *)((int)this + 20))->then(i7)))->sub_0047dc90(0);
                i7 = i7 + 1;
            } while (i7 < this->field_18);
        }
    } else {
        if (a1 == 1) {
            i14 = 0;
            if (this->field_18 > 0) {
                do {
                    i15 = (Class_0044b9b0*)(*(int *)((H4 *)((int)this + 20))->then(i14));
                    i15->sub_0047dc90(0);
                    i14 = i14 + 1;
                } while (i14 < this->field_18);
            }
            *(float *)&this->field_c = 0.0f;
        }
    }
}
