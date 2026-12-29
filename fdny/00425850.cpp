struct Class_00401a00;
struct Class_0040cdd0;
struct Class_0041ff40;
struct Class_004228f0;
struct Class_00423930;
struct Data_00000000_173;
struct Data_00000000_178;
struct Data_00401040;
struct Data_0040cdf0;
struct Data_00422060;
struct Data_0044f210;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Data_0040cdf0* field_0; Class_004228f0* field_4; Class_004228f0* field_8; int field_c; int field_10; int field_14; Class_0041ff40* field_18; Class_004228f0* field_1c; int field_20; int field_24; Class_0041ff40* field_28; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int unknown_54[1]; int field_58; int unknown_5c[2]; int field_64; int unknown_68[3]; int field_74; int field_78; int field_7c; int field_80; int field_84; int unknown_88[2]; int field_90; int unknown_94[1]; int field_98; int unknown_9c[4]; int field_ac; int unknown_b0[6]; int field_c8; int unknown_cc[6]; int field_e4; int unknown_e8[6]; int field_100; int unknown_104[6]; int field_11c; int unknown_120[27]; int field_18c; int unknown_190[6]; Data_0044f210* field_1a8; void sub_0043b6e0(Class_004228f0*); };
struct Class_00423930 { int field_0; int field_4; int field_8; int* field_c; Class_004228f0* field_10; Data_00000000_173* field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; void sub_004256f0(); };
struct Class_00425850 { Data_00000000_178* field_0; int field_4; int unknown_8[4]; int field_18; void sub_00425850(); };
struct Data_00000000_178 { Class_00423930* field_0; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
void sub_004b7b63(int);

void Class_00425850::sub_00425850()
{
    Data_00422060_18 o0;
    Data_00422060_18 o1;
    Data_00422060_18 o2;
    int i3;
    Class_00423930* i4;
    int* i5;
    i3 = 0;
    if (this->field_4 > 0) {
        i5 = (int*)((int)this + 4);
        do {
            if (i3 < 0 || i3 >= *i5) {
                memset((void *)((int)&o0), 0, 24);
                o0.field_0 = 1;
                o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                o0.field_c = 461;
                sub_00422060((Data_00422060*)&o0);
            }
            if ((int)((Data_00000000_178*)((int)this->field_0 + i3 * 4))->field_0 != 0) {
                if (i3 < 0 || i3 >= *i5) {
                    memset((void *)((int)&o1), 0, 24);
                    o1.field_0 = 1;
                    o1.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                    o1.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                    o1.field_c = 461;
                    sub_00422060((Data_00422060*)&o1);
                }
                i4 = ((Data_00000000_178*)((int)this->field_0 + i3 * 4))->field_0;
                if ((int)i4 != 0) {
                    i4->sub_004256f0();
                    sub_004b7b63((int)i4);
                }
                if (i3 < 0 || i3 >= *i5) {
                    memset((void *)((int)&o2), 0, 24);
                    o2.field_0 = 1;
                    o2.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                    o2.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                    o2.field_c = 461;
                    sub_00422060((Data_00422060*)&o2);
                }
                ((Data_00000000_178*)((int)this->field_0 + i3 * 4))->field_0 = 0;
            }
            i3 = i3 + 1;
        } while (i3 < *i5);
    }
    if (this->field_4 != 0) {
        ((Class_0040cdd0*)((int)this))->sub_0043b6e0(0);
    }
    this->field_18 = 0;
}
