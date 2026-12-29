struct Class_00401a00;
struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0042f500;
struct Class_00434f60;
struct Data_00000000_227;
struct Data_00401040;
struct Data_00422060;
struct Data_0042f670_4;
struct Data_004309f0_3;
struct Data_004311f0;
struct Data_00431b60;
struct Data_00431b60_2;
struct Data_00432080;
struct Class_0042eea0 { Class_0042c240* field_0; int field_4; int field_8; int field_c; Data_00432080* field_10; int field_14; int unknown_18[4]; Class_0042c240* field_28; int field_2c; int unknown_30[7]; int field_4c; int unknown_50[52]; Data_004309f0_3* field_120; int unknown_124[1]; float field_128; int unknown_12c[75]; int field_258; int field_25c; int unknown_260[61]; int field_354; int unknown_358[1877]; float field_20ac; int field_20b0; int field_20b4; int field_20b8; int field_20bc; int field_20c0; void sub_004313c0(); void sub_00431b60(int a1); };
struct Class_0042f500 { int field_0; Class_0040cdd0* field_4; int unknown_8[2]; Data_0042f670_4* field_10; int field_14; int unknown_18[4]; Class_0042c240* field_28; int field_2c; int unknown_30[7]; Class_0040cdd0* field_4c; int unknown_50[130]; int field_258; int field_25c; int unknown_260[54]; int field_338; int field_33c; int field_340; int field_344; int field_348; int field_34c; int field_350; int field_354; int field_358; int field_35c; int field_360; int field_364; void sub_00435df0(int); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_00432080 { Class_00434f60* field_0; Data_00431b60* field_4; Data_00431b60_2* field_8; int field_c; int* field_10; Data_004311f0* field_14; Data_00000000_227* field_18; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_004ff480[];
extern char DAT_004ff488[];
extern char DAT_004ff48c[];
extern char DAT_004ff490[];
void sub_00422060(Data_00422060*);
void sub_004262e0();
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void call(int); };

void Class_0042eea0::sub_00431b60(int a1)
{
    Data_00422060_18 o0;
    Class_00434f60* i2;
    Data_00431b60* i3;
    Data_00431b60_2* i4;
    int i5;
    ((Class_0042f500*)((int)this))->sub_00435df0(a1);
    if ((char)a1 == 0) {
        sub_004262e0();
        return;
    }
    if (this->field_14 <= 0) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o0.field_c = 461;
        sub_00422060((Data_00422060*)&o0);
    }
    i2 = this->field_10->field_0;
    ((V0 *)((int)i2))->call(*(int*)DAT_004ff490);
    if (this->field_14 <= 1) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o0.field_c = 461;
        sub_00422060((Data_00422060*)&o0);
    }
    i3 = this->field_10->field_4;
    ((V0 *)((int)i3))->call(*(int*)DAT_004ff480);
    if (this->field_14 <= 2) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o0.field_c = 461;
        sub_00422060((Data_00422060*)&o0);
    }
    i4 = this->field_10->field_8;
    ((V0 *)((int)i4))->call(*(int*)DAT_004ff488);
    if (this->field_14 <= 3) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o0.field_c = 461;
        sub_00422060((Data_00422060*)&o0);
    }
    i5 = this->field_10->field_c;
    ((V0 *)i5)->call(*(int*)DAT_004ff48c);
    sub_004313c0();
}
