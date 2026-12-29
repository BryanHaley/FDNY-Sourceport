struct Class_004011c0;
struct Class_0040baa0;
struct Class_00412680;
struct Class_0041b7b0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Data_00000000_220;
struct Data_0040baa0;
struct Data_00412600_2;
struct Data_0041c180_3;
struct Data_0041c310;
struct Data_0041c410;
struct Data_0046a390_35;
struct Data_0050190c;
struct Local_0041c180_5;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00484800(int); };
struct Class_00412680 { Data_0041c410* field_0; void sub_00412680(); void sub_00415e70(Data_00412600_2*); };
struct Class_0041aef0 { Data_0041c410* field_0; int field_4; char field_8; char unknown_9; char unknown_a; char unknown_b; int* field_c; Data_0041c180_3* field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; Data_0041c310* field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; char field_34; void sub_0041c180(Class_004011c0* a1); };
struct Class_0041b7b0 { int unknown_0[1]; int field_4; int unknown_8[7]; short field_24; int sub_0041b7b0(Class_004011c0*); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00412600_2_18 { Class_0042c240* field_0; char* field_4; char* field_8; int field_c; int unknown_10[2]; };
struct Data_0041c180_3 { int field_0; int field_4; int unknown_8[1]; int field_c; };
struct Data_0050190c { Class_00454730* field_0; };
struct Local_0041c180_5 { int unknown_0[1]; int field_4; };
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void call(int, int); };
// State 0: its destructor is not where it ends.

void Class_0041aef0::sub_0041c180(Class_004011c0* a1)
{
    Data_00412600_2_18 o0;
    Data_0041c180_3* i1;
    int* i4;
    Local_0041c180_5* i5;
    int i6;
    int* i7;
    int i9;
    int* i10;
    int* i11;
    int* i12;
    int i13;
    int* i14;
    i1 = this->field_10;
    this->field_c = (int*)((int)this->field_c + 1);
    if ((int)this->field_c >= i1->field_4) {
        do {
            if (*(char*)DAT_00501918 == 0) {
                *(char*)DAT_00501918 = 1;
                ((Class_0042c240*)DAT_00501908)->field_0 = 2;
                ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
                *(int*)DAT_00501910 = 1;
                *(char*)DAT_00501914 = 0;
            }
            o0.field_0 = (Class_0042c240*)DAT_00501908;
            ((Class_00412680*)((int)this + 16))->sub_00415e70((Data_00412600_2*)&o0);
        } while ((int)this->field_c >= this->field_10->field_4);
    }
    i4 = this->field_c;
    ((Class_0040baa0*)((int)this + 16))->sub_00484800((int)i4);
    if (this->field_10->field_0 > 1) {
        ((Class_00412680*)((int)this + 16))->sub_00412680();
    }
    i5 = (Local_0041c180_5*)((int)this->field_10 + 20 + (int)i4 * 24);
    i14 = (int*)((int)this + 4);
    i6 = *i14;
    i5->field_4 = ((V0 *)i6)->call();
    i7 = this->field_c;
    ((Class_0040baa0*)((int)this + 16))->sub_00484800((int)i7);
    if (this->field_10->field_0 > 1) {
        ((Class_00412680*)((int)this + 16))->sub_00412680();
    }
    i9 = (int)this->field_10 + 20 + (int)i7 * 24;
    *(short *)(i9 + 17) = ((Class_0041b7b0*)((int)this))->sub_0041b7b0(a1);
    i10 = this->field_c;
    ((Class_0040baa0*)((int)this + 16))->sub_00484800((int)i10);
    if (this->field_10->field_0 > 1) {
        ((Class_00412680*)((int)this + 16))->sub_00412680();
    }
    *(char *)((int)this->field_10 + 36 + (int)i10 * 24) = -52;
    i11 = this->field_c;
    ((Class_0040baa0*)((int)this + 16))->sub_00484800((int)i11);
    if (this->field_10->field_0 > 1) {
        ((Class_00412680*)((int)this + 16))->sub_00412680();
    }
    *(float *)((int)this->field_10 + 39 + (int)i11 * 24) = 0.0f;
    i12 = this->field_c;
    ((Class_0040baa0*)((int)this + 16))->sub_00484800((int)i12);
    if (this->field_10->field_0 > 1) {
        ((Class_00412680*)((int)this + 16))->sub_00412680();
    }
    i13 = this->field_4;
    ((V1 *)i13)->call((int)this->field_10 + 36 + (int)i12 * 24, 7);
}
