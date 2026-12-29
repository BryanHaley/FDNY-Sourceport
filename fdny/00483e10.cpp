struct Class_004011c0;
struct Class_0040cdd0;
struct Class_0041aff0;
struct Class_0041bdf0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_00454730;
struct Class_00483c80;
struct Data_0041aff0;
struct Data_0044be90;
struct Data_0044f210;
struct Data_004543b0;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Local_00483e10_1;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_00429fe0(int); };
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0041aff0(); void sub_00471760(int); };
struct Class_0041bdf0 { Class_00454730* field_0; Class_00454730* field_4; Data_004543b0* field_8; int field_c; void sub_00432a60(); void sub_00454690(Class_00454730*); };
struct Class_0041bdf0_c { Class_00454730* field_0; Class_00454730* field_4; Data_004543b0* field_8; };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_0042c240* field_14; int sub_00483e10(Data_0044be90* a1); };
struct Class_00483c80 { int field_0; int field_4; int unknown_8[1]; int field_c; char sub_00483c80(Data_0044be90*); };
struct Data_004543b0 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; unsigned short field_c; char unknown_e; char unknown_f; float field_10; int unknown_14[1]; int field_18; int unknown_1c[1]; int field_20; int field_24; int unknown_28[2]; int field_30; };
struct Local_00483e10_1 { int unknown_0[1]; float field_4; };
extern "C" void sub_004b7585(int);
void sub_004b7b63(int);
// State 0: its destructor is not called and cannot be inlined.
// State 1: used where it is not there.

int Class_00454730::sub_00483e10(Data_0044be90* a1)
{
    Class_0041bdf0_c o0;
    Local_00483e10_1* i1;
    Data_004543b0* i3;
    Data_004543b0* i4;
    Class_00454730* i5;
    Class_00454730* i6;
    Class_004011c0* i7;
    Class_00454730* i8;
    i1 = 0;
    ((Class_0041bdf0*)&o0)->sub_00454690(this);
    while ((int)o0.field_0 != 0) {
        i3 = o0.field_8;
        if ((int)i3 == 0) {
            break;
        }
        if ((char)((Class_00483c80*)((int)i3 + 12))->sub_00483c80(a1) != 0) {
            i4 = o0.field_8;
            if ((int)i1 == 0 || !(i1->field_4 < i4->field_10)) {
                i1 = (Local_00483e10_1*)((int)i4 + 12);
            }
        }
        ((Class_0041bdf0*)&o0)->sub_00432a60();
    }
    i5 = o0.field_4;
    if (i5->field_0 > 1) {
        ((Class_0041aff0*)((int)&o0 + 4))->sub_0041aff0();
        i5 = o0.field_4;
    }
    if (i5->field_4 != 0) {
        ((Class_0041aff0*)((int)&o0 + 4))->sub_00471760(0);
        i5 = o0.field_4;
    }
    if ((int)i5 != 0) {
        i5->field_0 = i5->field_0 - 1;
        i6 = o0.field_4;
        if (i6->field_0 <= 0) {
            i7 = i6->field_10;
            if ((int)i7 != 0) {
                sub_004b7b63((int)i7);
                i6 = o0.field_4;
            }
            sub_004b7585((int)i6);
            *(float *)&o0.field_4 = 0.0f;
        }
    }
    i8 = o0.field_0;
    if ((int)i8 != 0) {
        ((Class_0040cdd0*)i8->field_0)->sub_00429fe0((int)&o0);
    }
    return (int)i1;
}
