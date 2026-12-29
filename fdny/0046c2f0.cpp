struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Data_00000000_227;
struct Data_0043d6a0_8;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Local_0046c2f0_4;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); int sub_0046c2f0(Class_0042c240* a1, Class_0042c240* a2); };
struct Local_0046c2f0_4 { int unknown_0[1]; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; };
int sub_004a5a84(int);
void sub_00486640(...);

int Class_0042d280::sub_0046c2f0(Class_0042c240* a1, Class_0042c240* a2)
{
    int o0[3];
    float f3;
    Local_0046c2f0_4* i4;
    Class_0042c240* i5;
    int i6;
    Class_0042c240* i7;
    int i8;
    int* i9;
    int* i10;
    int* i11;
    int* i12;
    int* i13;
    *(int *)&this->field_0 = 0;
    *(int *)&this->field_4 = 0;
    *(int *)&this->field_8 = 0;
    i11 = (int*)((int)this + 12);
    *i11 = 0;
    this->field_10 = 0;
    i9 = (int*)((int)this + 20);
    *i9 = 0;
    *(int *)((int)this + 52) = 16;
    this->field_30 = (int)sub_00486640;
    this->field_24 = 0;
    this->field_20 = 0;
    this->field_28 = 0;
    i10 = (int*)((int)this + 44);
    *i10 = 0;
    this->field_44 = 0;
    this->field_48 = 0;
    i13 = (int*)((int)this + 76);
    *i13 = 0;
    this->field_50 = 0;
    this->field_54 = 0;
    i12 = (int*)((int)this + 88);
    *i12 = 0;
    this->field_18 = a1;
    this->field_1c = a2;
    sub_0042d280((int)o0, 0, (Class_0042c240*)(-990248960), 0);
    f3 = *(float *)&this->field_18 / *(float *)&this->field_1c;
    this->field_38 = -1;
    this->field_68 = 0.2f;
    this->field_64 = 0.6f;
    if (f3 > 0.0f) {
        i8 = 0;
        do {
            i4 = (Local_0046c2f0_4*)sub_004a5a84(32);
            if ((int)i4 != 0) {
                i4->field_4 = 0;
                i4->field_8 = 0;
                i4->field_c = 0;
                i4->field_10 = 0;
                i4->field_14 = 0;
                i4->field_18 = 0;
            } else {
                i4 = 0;
            }
            i5 = this->field_24;
            i6 = 0;
            if ((int)i5 > 0) {
                i7 = this->field_20;
                do {
                    if (i7->field_0 == 0) {
                        goto L46c3f7;
                    }
                    i6 = i6 + 1;
                    i7 = (Class_0042c240*)((int)i7 + 4);
                } while (i6 < (int)i5);
            }
            ((Class_0040cdd0*)((int)this + 32))->sub_0043b6e0(i6 + 1);
        L46c3f7:;
            i8 = i8 + 1;
            ((Class_0042c240*)((int)this->field_20 + i6 * 4))->field_0 = (int)i4;
        } while ((float)i8 < *(float *)&this->field_18 / *(float *)&this->field_1c);
    }
    this->field_3c = 0;
    return (int)this;
}
