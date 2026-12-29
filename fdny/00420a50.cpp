struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042c240;
struct Class_0048e740;
struct Class_0049b810;
struct Data_00000000_417;
struct Data_00401040;
struct Data_00422060;
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_417* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0042b1f0* field_3bc; Class_00429d20* field_3c0; Class_00429d20* field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; Class_0048e740* field_6e8; int sub_00420a50(int a1); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Local_00420a50_0 { int field_0; };
struct Local_00420a50_1 { int field_0; };
struct C_004207a0 { void sub_004207a0(int); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
int sub_00422060(Data_00422060*);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual int call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(); };
struct V2 { virtual void s0(); virtual int call(int, int); };
struct V3 { virtual void s0(); virtual void s1(); virtual int call(int, int); };

int Class_00401a00::sub_00420a50(int a1)
{
    Local_00420a50_0 o0;
    Local_00420a50_1 o1;
    Data_00422060_18 o2;
    char o3[4100];
    int i5;
    int i6;
    int* i7;
    int i8;
    int i9;
    char c10;
    char c11;
    char c12;
    int* i13;
    int i14;
    int* i15;
    int i16;
    bool c17;
    i5 = a1;
    if (i5 < 0) {
        i5 = 0;
        a1 = 0;
    }
    c17 = (this->field_4 & 4) != 0;
    if (c17) {
        i6 = ((V0 *)((int)this))->call();
        o0.field_0 = i6;
        i7 = (int*)&o0;
        if (i5 <= i6) {
            i7 = (int*)((int)&a1);
        }
        i5 = *i7;
    }
    i8 = ((V1 *)((int)this))->call();
    i9 = i5 - i8;
    o0.field_0 = i9;
    if (i9 != 0) {
        c10 = i9 < 0;
        c11 = i9 == 0;
        if (c10) {
            ((C_004207a0 *)((int)this))->sub_004207a0((unsigned int)(*(unsigned char *)&this->field_4 >> 4) & -255);
            c10 = i9 < 0;
            c11 = i9 == 0;
        }
        if (!c11 && 0 == c10) {
            c12 = this->field_4;
            if ((c12 & 1) != 0) {
                o1.field_0 = 4096;
                do {
                    i13 = (int*)&o0;
                    if (i9 >= 4096) {
                        i13 = (int*)&o1;
                    }
                    i14 = *i13;
                    i8 = ((V2 *)((int)this))->call((int)o3, i14);
                    i9 = i9 - i8;
                    o0.field_0 = i9;
                    if (i9 != 0) {
                        continue;
                    }
                    return i8;
                } while (i8 == i14);
            } else {
                if ((c12 & 4) != 0) {
                    memset((void *)((int)o3), 0, 4096);
                    o1.field_0 = 4096;
                    do {
                        i15 = (int*)&o0;
                        if (i9 >= 4096) {
                            i15 = (int*)&o1;
                        }
                        i16 = *i15;
                        i8 = ((V3 *)((int)this))->call((int)o3, i16);
                        i9 = i9 - i16;
                        o0.field_0 = i9;
                    } while (i9 != 0);
                } else {
                    goto L420b59;
                }
            }
        } else {
        L420b59:;
            memset((void *)((int)&o2), 0, 24);
            o2.field_0 = 1;
            o2.field_4 = (Class_00401a00*)((int)"seek() not implemented");
            o2.field_8 = (Data_00401040*)((int)"\\Everblaze2\\Src\\BluelAPI\\Stream\\ByteStream.cpp");
            o2.field_c = 59;
            i8 = sub_00422060((Data_00422060*)&o2);
        }
    }
    return i8;
}
