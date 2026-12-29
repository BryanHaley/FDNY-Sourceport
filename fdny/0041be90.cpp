struct Class_004011c0;
struct Class_00401220;
struct Class_0040baa0;
struct Class_0040e9a0;
struct Class_00412680;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Data_00000000_220;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00000000_820;
struct Data_00401040;
struct Data_0040baa0;
struct Data_0041c180_3;
struct Data_0041c310;
struct Data_0041c410;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct P1;
struct U_00401c90_4;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); };
struct Class_004011c0_8 { Class_0042c240* field_0; Class_0042c240* field_4; };
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); int sub_0040f020(P1); };
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0041b240(int); void sub_00484800(int); };
struct Class_0040e9a0 { Class_0042c240* field_0; P1 sub_0040e9a0(Class_004011c0*, int, int); };
struct Class_00412680 { Data_0041c410* field_0; void sub_00412680(); };
struct Class_0041aef0 { Data_0041c410* field_0; int field_4; char field_8; char unknown_9; char unknown_a; char unknown_b; int* field_c; Data_0041c180_3* field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; Data_0041c310* field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; char field_34; void sub_0041be90(); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dc554[];
extern char DAT_00501908[];
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(); };
struct V1 { virtual int call(int); };
struct W0 { virtual U_00401c90_4 call(); };
// State 1: part of something else than this.
// State 5: part of something else than this.
// State 0: used where it is not there.
struct P1_0;
struct P1_1;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
};
struct H0 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)"TWriter_Stream::endContainer() : ");
        return (int)this;
    }
};
struct H1 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)" Too many calls to endContainer().");
        return (int)this;
    }
};
struct H2 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)"TWriter_Stream::endContainer() : ");
        return (int)this;
    }
};
struct H3 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)" Not enough calls to endContainer().");
        return (int)this;
    }
};
struct U_00401c90_4 {
    int w[1];
    int at() { return (int)this; }
    ~U_00401c90_4() {
    Class_0042c240* i0;
        i0 = ((Class_004011c0*)((int)this))->field_0;
        if ((int)i0 == (int)DAT_00501908) {
            return;
        }
        i0->field_0 = i0->field_0 - 1;
        if (((Class_004011c0*)((int)this))->field_0->field_0 > 0) {
            ((Class_004011c0*)((int)this))->field_0 = (Class_0042c240*)DAT_00501908;
            return;
        }
        ((Class_004011c0*)((int)this))->sub_004011c0();
    }
};
struct T3 {
    int w[22];
    __forceinline T3() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"\\Everblaze2\\Src\\BluelAPI\\Modules\\RichBinary\\Writing\\Writer_Stream.cpp";
        *(int *)((int)this + 8) = 93;
        *(char *)((int)this + 12) = 0;
    }
    int at() { return (int)this; }
    ~T3() { ((Class_00401220 *)this)->sub_004012c0(); }
};
struct T7 {
    int w[22];
    __forceinline T7() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"\\Everblaze2\\Src\\BluelAPI\\Modules\\RichBinary\\Writing\\Writer_Stream.cpp";
        *(int *)((int)this + 8) = 100;
        *(char *)((int)this + 12) = 0;
    }
    int at() { return (int)this; }
    ~T7() { ((Class_00401220 *)this)->sub_004012c0(); }
};

void Class_0041aef0::sub_0041be90()
{
    Class_004011c0_8 o3;
    int* i6;
    Class_0040baa0* i7;
    int* i8;
    int* i9;
    int i10;
    Data_0040baa0* i11;
    int* i12;
    Class_0042c240* i13;
    int i14;
    int i15;
    int* i16;
    Class_0042c240* i17;
    char c18;
    int* i19;
    Class_0042c240* i22;
    i6 = this->field_c;
    i7 = (Class_0040baa0*)((int)this + 16);
    i7->sub_00484800((int)i6);
    if (i7->field_0->field_0 > 1) {
        ((Class_00412680*)i7)->sub_00412680();
    }
    i8 = this->field_c;
    i7->sub_00484800((int)i8);
    if (i7->field_0->field_0 > 1) {
        ((Class_00412680*)i7)->sub_00412680();
    }
    i9 = this->field_c;
    o3.field_0 = (Class_0042c240*)i9;
    i7->sub_00484800((int)i9);
    if (i7->field_0->field_0 > 1) {
        ((Class_00412680*)i7)->sub_00412680();
    }
    i10 = (int)i8 - (int)o3.field_0;
    i11 = i7->field_0;
    i12 = this->field_c;
    i13 = (Class_0042c240*)(((Data_0040baa0*)((int)i7->field_0 + ((int)i6 + 3 + (int)i6 * 2) * 8))->field_0 + i10 * 24 - (int)i11 + 3 + (int)i11);
    i7->sub_00484800((int)i12);
    if (i7->field_0->field_0 > 1) {
        ((Class_00412680*)i7)->sub_00412680();
    }
    i14 = (int)i7->field_0 + 20 + (int)i12 * 24;
    i15 = this->field_4;
    *(int *)(i14 + 19) = ((V0 *)i15)->call() + (-4 - (int)i13);
    i16 = this->field_c;
    i7->sub_00484800((int)i16);
    if (i7->field_0->field_0 > 1) {
        ((Class_00412680*)i7)->sub_00412680();
    }
    i17 = (Class_0042c240*)(*(int *)((int)i7->field_0 + 39 + (int)i16 * 24));
    o3.field_0 = i13;
    o3.field_4 = i17;
    ((Class_0040baa0*)((int)this + 24))->sub_0041b240((int)&o3);
    c18 = this->field_14;
    i19 = (int*)((int)this->field_c - 1);
    this->field_c = i19;
    if (c18 == 0 && (int)i19 < 0) {
        {
            ((Class_00401220*)((H1 *)((Class_00401220*)((H0 *)((int)T3().at()))->then())->sub_0040f020(((Class_0040e9a0*)((V1 *)(*(int *)((int)this + 4)))->call((int)&o3))->sub_0040e9a0((Class_004011c0*)34, 34, 1)))->then())->sub_00401360(1);
        }
        i22 = o3.field_0;
        if ((int)i22 != (int)DAT_00501908) {
            i22->field_0 = i22->field_0 - 1;
            if (o3.field_0->field_0 <= 0) {
                ((Class_004011c0*)&o3)->sub_004011c0();
            }
        }
    }
    if (this->field_14 != 0 && (int)this->field_c >= 0) {
        {
            ((Class_00401220*)((H3 *)((Class_00401220*)((H2 *)((int)T7().at()))->then())->sub_0040f020(((Class_0040e9a0*)((int)&((W0 *)(*(int *)((int)this + 4)))->call()))->sub_0040e9a0((Class_004011c0*)34, 34, 1)))->then())->sub_00401360(2);
        }
    }
}
