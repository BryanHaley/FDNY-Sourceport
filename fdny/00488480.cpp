struct Class_004011c0;
struct Class_00401a00;
struct Class_0040cdd0;
struct Class_0041ae50;
struct Class_0041aff0;
struct Class_0041bdf0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_00454730;
struct Class_004869f0;
struct Class_00486a90;
struct Data_00000000_807;
struct Data_00401040;
struct Data_0041aff0;
struct Data_0041b3f0_8;
struct Data_00422060;
struct Data_0044f210;
struct Data_00454330;
struct Data_004543b0;
struct Data_004590c0;
struct Data_00488480;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_00429fe0(int); void sub_0043b6e0(int); };
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_00487fd0(); int sub_004880c0(int*, Data_0041b3f0_8*); };
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0041aff0(); void sub_00454330(Data_00454330*); void sub_00471760(int); };
struct Class_0041bdf0 { Class_00454730* field_0; Class_00454730* field_4; Data_004543b0* field_8; int field_c; void sub_00432a60(); void sub_00432e20(Class_00454730*); };
struct Class_0041bdf0_c { Class_00454730* field_0; Class_00454730* field_4; Data_004543b0* field_8; };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_0042c240* field_14; };
struct Class_004869f0 { int unknown_0[1]; int field_4; int field_8; int field_c; int* field_10; int field_14; int field_18; int field_1c; void sub_004869f0(Class_00486a90*); };
struct Class_00488480 { int unknown_0[8]; int* field_20; void sub_00488480(Data_00488480* a1); };
struct Data_00000000_807 { int unknown_0[1]; int field_4; };
struct Data_0041aff0 { int field_0; int field_4; int field_8; int field_c; Data_00454330* field_10; Data_004543b0* field_14; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_00488480 { int unknown_0[8]; Data_00000000_807* field_20; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
extern "C" void sub_004b7585(int);
void sub_004b7b63(int);
// State 0: its destructor is not called and cannot be inlined.
// State 1: used where it is not there.

void Class_00488480::sub_00488480(Data_00488480* a1)
{
    Class_0041bdf0_c o0;
    Data_00422060_18 o1;
    Class_0041ae50* i2;
    Data_004543b0* i4;
    Class_0040cdd0* i5;
    Class_00486a90* i6;
    Data_0041b3f0_8* i7;
    Class_004869f0* i8;
    Class_00454730* i9;
    Class_00454730* i10;
    Class_004011c0* i11;
    Class_00454730* i12;
    Class_0041aff0* i13;
    int i14;
    Class_0041aff0* i15;
    int i16;
    int i17;
    Class_0041aff0* i18;
    i2 = (Class_0041ae50*)((int)this + 4);
    i2->sub_00487fd0();
    ((Class_0041bdf0*)&o0)->sub_00432e20((Class_00454730*)((int)a1 + 4));
    while ((int)o0.field_0 != 0) {
        i4 = o0.field_8;
        if ((int)i4 == 0) {
            break;
        }
        i5 = i2->field_0;
        i6 = (Class_00486a90*)((int)i4 + 12);
        i7 = (Data_0041b3f0_8*)((int)i4 + 44);
        if ((int)i5 != 0 && i5->field_4 != 0) {
            i5->sub_0043b6e0(0);
        }
        i8 = (Class_004869f0*)(i2->sub_004880c0((int*)((int)i2 + 20), i7) + 12);
        i8->sub_004869f0(i6);
        ((Class_0041bdf0*)&o0)->sub_00432a60();
    }
    i9 = o0.field_4;
    if (i9->field_0 > 1) {
        ((Class_0041aff0*)((int)&o0 + 4))->sub_0041aff0();
        i9 = o0.field_4;
    }
    if (i9->field_4 != 0) {
        ((Class_0041aff0*)((int)&o0 + 4))->sub_00471760(0);
        i9 = o0.field_4;
    }
    if ((int)i9 != 0) {
        i9->field_0 = i9->field_0 - 1;
        i10 = o0.field_4;
        if (i10->field_0 <= 0) {
            i11 = i10->field_10;
            if ((int)i11 != 0) {
                sub_004b7b63((int)i11);
                i10 = o0.field_4;
            }
            sub_004b7585((int)i10);
            o0.field_4 = 0;
        }
    }
    i12 = o0.field_0;
    if ((int)i12 != 0) {
        ((Class_0040cdd0*)i12->field_0)->sub_00429fe0((int)&o0);
        o0.field_0 = 0;
    }
    i13 = (Class_0041aff0*)((int)this + 32);
    if (*this->field_20 > 1) {
        i13->sub_0041aff0();
    }
    if (i13->field_0->field_4 != 0) {
        i13->sub_00471760(0);
    }
    i14 = a1->field_20->field_4;
    i15 = (Class_0041aff0*)((int)a1 + 32);
    i16 = 0;
    if (i14 > 0) {
        i17 = 20;
        i18 = i13;
        do {
            if (i17 < 20 || i16 >= i15->field_0->field_4) {
                memset((void *)((int)&o1), 0, 24);
                o1.field_0 = 1;
                o1.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                o1.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                o1.field_c = 102;
                sub_00422060((Data_00422060*)&o1);
                i18 = i13;
            }
            if (i15->field_0->field_0 > 1) {
                i15->sub_0041aff0();
            }
            i18->sub_00454330((Data_00454330*)((int)i15->field_0 + i17));
            i16 = i16 + 1;
            i17 = i17 + 4;
        } while (i16 < i15->field_0->field_4);
    }
}
