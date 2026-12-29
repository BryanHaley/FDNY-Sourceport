struct Class_00401a00;
struct Class_0040baa0;
struct Class_0042c240;
struct Data_00401040;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_00421240_2;
struct Data_00422060;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0040baa0(); };
struct Class_00421240 { int field_0; int unknown_4[1]; int field_8; int unknown_c[1]; Data_00421240_2* field_10; int field_14; char field_18; int sub_00421240(char* a1, int a2, int a3); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; int unknown_18[2]; int field_20; };
struct Data_00421240_2 { int unknown_0[1]; int field_4; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);

int Class_00421240::sub_00421240(char* a1, int a2, int a3)
{
    Data_00422060_18 o0;
    Data_00421240_2* i1;
    int i3;
    int i5;
    int i7;
    unsigned char c9;
    char c10;
    char* i11;
    int i12;
    Data_00422060* i13;
    int* i14;
    Class_0040baa0* i15;
    int* i17;
    i1 = this->field_10;
    i12 = i1->field_4;
    c9 = (char)a3;
    if (i12 != 0) {
        if (i1->field_4 <= 0) {
            i13 = (Data_00422060*)&o0;
            memset((void *)((int)i13), 0, 24);
            o0.field_0 = 1;
            o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
            o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
            o0.field_c = 102;
            sub_00422060((Data_00422060*)&o0);
        }
        i15 = (Class_0040baa0*)((int)this + 16);
        i14 = (int*)((int)this + 16);
        if (i15->field_0->field_0 > 1) {
            i15->sub_0040baa0();
        }
        i14 = (int*)(*i14 + 4);
        i3 = *i14;
        i17 = (int*)((int)this + 16);
        i7 = *i17 + 20;
        i5 = a3 - this->field_14;
        i5 = i5 % i3;
        if (i5 < 0) {
            i5 = i5 + i3;
        }
        i11 = (char*)((int)this + 24);
        if (*i11 == 0) {
            i1 = (Data_00421240_2*)a2;
            if (a2 > 0) {
                do {
                    *a1 = *(char *)(i7 + i5) ^ *a1;
                    a1 = (char*)((int)a1 + 1);
                    i5 = i5 + 1;
                    if (i5 >= i3) {
                        i5 = 0;
                    }
                    a2 = a2 - 1;
                    i1 = (Data_00421240_2*)a2;
                } while (a2 != 0);
            }
            goto L421315;
        }
        i1 = (Data_00421240_2*)a2;
        if (a2 > 0) {
            do {
                c10 = (char)(c9 + 1);
                *a1 = *(char *)(i5 + i7) ^ *a1 ^ c9;
                a1 = (char*)((int)a1 + 1);
                i5 = i5 + 1;
                if (i5 >= i3) {
                    i5 = 0;
                }
                a2 = a2 - 1;
                c9 = c10;
            } while (a2 != 0);
            return a2;
        }
    L421315:;
    }
    return (int)i1;
}
