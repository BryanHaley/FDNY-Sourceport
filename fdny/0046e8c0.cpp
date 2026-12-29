struct Class_004011c0;
struct Class_0041aff0;
struct Class_0041bdf0;
struct Class_0042c240;
struct Class_00454730;
struct Data_0041aff0;
struct Data_00454330;
struct Data_004543b0;
struct Data_00486760;
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0041aff0(); int sub_00454330(Data_00454330* a1); void sub_00471760(int); template<class A1> __forceinline int sub_00454330(A1 a1) { return sub_00454330((Data_00454330*)a1); }  };
struct Class_0041bdf0 { Class_00454730* field_0; Class_00454730* field_4; Data_004543b0* field_8; int field_c; void sub_0046e8c0(); };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_0042c240* field_14; };
struct Data_0041aff0 { int field_0; int field_4; int field_8; int field_c; Data_00454330* field_10; Data_004543b0* field_14; };
struct Data_00454330 { Data_004543b0* field_0; };
struct Data_004543b0 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; int field_8; unsigned short field_c; char unknown_e; char unknown_f; float field_10; int unknown_14[1]; int field_18; int unknown_1c[1]; int field_20; int field_24; int unknown_28[2]; int field_30; };
void of_sub_00486760_00454330(Data_00486760*, Data_00454330*);
extern "C" int of_sub_004b7bfd_00454330(int, int);
__declspec(noinline) int Class_0041aff0::sub_00454330(Data_00454330* a1)
{
    Data_0041aff0* i0;
    int i1;
    Data_0041aff0* i2;
    int i3;
    int i4;
    Data_0041aff0* i6;
    if (this->field_0->field_0 > 1) {
        sub_0041aff0();
    }
    i0 = this->field_0;
    i1 = i0->field_4;
    i0->field_4 = i1 + 1;
    i2 = this->field_0;
    i3 = i2->field_4;
    if (i3 > 0) {
        i4 = i2->field_c;
        if (i4 != 1) {
            i3 = i3 - 1;
            i3 = i3 + (i4 - i3 % i4);
        }
    }
    if (i3 != i2->field_8) {
        i6 = (Data_0041aff0*)of_sub_004b7bfd_00454330((int)i2, i3 * 4 + 24);
        this->field_0 = i6;
        i6->field_8 = i3;
    }
    of_sub_00486760_00454330((Data_00486760*)((int)this->field_0 + 20 + i1 * 4), a1);
    return i1;
}


void Class_0041bdf0::sub_0046e8c0()
{
    int o0[1];
    Data_004543b0* i1;
    Class_0042c240* i3;
    int i4;
    int* i5;
    Data_004543b0* i7;
    Class_0041aff0* i8;
    bool c9;
    Data_00454330* i10;
    i8 = (Class_0041aff0*)((int)this + 4);
    if (i8->field_0->field_0 > 1) {
        i8->sub_0041aff0();
    }
    if (i8->field_0->field_4 != 0) {
        i8->sub_00471760(0);
    }
    if ((int)this->field_0 != 0) {
        i3 = this->field_0->field_14;
        i5 = (int*)((int)this->field_0 + 4);
        i7 = (Data_004543b0*)((unsigned int)i3 != 0 ? *i5 + (unsigned int)i3 : 0);
        this->field_8 = i7;
        i10 = (Data_00454330*)((int)o0);
        if ((int)i7 != 0) {
            for (;;) {
                i1 = this->field_8;
                i4 = i1->field_4;
                c9 = i4 == 0 || this->field_0->field_4 + i4 == 0;
                if (c9) {
                    break;
                }
                i10->field_0 = i1;
                i8->sub_00454330(i10);
                i4 = this->field_8->field_4;
                this->field_8 = (Data_004543b0*)(i4 != 0 ? this->field_0->field_4 + i4 : 0);
            }
        }
    }
}
