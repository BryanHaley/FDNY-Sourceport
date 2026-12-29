struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00425990;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0044bc40;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_735;
struct Data_00401040;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0049a5f0;
struct Data_00503a78;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_735* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_00495040(int, Data_00401040*, Data_00401040*); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Class_0049a520 { Data_0049a5f0* field_0; int field_4; int field_8; int unknown_c[26]; char field_74; int sub_0049afe0(); };
struct Data_00401040_1000 { char field_0; char field_1; char unknown_2; char unknown_3; int unknown_4[1023]; };
struct Data_00503a78 { Class_00499c70* field_0; };
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
extern char DAT_00503a78[];
int sub_0049a5f0(Data_0049a5f0*, char*, int, int*, int, char);
struct H0 {
    __forceinline int then(char* i4, int* i6, Data_0049a5f0* i9, float* i11) {
        sub_0049a5f0(i9, i4, (int)i11, i6, 1, 34);
        return (int)this;
    }
};

int Class_0049a520::sub_0049afe0()
{
    int i0;
    char o1[4096];
    Data_00401040_1000 o2;
    Data_0049a5f0* i3;
    char* i4;
    int* i6;
    Data_0049a5f0* i9;
    float* i11;
    Data_0049a5f0* i12;
    i6 = (int*)((int)this + 4);
    i11 = (float*)((int)this + 112);
    i4 = (char*)((int)this + 12);
    if (sub_0049a5f0(this->field_0, i4, (int)i11, i6, 0, this->field_74) == 2) {
        i0 = (int)(*i11);
        if (26 == sub_0049a5f0(this->field_0, i4, (int)i11, i6, 0, this->field_74)) {
            i3 = this->field_0;
            sub_0049a5f0(i3, i4, (int)i11, i6, 1, 34);
            strcpy((char *)((int)&o2), (char *)((int)i4));
            if (sub_0049a5f0(this->field_0, i4, (int)i11, i6, 0, this->field_74) == 26) {
                i9 = this->field_0;
                ((H0 *)((int)this))->then(i4, i6, i9, i11);
                strcpy((char *)((int)o1), (char *)((int)i4));
                ((Data_00503a78*)DAT_00503a78)->field_0->field_4->sub_00495040(i0, (Data_00401040*)&o2, (Data_00401040*)((int)o1));
                i12 = this->field_0;
                i0 = sub_0049a5f0(i12, i4, (int)i11, i6, 0, this->field_74) == 42 ? 0 : -1;
            } else {
                i12 = (Data_0049a5f0*)((int)((Data_00503a78*)DAT_00503a78)->field_0->field_4);
                ((Class_004011c0*)i12)->sub_00495040(i0, (Data_00401040*)&o2, 0);
                i0 = 0;
            }
        } else {
            goto L49b119;
        }
    } else {
    L49b119:;
        i0 = -1;
    }
    return i0;
}
