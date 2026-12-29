struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0048dbe0;
struct Data_00000000_625;
struct Data_00000000_703;
struct Data_00401040;
struct Data_00422060;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_00502afc;
struct Local_0046c000_11;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0048d490(int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int unknown_8[2]; Class_004373f0* field_10; int unknown_14[6]; Class_0042c240* field_2c; char field_30; };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_625* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct Class_0046c000 { int unknown_0[7]; float field_1c; Data_00000000_703* field_20; int field_24; int unknown_28[4]; int field_38; int field_3c; void sub_0046c000(int a1, int a2, int a3); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_00502afc { Class_0042c240* field_0; };
struct Local_0046c000_11 { float field_0; int unknown_4[6]; int field_1c; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct S12 { int w[3]; };
extern char DAT_00502afc[];
void sub_00422060(Data_00422060*);

void Class_0046c000::sub_0046c000(int a1, int a2, int a3)
{
    Data_00422060_18 o0;
    float f3;
    int i5;
    int i6;
    Class_0040cdd0* i7;
    Class_004373f0* i8;
    int i10;
    Local_0046c000_11* i11;
    int i14;
    int i16;
    int i18;
    Class_0040cdd0* i19;
    Class_004373f0* i20;
    int* i23;
    Class_0042c240* i24;
    int* i25;
    int i26;
    int* i27;
    *(S12 *)((int)this + 12) = *(S12 *)a1;
    i24 = ((Data_00502afc*)DAT_00502afc)->field_0;
    f3 = (float)((double)((unsigned int)i24) * 0.001);
    i25 = (int*)this->field_38;
    if ((int)i25 >= 0) {
        i5 = this->field_24;
        if (i5 != 0 && (int)i25 < i5) {
            i6 = (int)i25 % i5;
            if (i6 < this->field_3c) {
                i7 = (Class_0040cdd0*)((int)this + 32);
                i7->sub_0048d490(i6);
                i8 = ((Class_00423bd0*)((int)i7->field_0 + i6 * 4))->field_0;
                if ((int)i8 != 0 && this->field_1c + *(float *)&i8->field_0 > f3) {
                    goto L46c194;
                }
            }
        }
    }
    i23 = (int*)((int)this + 36);
    i25 = (int*)((int)this + 32);
    if (this->field_3c < *i23) {
        do {
            i10 = this->field_3c;
            if (i10 < 0 || i10 >= this->field_24) {
                memset((void *)((int)&o0), 0, 24);
                o0.field_0 = 1;
                o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                o0.field_c = 461;
                sub_00422060((Data_00422060*)&o0);
            }
            i11 = (Local_0046c000_11*)(*(int *)(*i25 + i10 * 4));
            i11->field_0 = f3;
            *(S12 *)((int)i11 + 4) = *(S12 *)a1;
            *(S12 *)((int)i11 + 16) = *(S12 *)a2;
            i11->field_1c = a3;
            i14 = this->field_3c + 1;
            this->field_3c = i14;
        } while (i14 < this->field_24);
    }
    i16 = this->field_24;
    this->field_38 = this->field_38 + 1;
    i27 = (int*)((int)this + 56);
    if (*i27 >= i16) {
        *(float *)&*i27 = 0.0f;
    }
    i18 = this->field_38;
    i19 = (Class_0040cdd0*)((int)this + 32);
    i19->sub_0048d490(i18);
    i20 = ((Class_00423bd0*)((int)i19->field_0 + i18 * 4))->field_0;
    *(float *)&i20->field_0 = f3;
    *(S12 *)((int)i20 + 4) = *(S12 *)a1;
    i26 = (int)i20 + 16;
    *(S12 *)i26 = *(S12 *)a2;
    *(int *)&i20->field_1c = a3;
L46c194:;
}
