struct of_H0_00429d20;
struct of_H1_00429d20;
struct Class_00429d20;
struct Class_0049c0c0;
struct Class_0049c1b0;
struct Data_00422060;
struct Data_00429c00;
struct Local_00429d20_3;
struct Local_0049c1b0_6;
struct Class_00429d20 { int field_0; Data_00429c00* field_4; Data_00429c00* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00* field_10; Data_00429c00* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_00429d20(int a1); template<class A1> __forceinline void sub_00429d20(A1 a1) { sub_00429d20((int)a1); }  };
struct Class_0049c1b0 { int field_0; int field_4; int field_8; int field_c; char field_10; char field_11; char unknown_12; char unknown_13; Data_00429c00* field_14; Data_00429c00* field_18; int field_1c; int unknown_20[3]; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; void sub_0049c1b0(int a1, int a2); };
struct Data_00429c00 { Class_0049c0c0* field_0; Data_00429c00* field_4; char field_8; };
struct Local_00429d20_3 { int unknown_0[1]; int field_4; };
struct Local_0049c1b0_6 { int unknown_0[1]; int field_4; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void of_sub_00422060_00429d20(Data_00422060*);
struct of_H0_00429d20 {
    __forceinline int then(int i2) {
    int o5[6];
        if (i2 < 0 || i2 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o5), 0, 24);
            *(int *)((int)o5) = 1;
            *(int *)((int)o5 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o5 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o5 + 12) = 461;
            of_sub_00422060_00429d20((Data_00422060*)((int)o5));
        }
        return *(int *)((int)this) + i2 * 4;
    }
};
struct of_H1_00429d20 {
    __forceinline int then(int i2) {
    int o6[6];
        if (i2 < 0 || i2 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o6), 0, 24);
            *(int *)((int)o6) = 1;
            *(int *)((int)o6 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o6 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o6 + 12) = 461;
            of_sub_00422060_00429d20((Data_00422060*)((int)o6));
        }
        return *(int *)((int)this) + i2 * 4;
    }
};
__declspec(noinline) void Class_00429d20::sub_00429d20(int a1)
{
    int i2;
    Local_00429d20_3* i3;
    i2 = 0;
    if (this->field_2c > 0) {
        do {
            if (*(int *)((of_H1_00429d20 *)((int)this + 40))->then(i2) != 0) {
                i3 = (Local_00429d20_3*)(*(int *)((of_H0_00429d20 *)((int)this + 40))->then(i2));
                if (i3->field_4 == a1) {
                    *(float *)&i3->field_4 = 0.0f;
                }
            }
            i2 = i2 + 1;
        } while (i2 < this->field_2c);
    }
}

void sub_004b7b63(int);
struct V0 { virtual void s0(); virtual void call(int, int); };
struct V1 { virtual void s0(); virtual void s1(); virtual int call(int, int); };

void Class_0049c1b0::sub_0049c1b0(int a1, int a2)
{
    Class_00429d20* i1;
    Data_00429c00* i2;
    Class_0049c0c0* i3;
    int* i4;
    Local_0049c1b0_6* i6;
    Data_00429c00* i7;
    Data_00429c00* i9;
    int* i11;
    char* i12;
    int* i13;
    Data_00429c00* i15;
    int* i16;
    int* i17;
    i1 = (Class_00429d20*)((int)this + 4);
    i9 = i1->field_10;
    i1->field_4 = i9;
    i1->field_8 = 0;
    i1->field_c = 0;
    i12 = (char*)((int)i1 + 13);
    *i12 = 1;
    i11 = (int*)((int)i1 + 4);
    for (;;) {
        i2 = (Data_00429c00*)(*i11);
        if ((int)i2 == 0) {
            break;
        }
        i13 = (int*)((int)i1 + 24);
        i17 = (int*)((int)i1 + 16);
        if (i1->field_d != 0) {
            i1->field_d = 0;
            i3 = i2->field_0;
        L49c20a:;
            if ((int)i3 == 0) {
                break;
            }
            ((V0 *)((int)i3))->call(a1, a2);
            if (((V1 *)((int)i3))->call(a1, a2) == 1) {
                continue;
            }
            i6 = (Local_0049c1b0_6*)(*i11);
            i7 = i1->field_8;
            i15 = (Data_00429c00*)i6->field_4;
            *i11 = (int)i15;
            if ((int)i7 != 0) {
                i7->field_4 = i15;
            }
            if (*i17 == (int)i6) {
                *i17 = (int)i15;
            }
            if ((int)i1->field_14 == (int)i6) {
                i1->field_14 = i1->field_8;
            }
            if ((int)i1->field_14 == 0) {
                i9 = (Data_00429c00*)(*i17);
                if ((int)i9 != 0) {
                    i1->field_14 = i9;
                }
            }
            i1->sub_00429d20((int)i6);
            sub_004b7b63((int)i6);
            *i13 = *i13 - 1;
            i1->field_c = 1;
            continue;
        }
        if (i1->field_c != 0) {
            i4 = (int*)(*i11);
            i1->field_c = 0;
            i3 = (Class_0049c0c0*)(*i4);
            goto L49c20a;
        }
        i1->field_8 = i2;
        i16 = (int*)(*i11 + 4);
        i15 = (Data_00429c00*)(*i16);
        *i11 = (int)i15;
        if ((int)i15 == 0) {
            break;
        }
        i15 = (Data_00429c00*)((int)i15->field_0);
        i3 = (Class_0049c0c0*)i15;
        goto L49c20a;
    }
}
