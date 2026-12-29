struct Class_00401a00;
struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d350;
struct Class_004463f0;
struct Class_00491c80;
struct Class_00492390;
struct Class_00492410;
struct Class_00492a60;
struct Data_00000000_586;
struct Data_00401040;
struct Data_00422060;
struct Data_0045fa90;
struct Class_0042d350 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_00492a60* field_50; int field_54; Class_00491c80* field_58; Class_00491c80* field_5c; char field_60; char field_61; char unknown_62; char unknown_63; Class_00491c80* field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; float field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; float field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; };
struct Class_004463f0 { int field_0; int field_4; int field_8; Class_0040cdd0* field_c; int unknown_10[1]; Class_0042c240* field_14; char field_18; char unknown_19; char unknown_1a; char unknown_1b; float field_1c; int unknown_20[4]; char field_30; char unknown_31; char unknown_32; char unknown_33; Class_0042c240* field_34; int unknown_38[9]; float field_5c; float field_60; float field_64; int unknown_68[3]; int field_74; char field_78; char unknown_79; char unknown_7a; char unknown_7b; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; char field_a0; char unknown_a1; char unknown_a2; char unknown_a3; int field_a4; float field_a8; char field_ac; char field_ad; char unknown_ae; char unknown_af; int field_b0; int field_b4; float field_b8; int field_bc; int field_c0; int field_c4; int field_c8; char field_cc; char unknown_cd; char unknown_ce; char unknown_cf; float field_d0; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; Class_0042c240* field_d8; Class_0042c240* field_dc; Class_0042c240* field_e0; int field_e4; float field_e8; float field_ec; float field_f0; float field_f4; float field_f8; Class_0042c240* field_fc; float field_100; Class_0042c240* field_104; int field_108; int field_10c; float field_110; float field_114; float field_118; float field_11c; Class_0042c240* field_120; float field_124; Class_0042c240* field_128; int field_12c; int field_130; float field_134; float field_138; float field_13c; float field_140; Class_0042c240* field_144; Class_0042c240* field_148; Class_0042c240* field_14c; int field_150; int field_154; float field_158; float field_15c; int field_160; int field_164; Data_0045fa90* field_168; float field_16c; int sub_0047f1a0(); };
struct Class_0045fb90 { int unknown_0[59]; Class_00492410* field_ec; int unknown_f0[127]; Data_00000000_586* field_2ec; int field_2f0; int unknown_2f4[18]; int field_33c; int field_340; int unknown_344[9]; float field_368; void sub_0045fb90(float); void sub_0045fec0(float a1); };
struct Data_00000000_586 { Class_004463f0* field_0; Class_004463f0* field_4; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Local_0045fec0_0 { float field_0; float field_4; float field_8; };
struct Local_0045fec0_1 { float field_0; float field_4; float field_8; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" double sin(double);
#pragma intrinsic(sin)
struct S12 { int w[3]; };
extern char DAT_00502b04[];
void sub_00422060(Data_00422060*);
int sub_00447710(Class_0042d280*, float, int);

void Class_0045fb90::sub_0045fec0(float a1)
{
    Local_0045fec0_0 o0;
    Local_0045fec0_1 o1;
    Data_00422060_18 o2;
    float f4;
    float f5;
    Class_0042d350* i6;
    Class_0042d350* i7;
    double f9;
    float f10;
    Class_0042d280* i11;
    Class_0042d280* i12;
    int i13;
    float f14;
    f4 = *(float*)DAT_00502b04 * a1 + *(float *)&this->field_33c;
    f5 = f4;
    if (f4 > 1.0) {
        f5 = 0.0f;
        this->field_368 = 0.0f;
    }
    sub_0045fb90(f5);
    if (0 >= this->field_2f0) {
        memset((void *)((int)&o2), 0, 24);
        o2.field_0 = 1;
        o2.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
        o2.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o2.field_c = 461;
        sub_00422060((Data_00422060*)&o2);
    }
    i6 = (Class_0042d350*)this->field_2ec->field_0->sub_0047f1a0();
    i13 = (int)i6 + 40;
    *(S12 *)i13 = *(S12 *)((int)this + 836);
    if (this->field_2f0 <= 1) {
        memset((void *)((int)&o2), 0, 24);
        o2.field_0 = 1;
        o2.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
        o2.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o2.field_c = 461;
        sub_00422060((Data_00422060*)&o2);
    }
    i7 = (Class_0042d350*)this->field_2ec->field_4->sub_0047f1a0();
    *(int *)&i7->field_28 = *(int *)((int)this + 848);
    *(int *)&i7->field_2c = *(int *)((int)this + 852);
    i7->field_30 = *(int *)((int)this + 856);
    f14 = *(float *)&this->field_33c;
    o0.field_0 = 25.0f;
    o0.field_4 = -100.0f;
    o0.field_8 = 0.0f;
    f9 = f14 * 3.0f * 4.71238898038469;
    o1.field_0 = 12.5f;
    o1.field_4 = -7.5f;
    o1.field_8 = 10.0f;
    f10 = (float)sin(f9);
    if (f9 > 9.42477796076938) {
        f10 = 0.0f;
    } else {
        if (f9 > 6.283185307179586) {
        L46005b:;
            f10 = (float)(0.2 * f10);
        } else {
            if (!(f9 > 3.141592653589793)) {
                goto L46005b;
            }
        }
    }
    i12 = (Class_0042d280*)sub_00447710((Class_0042d280*)&o2, f10, (int)&o0);
    *(S12 *)((int)this + 496) = *(S12 *)((int)i12);
    i11 = (Class_0042d280*)sub_00447710((Class_0042d280*)&o2, f10, (int)&o1);
    *(S12 *)((int)this + 484) = *(S12 *)((int)i11);
}
