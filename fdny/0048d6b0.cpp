struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0048dbe0;
struct Data_00000000_625;
struct Data_00401040;
struct Data_00422060;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_00502afc;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0048d490(int); void sub_0048d6b0(int a1); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int unknown_8[2]; Class_004373f0* field_10; int unknown_14[6]; Class_0042c240* field_2c; char field_30; };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_625* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_00502afc { Class_0042c240* field_0; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct S12 { int w[3]; };
extern char DAT_00502afc[];
void sub_00422060(Data_00422060*);

void Class_0040cdd0::sub_0048d6b0(int a1)
{
    Data_00422060_18 o0;
    float f1;
    int i2;
    Class_004373f0* i3;
    int i4;
    int i10;
    Class_004373f0* i11;
    int* i13;
    Class_0042c240* i16;
    int i19;
    bool c21;
    int* i22;
    int* i23;
    i16 = ((Data_00502afc*)DAT_00502afc)->field_0;
    f1 = (float)((double)((unsigned int)i16) * 0.001);
    i4 = this->field_20;
    if (i4 >= 0) {
        i3 = (Class_004373f0*)this->field_4;
        c21 = (int)i3 != 0 && i4 < (int)i3;
        if (c21) {
            i19 = i4 % (int)i3;
            if (i19 < this->field_24) {
                sub_0048d490(i19);
                i11 = ((Class_00423bd0*)((int)this->field_0 + i19 * 4))->field_0;
                if ((int)i11 != 0 && *(float *)&this->field_1c + *(float *)&i11->field_0 > f1) {
                    goto L48d7e0;
                }
            }
        }
    }
    i13 = (int*)((int)this + 36);
    i22 = (int*)((int)this + 4);
    if (*i13 < *i22) {
        do {
            i2 = *i13;
            if (0 > i2 || i2 >= this->field_4) {
                memset((void *)((int)&o0), 0, 24);
                o0.field_0 = 1;
                o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                o0.field_c = 461;
                sub_00422060((Data_00422060*)&o0);
            }
            i11 = ((Class_00423bd0*)((int)this->field_0 + i2 * 4))->field_0;
            *(float *)&i11->field_0 = f1;
            *(S12 *)((int)i11 + 4) = *(S12 *)a1;
            i2 = *i13 + 1;
            *i13 = i2;
        } while (i2 < this->field_4);
    }
    i13 = (int*)this->field_4;
    i4 = this->field_20 + 1;
    this->field_20 = i4;
    i23 = (int*)((int)this + 32);
    if (*i23 >= (int)i13) {
        *(float *)&this->field_20 = 0.0f;
    }
    i10 = this->field_20;
    sub_0048d490(i10);
    i3 = ((Class_00423bd0*)((int)this->field_0 + i10 * 4))->field_0;
    *(float *)&i3->field_0 = f1;
    i13 = (int*)((int)i3 + 4);
    *(S12 *)((int)i13) = *(S12 *)a1;
L48d7e0:;
}
