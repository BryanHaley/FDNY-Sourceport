struct Class_0041aef0;
struct Data_00000000_87;
struct Data_0041aef0;
struct Data_0041c180_3;
struct Data_0041c310;
struct Data_0041c410;
struct Class_0041aef0 { Data_0041c410* field_0; int field_4; char field_8; char unknown_9; char unknown_a; char unknown_b; int* field_c; Data_0041c180_3* field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; Data_0041c310* field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; char field_34; void sub_0041aef0(Data_0041aef0* a1); };
struct Data_00000000_87 { int unknown_0[1]; unsigned short field_4; };
struct Data_0041aef0 { Data_00000000_87* field_0; };
char sub_00407fa0(int a1, int a2, int a3);
template<class A1, class A2, class A3> __forceinline char sub_00407fa0(A1 a1, A2 a2, A3 a3) { return sub_00407fa0((int)a1, (int)a2, (int)a3); } 
__declspec(noinline) char sub_00407fa0(int a1, int a2, int a3)
{
    return (char)a1;
}

struct V0 { virtual void s0(); virtual void s1(); virtual void call(int, int); };

void Class_0041aef0::sub_0041aef0(Data_0041aef0* a1)
{
    Data_0041aef0* i1;
    int i2;
    Data_00000000_87* i3;
    int i4;
    Class_0041aef0* i5;
    int i6;
    i1 = a1;
    a1 = (Data_0041aef0*)i1->field_0->field_4;
    i2 = this->field_4;
    ((V0 *)i2)->call((int)&a1, 2);
    i3 = i1->field_0;
    i4 = 0;
    i5 = this;
    if (*(int *)&i3->field_4 > 0) {
        do {
            i5 = (Class_0041aef0*)((int)((int)((int)i5 >> 8)) << 8 | *(unsigned char *)((int)i3 + 12 + i4));
            i6 = this->field_4;
            *(char *)&a1 = sub_00407fa0(*(char *)((int)i3 + 12 + i4), (int)i1, i4);
            ((V0 *)i6)->call((int)&a1, 1);
            i3 = i1->field_0;
            i4 = i4 + 1;
        } while (i4 < *(int *)&i3->field_4);
    }
}
