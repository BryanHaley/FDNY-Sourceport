struct Class_00401a00;
struct Class_00490ab0;
struct Data_00000000_582;
struct Data_00401040;
struct Data_00422060;
struct Data_0045e760_2;
struct Data_00490bb0_5;
struct Data_00490bb0_7;
struct Class_0045e760 { Data_00000000_582* field_0; int field_4; int sub_0045e760(Data_0045e760_2* a1, float* a2, float* a3, float* a4); };
struct Class_00490ab0 { char field_0; char unknown_1; char unknown_2; char unknown_3; Data_00490bb0_5* field_4; int unknown_8[1]; int field_c; int field_10; int field_14; float field_18; Data_00490bb0_7* field_1c; void sub_00490bb0(int, float*, float*, float*, float*, float*, float*, int*); };
struct Data_00000000_582 { Class_00490ab0* field_0; Class_00490ab0* field_4; Class_00490ab0* field_8; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_0045e760_2 { int unknown_0[4]; int field_10; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);

int Class_0045e760::sub_0045e760(Data_0045e760_2* a1, float* a2, float* a3, float* a4)
{
    int o0[1];
    int o1[1];
    Data_00422060_18 o2;
    double f5;
    Data_0045e760_2* i6;
    float* i7;
    float* i10;
    Data_0045e760_2* i11;
    int* i12;
    if (this->field_4 != 3) {
        return 0;
    }
    f5 = *(float *)&a1;
    if (f5 > 1.0) {
        do {
            f5 = f5 - 1.0;
        } while (f5 > 1.0);
        *(float *)&a1 = (float)f5;
    }
    i6 = a1;
    i7 = a2;
    this->field_0->field_0->sub_00490bb0((int)i6, i7, (float*)((int)i7 + 4), (float*)((int)i7 + 8), (float*)((int)o1), (float*)((int)o0), (float*)((int)&a2), (int*)((int)&a1));
    i12 = (int*)((int)this + 4);
    if (*i12 <= 1) {
        memset((void *)((int)&o2), 0, 24);
        o2.field_0 = 1;
        o2.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
        o2.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o2.field_c = 461;
        sub_00422060((Data_00422060*)&o2);
    }
    i10 = (float*)((int)o0);
    this->field_0->field_4->sub_00490bb0((int)i6, a3, (float*)((int)a3 + 4), (float*)((int)a3 + 8), (float*)((int)o1), i10, (float*)((int)&a2), (int*)((int)&a1));
    if (this->field_4 <= 2) {
        memset((void *)((int)&o2), 0, 24);
        o2.field_0 = 1;
        o2.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
        o2.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o2.field_c = 461;
        sub_00422060((Data_00422060*)&o2);
    }
    this->field_0->field_8->sub_00490bb0((int)i6, a4, (float*)((int)a4 + 4), (float*)((int)a4 + 8), (float*)((int)o1), (float*)((int)o0), (float*)((int)&a2), (int*)((int)&a1));
    i11 = a1;
    if ((int)i11 == 0) {
        return 0;
    }
    return i11->field_10;
}
