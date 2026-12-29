struct Class_004089f0;
struct Data_00401040;
struct Data_004089f0_2;
struct Data_00408c40_2;
struct Data_00409400_3;
struct Local_00409400_14;
struct Local_00409400_16;
struct Local_00409400_7;
struct Class_004089f0 { int unknown_0[8]; Data_004089f0_2* field_20; int unknown_24[3]; int* field_30; int sub_004089f0(); };
struct Class_00408c40 { Data_00409400_3* field_0; int field_4; char sub_00408c40(Data_00408c40_2*); int sub_00409400(Data_00401040* a1, int a2, int a3); };
struct Data_00401040 { char field_0; char field_1; char unknown_2; char unknown_3; int unknown_4[16382]; char unknown_fffc; char unknown_fffd; char unknown_fffe; char field_ffff; };
struct Data_00409400_3 { int unknown_0[1]; int field_4; };
struct Local_00409400_14 { int unknown_0[1]; int field_4; };
struct Local_00409400_16 { int unknown_0[1]; int field_4; int unknown_8[8]; int field_28; };
struct Local_00409400_7 { int unknown_0[8]; int field_20; int unknown_24[3]; int field_30; };
struct C_004a65c6 { void sub_004a65c6(int, int); };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void call(); };

int Class_00408c40::sub_00409400(Data_00401040* a1, int a2, int a3)
{
    int i0;
    unsigned char* i3;
    int i5;
    Data_00409400_3* i6;
    Local_00409400_7* i7;
    int i8;
    int* i9;
    int i10;
    int* i11;
    int i13;
    Local_00409400_14* i14;
    int i15;
    Local_00409400_16* i16;
    int* i18;
    int* i19;
    i0 = 0;
    this->field_4 = 0;
    i18 = (int*)((int)this + 4);
    if ((char)sub_00408c40((Data_00408c40_2*)1) != 0) {
        if (a2 > 0) {
            i7 = (Local_00409400_7*)(*(int *)(this->field_0->field_4 + 40 + (int)this));
            i3 = (unsigned char*)(*(int *)i7->field_20);
            try {
                if ((int)i3 != 0 && (unsigned int)((int)i3) < (unsigned int)(*(int *)i7->field_30 + (int)i3)) {
                    i5 = *i3;
                } else {
                    i5 = ((V0 *)((int)i7))->call();
                }
                for (;;) {
                    if (i5 == -1) {
                        break;
                    }
                    if (i5 == (unsigned char)a3) {
                        i6 = this->field_0;
                        *i18 = *i18 + 1;
                        i19 = (int*)(i6->field_4 + 40 + (int)this);
                        i7 = (Local_00409400_7*)(*i19);
                        i8 = *(int *)i7->field_20;
                        if (i8 != 0) {
                            i9 = (int*)i7->field_30;
                            i10 = *i9;
                            if ((unsigned int)i8 < (unsigned int)(i8 + i10)) {
                                *i9 = i10 - 1;
                                i11 = (int*)i7->field_20;
                                *i11 = *i11 + 1;
                            L409516:;
                                i0 = 0;
                                goto L409519;
                            }
                        }
                        ((V1 *)((int)i7))->call();
                        goto L409519;
                    }
                    a2 = a2 - 1;
                    if (a2 <= 0) {
                        i0 = 2;
                        goto L409519;
                    }
                    *i18 = *i18 + 1;
                    a1->field_0 = i5;
                    a1 = (Data_00401040*)((int)a1 + 1);
                    i5 = ((Class_004089f0*)(*(int *)(this->field_0->field_4 + 40 + (int)this)))->sub_004089f0();
                }
                i0 = 1;
            } catch (...) {
                i13 = this->field_0->field_4;
                i14 = (Local_00409400_14*)(i13 + (int)this);
                i15 = i14->field_4 | 4;
                if (*(int *)(i13 + 40 + (int)this) == 0) {
                    i15 = i15 | 4;
                }
                ((C_004a65c6 *)((int)i14))->sub_004a65c6(i15, 1);
                i0 = 0;
                goto L409519;
            }
        }
    }
L409519:;
    a1->field_0 = 0;
    if (this->field_4 == 0) {
        i0 = i0 | 2;
    }
    i16 = (Local_00409400_16*)(this->field_0->field_4 + (int)this);
    if (i0 != 0) {
        a3 = i16->field_4 | i0;
        if (i16->field_28 == 0) {
            a3 = a3 | 4;
        }
        ((C_004a65c6 *)((int)i16))->sub_004a65c6(a3, 0);
    }
    return (int)this;
}
