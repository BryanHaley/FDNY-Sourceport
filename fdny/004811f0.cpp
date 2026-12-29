struct Class_004811f0 { int field_0; int unknown_4[1]; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int sub_004811f0(int a1, int a2, int a3); };
struct Local_004811f0_0 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; };
struct Local_004811f0_1_a8 { int field_0; int field_4; int field_8; int field_c; int unknown_10[2]; int field_18; int field_1c; int field_20; int unknown_24[33]; };
struct Local_004811f0_2_64 { int unknown_0[1]; int field_4; int unknown_8[23]; };
struct Local_004811f0_3 { int field_0; int field_4; };
extern char DAT_004e3680[];
extern "C" __declspec(dllimport) int __stdcall mixerGetNumDevs();
extern "C" __declspec(dllimport) int __stdcall mixerOpen(int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall mixerGetLineInfoA(int, int, int);
extern "C" __declspec(dllimport) int __stdcall mixerGetLineControlsA(int, int, int);

int Class_004811f0::sub_004811f0(int a1, int a2, int a3)
{
    Local_004811f0_0 o0;
    Local_004811f0_1_a8 o1;
    Local_004811f0_2_64 o2;
    Local_004811f0_3 o3;
    int* i4;
    int i5;
    int i6;
    int i9;
    int i10;
    int i11;
    int i12;
    int i14;
    int i15;
    i4 = (int*)((int)this + 4);
    this->field_0 = (int)DAT_004e3680;
    *i4 = 0;
    this->field_8 = 0;
    this->field_c = 0;
    this->field_10 = 0;
    this->field_14 = 0;
    if ((unsigned int)mixerGetNumDevs() >= 1) {
        i5 = mixerOpen((int)i4, 0, 0, 0, 0);
        this->field_c = i5;
        if (i5 == 0) {
            i6 = *i4;
            o1.field_0 = 168;
            o1.field_18 = a1;
            if (mixerGetLineInfoA(i6, (int)&o1, -2147483645) == 0) {
                if (a2 != 4107) {
                    i9 = o1.field_20;
                    i10 = o1.field_4;
                    i12 = 0;
                    if ((unsigned int)i9 > 0) {
                        do {
                            i11 = *i4;
                            o1.field_0 = 168;
                            o1.field_8 = i12;
                            o1.field_4 = i10;
                            if (mixerGetLineInfoA(i11, (int)&o1, 1) == 0) {
                                if (o1.field_18 == a2) {
                                    break;
                                }
                            } else {
                                goto L481356;
                            }
                            i12 = i12 + 1;
                        } while ((unsigned int)i12 < (unsigned int)i9);
                    }
                }
                o0.field_4 = o1.field_c;
                o0.field_8 = a3;
                o0.field_0 = 24;
                o0.field_c = 1;
                o0.field_10 = 148;
                o0.field_14 = (int)&o2;
                if (mixerGetLineControlsA(*i4, (int)&o0, -2147483646) == 0) {
                    i14 = o1.field_1c;
                    this->field_8 = o2.field_4;
                    this->field_10 = i14;
                    if ((unsigned int)i14 > 0) {
                        this->field_10 = i14 - 1;
                    }
                    i15 = o3.field_4;
                    this->field_18 = o3.field_0;
                    this->field_1c = i15;
                    this->field_14 = 1;
                }
            L481356:;
            }
        }
    }
    return (int)this;
}
