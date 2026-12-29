struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Data_0044f210;
struct Data_004590c0;
struct Data_00490df0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0048d6b0(int); };
struct Class_00490df0 { char field_0; char unknown_1; char unknown_2; char unknown_3; int unknown_4[17]; char field_48; char unknown_49; char unknown_4a; char unknown_4b; float field_4c; float field_50; float field_54; int field_58; int field_5c; int field_60; int field_64; void sub_00490df0(Data_00490df0*); void sub_00491140(Data_00490df0* a1, int a2); };
struct Data_00490df0 { float field_0; float field_4; float field_8; };
struct C_00490e80 { char sub_00490e80(float*, float, int); };
extern "C" double cos(double);
#pragma intrinsic(cos)
extern "C" double sin(double);
#pragma intrinsic(sin)
extern char DAT_00502b04[];

void Class_00490df0::sub_00491140(Data_00490df0* a1, int a2)
{
    float f0;
    int i1;
    float* i3;
    char c4;
    float* i5;
    int i6;
    int i8;
    float f9;
    int i10;
    int i11;
    float f12;
    float f13;
    float f14;
    int i15;
    float f16;
    f0 = *(float*)DAT_00502b04;
    i1 = this->field_64;
    i3 = (float*)((int)this + 60);
    if (i1 != a2) {
        c4 = ((C_00490e80 *)((int)this))->sub_00490e80(i3, f0 * *(float *)(a2 * 60 + 160 + (int)this), *(int *)(i1 * 60 + 152 + (int)this));
        i5 = (float*)((int)this + 64);
        if ((c4 & 1 & (char)((C_00490e80 *)((int)this))->sub_00490e80(i5, *(float*)DAT_00502b04 * *(float *)(a2 * 60 + 160 + (int)this), *(int *)(this->field_64 * 60 + 156 + (int)this))) != 0) {
            this->field_64 = a2;
        }
    } else {
        *i3 = f0 * *(float *)(i1 * 60 + 116 + (int)this) + *i3;
        i5 = (float*)((int)this + 64);
        *i5 = *(float*)DAT_00502b04 * *(float *)((i1 + 2) * 60 + (int)this) + *i5;
    }
    i6 = this->field_64;
    i8 = *(int *)(i6 * 60 + 152 + (int)this);
    switch (i8) {
    case 1:
        f9 = (float)sin(*i3);
    L491203:;
        a1->field_0 = f9 * *(float *)(i6 * 60 + (int)this + 104);
        break;
    case 0:
        f9 = (float)cos(*i3);
        goto L491203;
    }
    i10 = this->field_64;
    i11 = *(int *)(i10 * 60 + (int)this + 156);
    switch (i11) {
    case 1:
        f12 = (float)sin(*i5);
    L49122b:;
        a1->field_4 = f12 * *(float *)(i10 * 60 + (int)this + 108);
        break;
    case 0:
        f12 = (float)cos(*i5);
        goto L49122b;
    }
    if (a1->field_0 < 0.0f) {
        f13 = *(float *)(this->field_64 * 60 + 128 + (int)this);
    L49126b:;
        a1->field_0 = f13 * a1->field_0;
    } else {
        if (a1->field_0 > 0.0f) {
            f13 = *(float *)(this->field_64 * 60 + 140 + (int)this);
            goto L49126b;
        }
    }
    if (a1->field_4 < 0.0f) {
        f14 = *(float *)(this->field_64 * 60 + 132 + (int)this);
    L4912ab:;
        a1->field_4 = f14 * a1->field_4;
    } else {
        if (a1->field_4 > 0.0f) {
            f14 = *(float *)(this->field_64 * 60 + 144 + (int)this);
            goto L4912ab;
        }
    }
    sub_00490df0(a1);
    ((Class_0040cdd0*)((int)this + 4))->sub_0048d6b0((int)a1);
    i15 = this->field_58;
    this->field_60 = this->field_5c;
    this->field_5c = i15;
    this->field_0 = 0;
    f16 = a1->field_4;
    *(float *)&this->field_58 = f16;
    if (f16 > *(float *)&this->field_5c && *(float *)&this->field_5c < *(float *)&this->field_60) {
        this->field_0 = 1;
    }
}
