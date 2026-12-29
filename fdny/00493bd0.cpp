struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_00492a60;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Local_00493bd0_11;
struct P4;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_00493bd0 { int field_0; int field_4; int field_8; int field_c; int unknown_10[84]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int sub_00493bd0(float* a1, int a2, int a3, int a4, int a5, int a6, int a7); };
struct Local_00493bd0_11 { int unknown_0[31]; int field_7c; int field_80; };
struct C_00491ea0 { int w[30]; C_00491ea0(Class_00492a60*, int, int, P4, int); };
struct P4_0;
struct P4 {
    int w[4];
    P4(const P4&);
    ~P4();
    __forceinline P4(int a) { w[0] = a; }
    __forceinline P4(P4_0 *, int a4, int a5, int a6, int a7) {
        *(int *)((int)this) = a4;
        *(int *)((int)this + 4) = a5;
        *(int *)((int)this + 8) = a6;
        *(int *)((int)this + 12) = a7;
    }
};

int Class_00493bd0::sub_00493bd0(float* a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    int i2;
    int i9;
    Local_00493bd0_11* i11;
    int i12;
    int* i13;
    i2 = 0;
    i9 = (int)new C_00491ea0((Class_00492a60*)((int)this), a3, a2, P4((P4_0 *)0, a4, a5, a6, a7), this->field_16c);
    this->field_16c = this->field_16c + 1;
    *(int *)&*a1 = i9;
    i11 = (Local_00493bd0_11*)((int)this + 180);
    if (this->field_160 == 0) {
        i11 = (Local_00493bd0_11*)((int)this + 8);
    }
    i12 = i11->field_80;
    if (i12 > 0) {
        i13 = (int*)i11->field_7c;
        do {
            if (*i13 == 0) {
                *(int *)(i11->field_7c + i2 * 4) = i9;
                return this->field_16c - 1;
            }
            i2 = i2 + 1;
            i13 = (int*)((int)i13 + 4);
        } while (i2 < i12);
    }
    ((Class_0040cdd0*)((int)i11 + 124))->sub_0043b6e0(i2 + 1);
    *(int *)(i11->field_7c + i2 * 4) = i9;
    return this->field_16c - 1;
}
