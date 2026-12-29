struct Class_0042c240;
struct Class_0042d350;
struct Class_0043b7a0;
struct Class_00481a60;
struct Class_00498ac0;
struct Data_00000000_440;
struct Data_0043c670;
struct Data_0043ff10;
struct Data_00441040;
struct Data_00441fc0;
struct Data_00442c90;
struct K12;
struct Local_00446030_4;
struct Class_0043b7a0 { Class_0042c240* field_0; Class_0042c240* field_4; int field_8; int unknown_c[3]; int field_18; int unknown_1c[23]; Class_0042d350* field_78; int field_7c; int unknown_80[1]; Data_00441fc0* field_84; int unknown_88[18]; Class_00498ac0* field_d0; int unknown_d4[4]; Data_00442c90* field_e4; int field_e8; Data_0043c670* field_ec; Data_00442c90* field_f0; int field_f4; Data_0043c670* field_f8; Data_00441040* field_fc; int unknown_100[10]; Data_0043ff10* field_128; int field_12c; int unknown_130[8]; char field_150; char unknown_151; char unknown_152; char unknown_153; int unknown_154[3]; int field_160; char field_164; char field_165; char unknown_166; char unknown_167; int unknown_168[22]; int* field_1c0; int field_1c4; int unknown_1c8[4]; int field_1d8; float field_1dc; int unknown_1e0[2]; int field_1e8; int field_1ec; int field_1f0; char* field_1f4; char* field_1f8; int unknown_1fc[8]; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int field_224; int field_228; int field_22c; int unknown_230[3]; char field_23c; char unknown_23d; char unknown_23e; char unknown_23f; int unknown_240[6]; int field_258; };
struct Class_00445e00 { int field_0; int unknown_4[16]; char unknown_44; char field_45; char unknown_46; char unknown_47; int unknown_48[38]; Data_00000000_440* field_e0; int unknown_e4[26]; char field_14c; void sub_00446030(Class_0043b7a0* a1); };
struct Class_00481a60 { int field_0; void sub_00481a60(Class_0043b7a0*, int, float); };
struct Local_00446030_4 { int field_0; int field_4; int field_8; };
extern "C" double asin(double);
#pragma intrinsic(asin)
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern char DAT_00502b70[];
extern char DAT_00502b74[];
extern char DAT_00502b78[];
extern char DAT_00502b7c[];
extern char DAT_00502b80[];
extern char DAT_00502b84[];
extern char DAT_00502b88[];
K12 sub_0043b2d0(int, int);
extern "C" void sub_004b836f(int);
void sub_004db6f0(...);
void sub_004db700(...);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int call(); };
struct K12 { int w[3]; K12(); };

void Class_00445e00::sub_00446030(Class_0043b7a0* a1)
{
    int i2;
    int i3;
    Local_00446030_4* i4;
    float f5;
    i2 = a1->field_18;
    if (i2 == 1 || i2 == 6) {
        if ((*(char *)&*(int*)DAT_00502b88 & 1) == 0) {
            *(int*)DAT_00502b88 = *(int*)DAT_00502b88 | 1;
            *(int *)&*(float*)DAT_00502b7c = 0;
            *(int *)&*(float*)DAT_00502b80 = 0;
            *(int *)&*(float*)DAT_00502b84 = 0;
            sub_004b836f((int)sub_004db700);
        }
        if ((*(char *)&*(int*)DAT_00502b88 & 2) == 0) {
            *(int*)DAT_00502b88 = *(int*)DAT_00502b88 | 2;
            *(int*)DAT_00502b70 = 0;
            *(int*)DAT_00502b74 = -1082130432;
            *(int*)DAT_00502b78 = 0;
            sub_004b836f((int)sub_004db6f0);
        }
        i3 = (int)this + 116;
        i4 = (Local_00446030_4*)((int)&sub_0043b2d0(((V0 *)((int)a1))->call() + 40, i3)), *(int *)&*(float*)DAT_00502b7c = i4->field_0, *(int *)&*(float*)DAT_00502b80 = i4->field_4, *(int *)&*(float*)DAT_00502b84 = i4->field_8;
        f5 = *(float*)DAT_00502b7c * *(float*)DAT_00502b7c + (*(float*)DAT_00502b80 * *(float*)DAT_00502b80 + *(float*)DAT_00502b84 * *(float*)DAT_00502b84);
        if (!(f5 > 40000.0f) && !(asin((*(float *)&*(int*)DAT_00502b70 * *(float*)DAT_00502b7c + (*(float *)&*(int*)DAT_00502b74 * *(float*)DAT_00502b80 + *(float *)&*(int*)DAT_00502b78 * *(float*)DAT_00502b84)) / sqrt(f5)) > 0.7853981633974483)) {
            ((Class_00481a60*)((int)this + 372))->sub_00481a60(a1, i3, 1.0f);
        }
    }
}
