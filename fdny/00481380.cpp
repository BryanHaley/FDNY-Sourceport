struct Class_00481380 { int field_0; int unknown_4[1]; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int sub_00481380(int a1, int a2, int a3, int a4); };
struct Local_00481380_0 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; };
struct Local_00481380_1_a8 { int field_0; int field_4; int field_8; int field_c; int unknown_10[2]; int field_18; int field_1c; int field_20; int unknown_24[33]; };
struct Local_00481380_2_64 { int unknown_0[1]; int field_4; int unknown_8[23]; };
struct Local_00481380_3 { int field_0; int field_4; };
extern char DAT_004e3680[];
extern "C" __declspec(dllimport) int __stdcall mixerGetNumDevs();
extern "C" __declspec(dllimport) int __stdcall mixerOpen(int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall mixerGetLineInfoA(int, int, int);
extern "C" __declspec(dllimport) int __stdcall mixerGetLineControlsA(int, int, int);

int Class_00481380::sub_00481380(int a1, int a2, int a3, int a4)
{
    Local_00481380_0 o0;
    Local_00481380_1_a8 o1;
    Local_00481380_2_64 o2;
    Local_00481380_3 o3;
    int* i4;
    int i6;
    int i7;
    int i10;
    int i11;
    int i12;
    int i13;
    int i15;
    int i16;
    int i17;
    i4 = (int*)((int)this + 4);
    this->field_0 = (int)DAT_004e3680;
    *i4 = 0;
    this->field_8 = 0;
    this->field_c = 0;
    this->field_10 = 0;
    this->field_14 = 0;
    if ((unsigned int)mixerGetNumDevs() >= 1) {
        i6 = mixerOpen((int)i4, 0, a1, 0, 0x10000);
        this->field_c = i6;
        if (i6 == 0) {
            i7 = *i4;
            o1.field_0 = 168;
            o1.field_18 = a2;
            if (mixerGetLineInfoA(i7, (int)&o1, -2147483645) == 0) {
                if (a3 != 4107) {
                    i10 = o1.field_20;
                    i11 = o1.field_4;
                    i13 = 0;
                    if ((unsigned int)i10 > 0) {
                        do {
                            i12 = *i4;
                            o1.field_0 = 168;
                            o1.field_8 = i13;
                            o1.field_4 = i11;
                            if (mixerGetLineInfoA(i12, (int)&o1, 1) == 0) {
                                if (o1.field_18 == a3) {
                                    break;
                                }
                            } else {
                                goto L4814f1;
                            }
                            i13 = i13 + 1;
                        } while ((unsigned int)i13 < (unsigned int)i10);
                    }
                }
                o0.field_4 = o1.field_c;
                o0.field_8 = a4;
                o0.field_0 = 24;
                o0.field_c = 1;
                o0.field_10 = 148;
                o0.field_14 = (int)&o2;
                if (mixerGetLineControlsA(*i4, (int)&o0, -2147483646) == 0) {
                    i15 = o2.field_4;
                    this->field_8 = i15;
                    i16 = o1.field_1c;
                    this->field_10 = i16;
                    if ((unsigned int)i16 > 0) {
                        this->field_10 = i16 - 1;
                    }
                    i17 = o3.field_4;
                    this->field_18 = o3.field_0;
                    this->field_1c = i17;
                    this->field_14 = 1;
                }
            L4814f1:;
            }
        }
    }
    return (int)this;
}
