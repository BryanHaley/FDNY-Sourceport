struct Class_0040cdd0;
struct Class_0041ff40;
struct Class_004228f0;
struct Data_0040cdf0;
struct Data_0044f210;
struct Data_0048fd10;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Data_0040cdf0* field_0; Class_004228f0* field_4; Class_004228f0* field_8; int field_c; int field_10; int field_14; Class_0041ff40* field_18; Class_004228f0* field_1c; int field_20; int field_24; Class_0041ff40* field_28; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int unknown_54[1]; int field_58; int unknown_5c[2]; int field_64; int unknown_68[3]; int field_74; int field_78; int field_7c; int field_80; int field_84; int unknown_88[2]; int field_90; int unknown_94[1]; int field_98; int unknown_9c[4]; int field_ac; int unknown_b0[6]; int field_c8; int unknown_cc[6]; int field_e4; int unknown_e8[6]; int field_100; int unknown_104[6]; int field_11c; int unknown_120[27]; int field_18c; int unknown_190[6]; Data_0044f210* field_1a8; void sub_0043b6e0(Class_004228f0*); };
struct Class_0048efb0 { Data_0048fd10* field_0; int field_4; int unknown_8[4]; int field_18; void sub_0048fd10(int a1); };
struct Data_0048fd10 { Class_0040cdd0* field_0; };
struct C_0048fb20 { int w[8]; C_0048fb20(Class_0041ff40*); };
extern "C" __declspec(dllimport) int geEngine_GetDriverSystem(int, ...);
extern "C" __declspec(dllimport) int geDriver_SystemGetNextDriver(int, ...);

void Class_0048efb0::sub_0048fd10(int a1)
{
    int i1;
    int i2;
    int i4;
    Class_0040cdd0* i5;
    Data_0048fd10* i6;
    int* i7;
    this->field_18 = a1;
    i1 = geEngine_GetDriverSystem(a1);
    i2 = geDriver_SystemGetNextDriver(i1, 0);
    if (i2 != 0) {
        do {
            i5 = (Class_0040cdd0*)(int)new C_0048fb20((Class_0041ff40*)i2);
            i4 = 0;
            i7 = (int*)((int)this + 4);
            if (*i7 > 0) {
                i6 = this->field_0;
                do {
                    if ((int)i6->field_0 == 0) {
                        goto L48fda2;
                    }
                    i4 = i4 + 1;
                    i6 = (Data_0048fd10*)((int)i6 + 4);
                } while (i4 < this->field_4);
            }
            ((Class_0040cdd0*)((int)this))->sub_0043b6e0((Class_004228f0*)(i4 + 1));
        L48fda2:;
            ((Data_0048fd10*)((int)this->field_0 + i4 * 4))->field_0 = i5;
            i2 = geDriver_SystemGetNextDriver(i1, i2);
        } while (i2 != 0);
    }
}
