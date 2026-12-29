struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0048dbe0;
struct Data_00000000_625;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_00502afc;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0048d490(int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int unknown_8[2]; Class_004373f0* field_10; int unknown_14[6]; Class_0042c240* field_2c; char field_30; };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_625* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct Class_0047d6d0 { int unknown_0[1]; int field_4; int field_8; Class_0040cdd0* field_c; int unknown_10[1]; int field_14; char field_18; char unknown_19; char unknown_1a; char unknown_1b; float field_1c; float field_20; void sub_0047d6d0(char* a1, unsigned char* a2); };
struct Data_00502afc { Class_0042c240* field_0; };
extern char DAT_00502afc[];

void Class_0047d6d0::sub_0047d6d0(char* a1, unsigned char* a2)
{
    Class_0040cdd0* i0;
    int i1;
    int i3;
    Class_0040cdd0* i4;
    int i6;
    Class_0040cdd0* i7;
    Class_0042c240* i8;
    float f9;
    int i10;
    float f11;
    float f12;
    i1 = this->field_4;
    i0 = this->field_c;
    i0->sub_0048d490(i1);
    *a1 = (int)(*(float *)&((Class_00423bd0*)((int)i0->field_0 + i1 * 4))->field_0->field_8 * 255.0f);
    i3 = this->field_8;
    i4 = this->field_c;
    i4->sub_0048d490(i3);
    *(char *)&*a2 = (int)(*(float *)&((Class_00423bd0*)((int)i4->field_0 + i3 * 4))->field_0->field_8 * 255.0f);
    if ((this->field_18 & 6) != 0) {
        i6 = this->field_4;
        i7 = this->field_c;
        i8 = ((Data_00502afc*)DAT_00502afc)->field_0;
        i7->sub_0048d490(i6);
        f12 = (float)((unsigned int)((int)i8 - this->field_14));
        f9 = *(float *)&((Class_00423bd0*)((int)i7->field_0 + i6 * 4))->field_0->field_4;
        i10 = *(int *)&this->field_18;
        f11 = this->field_1c;
        if ((i10 & 2) != 0) {
            *a1 = (int)((1.0f - f12 / (f9 * f11 * 1000.0f)) * (float)(*(unsigned char *)&*a1));
            *(char *)&*a2 = (int)((float)(*a2) * (f12 / (f9 * f11 * 1000.0f)));
        } else {
            if ((i10 & 4) != 0) {
                *a1 = (int)((float)(*a2) * (f12 / (f9 * f11 * 1000.0f)) + (1.0f - f12 / (f9 * f11 * 1000.0f)) * (float)(*(unsigned char *)&*a1));
            }
        }
        *a1 = (int)((float)(*(unsigned char *)&*a1) * this->field_20);
        *(char *)&*a2 = (int)((float)(*a2) * this->field_20);
    }
}
