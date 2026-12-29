struct Class_0042c240;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct Local_0045a6c0_10;
struct Local_0045a6c0_12;
struct Local_0045a6c0_14;
struct Local_0045a6c0_16;
struct Local_0045a6c0_2;
struct Local_0045a6c0_22;
struct Local_0045a6c0_25;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; int sub_0045a6c0(); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
struct Data_004211f0_2 { char field_0; char unknown_1; char unknown_2; char unknown_3; int unknown_4[2]; int field_c; };
struct Local_0045a6c0_10 { int unknown_0[3]; int field_c; };
struct Local_0045a6c0_12 { int unknown_0[3]; int field_c; };
struct Local_0045a6c0_14 { int unknown_0[3]; int field_c; };
struct Local_0045a6c0_16 { int unknown_0[3]; int field_c; };
struct Local_0045a6c0_2 { int unknown_0[3]; int field_c; };
struct Local_0045a6c0_22 { int unknown_0[3]; int field_c; };
struct Local_0045a6c0_25 { int unknown_0[3]; int field_c; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct S12 { int w[3]; };
int sub_004a5a84(int);
extern "C" int sub_004b7bfd(int, int);
extern "C" int sub_004b7dd1(int);

int Class_0040baa0::sub_0045a6c0()
{
    Data_0040baa0* i0;
    Data_0040baa0* i1;
    Local_0045a6c0_2* i2;
    Data_004211f0_2* i3;
    int i4;
    int i5;
    int i7;
    Data_0040baa0* i8;
    int i9;
    Local_0045a6c0_10* i10;
    Local_0045a6c0_12* i12;
    Local_0045a6c0_14* i14;
    Local_0045a6c0_16* i16;
    int i18;
    int i19;
    Data_0040baa0* i20;
    int i21;
    Local_0045a6c0_22* i22;
    int i23;
    int i24;
    Local_0045a6c0_25* i25;
    i0 = this->field_0;
    i0->field_0 = i0->field_0 - 1;
    *(float *)&this->field_0 = 0.0f;
    i1 = (Data_0040baa0*)sub_004b7dd1(36);
    this->field_0 = i1;
    memset((void *)((int)i1), 0, 36);
    this->field_0->field_0 = 1;
    this->field_0->field_c = i0->field_c;
    if ((int)i0->field_10 != 0) {
        i2 = (Local_0045a6c0_2*)sub_004a5a84(16);
        if ((int)i2 != 0) {
            i3 = i0->field_10;
            *(S12 *)((int)i2) = *(S12 *)((int)i3);
            i2->field_c = i3->field_c;
        } else {
            i2 = 0;
        }
        *(int *)((char*)((int)this->field_0) + 16 ? (int)this->field_0 + 16 : 0) = (int)i2;
    }
    i4 = i0->field_4;
    i7 = i4;
    if (i4 > 0) {
        i5 = this->field_0->field_c;
        i7 = i4;
        if (i5 != 1) {
            i7 = i4 - 1;
            i7 = i7 + (i5 - i7 % i5);
        }
    }
    i8 = this->field_0;
    if (i7 != i8->field_8) {
        i8 = (Data_0040baa0*)sub_004b7bfd((int)i8, i7 * 16 + 36);
        this->field_0 = i8;
        i8->field_8 = i7;
    }
    i19 = 0;
    if (i4 >= 4) {
        i8 = (Data_0040baa0*)((int)i0 + 48);
        i18 = 3;
        i19 = 0;
        i20 = i0;
        for (;;) {
            i9 = -48 - (int)i0 + (int)i8;
            i10 = (Local_0045a6c0_10*)(i9 + 20 + (int)this->field_0);
            if ((int)i10 != 0) {
                *(S12 *)((int)i10) = *(S12 *)((int)i8 - 28);
                i10->field_c = *(int *)((int)i8 - 16);
                i20 = i0;
            }
            i12 = (Local_0045a6c0_12*)(i9 + 36 + (int)this->field_0);
            if ((int)i12 != 0) {
                *(S12 *)((int)i12) = *(S12 *)((int)i8 - 12);
                i12->field_c = i8->field_0;
                i20 = i0;
            }
            i14 = (Local_0045a6c0_14*)(i9 + 52 + (int)this->field_0);
            if ((int)i14 != 0) {
                *(S12 *)((int)i14) = *(S12 *)((int)i8 + 4);
                i14->field_c = (int)i8->field_10;
                i20 = i0;
            }
            i16 = (Local_0045a6c0_16*)(i9 + 68 + (int)this->field_0);
            if ((int)i16 != 0) {
                *(S12 *)((int)i16) = *(S12 *)((int)i8 + 20);
                i16->field_c = i8->field_20;
            }
            i18 = i18 + 4;
            i19 = i19 + 4;
            i8 = (Data_0040baa0*)((int)i8 + 64);
            if (i18 >= i4) {
                i0 = i20;
                break;
            }
        }
    }
    if (i19 < i4) {
        i21 = -20 - (int)i0;
        i22 = (Local_0045a6c0_22*)(i19 * 16 + 20 + (int)i0);
        i23 = i4 - i19;
        i24 = i21;
        do {
            i25 = (Local_0045a6c0_25*)(i24 + (int)i22 + 20 + (int)this->field_0);
            if ((int)i25 != 0) {
                *(S12 *)((int)i25) = *(S12 *)((int)i22);
                i25->field_c = i22->field_c;
                i24 = i21;
            }
            i22 = (Local_0045a6c0_22*)((int)i22 + 16);
            i23 = i23 - 1;
        } while (i23 != 0);
        this->field_0->field_4 = i4;
        return i4;
    }
    this->field_0->field_4 = i4;
    return (int)i8;
}
