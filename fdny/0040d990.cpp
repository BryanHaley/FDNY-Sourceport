struct Class_004011c0;
struct Class_0040baa0;
struct Class_0040d2a0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Data_00000000_220;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_64;
struct Data_00000000_723;
struct Data_00000000_76;
struct Data_0040baa0;
struct Data_0040d2a0;
struct Data_0040d8c0;
struct Data_00422060;
struct Data_0046a390_35;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); };
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0040baa0(); void sub_0040bb80(int); };
struct Class_0040d2a0 { int field_0; Class_0042c240* field_4; int field_8; int field_c; int field_10; void sub_0040d2a0(Data_0040d2a0*, int); };
struct Class_0040d8c0 { int field_0; Data_00000000_76* field_4; int field_8; int unknown_c[3]; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Data_0040d8c0* field_24; void sub_0040d990(Data_0040d2a0* a1, int a2); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00000000_64 { int unknown_0[1]; int field_4; };
struct Data_0040d2a0 { int unknown_0[1]; Class_0042c240* field_4; int field_8; int unknown_c[1]; int field_10; int unknown_14[1]; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Data_00000000_64* field_24; };
struct Data_0040d8c0 { int field_0; int field_4; int unknown_8[1]; int field_c; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00501908[];
void sub_00422060(Data_00422060*);
struct H0 {
    __forceinline int then(int i7) {
    int o8[6];
        if (i7 < 0 || i7 >= *(int *)(*(int *)((int)this) + 4)) {
            memset((void *)((int)o8), 0, 24);
            *(int *)((int)o8) = 1;
            *(int *)((int)o8 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o8 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o8 + 12) = 102;
            sub_00422060((Data_00422060*)((int)o8));
        }
        if (*(int *)(*(int *)((int)this)) > 1) {
            ((Class_0040baa0*)((int)this))->sub_0040baa0();
        }
        return *(int *)((int)this) + 20 + i7;
    }
};
struct H1 {
    __forceinline int then(int i7) {
    int o9[6];
        if (i7 < 0 || i7 >= *(int *)(*(int *)((int)this) + 4)) {
            memset((void *)((int)o9), 0, 24);
            *(int *)((int)o9) = 1;
            *(int *)((int)o9 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o9 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o9 + 12) = 102;
            sub_00422060((Data_00422060*)((int)o9));
        }
        if (*(int *)(*(int *)((int)this)) > 1) {
            ((Class_0040baa0*)((int)this))->sub_0040baa0();
        }
        return *(int *)((int)this) + 20 + i7;
    }
};

void Class_0040d8c0::sub_0040d990(Data_0040d2a0* a1, int a2)
{
    Class_0042c240* i3;
    Class_0042c240* i4;
    int i5;
    int i6;
    int i7;
    ((Class_0040d2a0*)((int)this))->sub_0040d2a0(a1, 0);
    if (a1->field_8 != 12) {
        this->field_18 = a1->field_18;
        this->field_1c = a1->field_1c;
        i3 = this->field_20;
        if ((int)i3 != (int)a1->field_20) {
            if ((int)i3 != (int)DAT_00501908) {
                i3->field_0 = i3->field_0 - 1;
                if (this->field_20->field_0 > 0) {
                    this->field_20 = (Class_0042c240*)DAT_00501908;
                } else {
                    ((Class_004011c0*)((int)this + 32))->sub_004011c0();
                }
            }
            i4 = a1->field_20;
            this->field_20 = i4;
            if ((int)i4 != (int)DAT_00501908) {
                i4->field_0 = i4->field_0 + 1;
            }
        }
        i5 = this->field_24->field_0;
        if (i5 > 1) {
            ((Class_0040baa0*)((int)this + 36))->sub_0040baa0();
        }
        if (this->field_24->field_4 != 0) {
            ((Class_0040baa0*)((int)this + 36))->sub_0040bb80(0);
        }
        i6 = a1->field_24->field_4;
        if (this->field_24->field_0 > 1) {
            ((Class_0040baa0*)((int)this + 36))->sub_0040baa0();
        }
        if (this->field_24->field_4 != 0) {
            ((Class_0040baa0*)((int)this + 36))->sub_0040bb80(0);
        }
        ((Class_0040baa0*)((int)this + 36))->sub_0040bb80(i6);
        i7 = 0;
        if (a1->field_24->field_4 > 0) {
            do {
                *(char *)((H1 *)((int)this + 36))->then(i7) = *(char *)((H0 *)((int)a1 + 36))->then(i7);
                i7 = i7 + 1;
            } while (i7 < a1->field_24->field_4);
        }
    }
}
