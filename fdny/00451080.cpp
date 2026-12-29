struct S12;
struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042c240;
struct Class_0042d280;
struct Class_004373f0;
struct Class_00439310;
struct Class_0043b580;
struct Class_0044bc40;
struct Class_00481b00;
struct Class_00499c70;
struct Class_0049b810;
struct Data_00000000_531;
struct Data_00000000_536;
struct Data_0043d6a0_8;
struct Data_0044d550_2;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_00502afc;
struct Data_00503a78;
struct P3;
struct P3_0;
struct P3_1;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_004a07c0(int, float); };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; int sub_0042d280(int a1, Class_0042c240* a2, Class_0042c240* a3, Class_0042c240* a4); template<class A1, class A2, class A3, class A4> __forceinline int sub_0042d280(A1 a1, A2 a2, A3 a3, A4 a4) { return sub_0042d280((int)a1, (Class_0042c240*)a2, (Class_0042c240*)a3, (Class_0042c240*)a4); }  };
struct Class_0044bc40 { Class_0042c240* field_0; Class_0042c240* field_4; float field_8; int unknown_c[17]; float field_50; int unknown_54[8]; float field_74; int unknown_78[31]; int field_f4; int unknown_f8[10]; int field_120; int unknown_124[2]; char field_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[3]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[16]; int field_180; int unknown_184[2]; int field_18c; int unknown_190[1]; Data_00000000_536* field_194; int unknown_198[22]; int field_1f0; int field_1f4; int field_1f8; char field_1fc; char unknown_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[96]; char field_380; char unknown_381; char unknown_382; char unknown_383; int field_384; int field_388; int field_38c; int field_390; int unknown_394[102]; char field_52c; char unknown_52d; char unknown_52e; char unknown_52f; int field_530; int field_534; int field_538; int field_53c; Data_0044d550_2* field_540; int field_544; int unknown_548[4]; int field_558; int unknown_55c[27]; Class_004373f0* field_5c8; Class_00481b00* field_5cc; int unknown_5d0[2966]; int field_3428; Class_0042c240* field_342c; int field_3430; int field_3434; int field_3438; float field_343c; Class_0043b580* field_3440; int unknown_3444[3]; float field_3450; int unknown_3454[1]; int field_3458; char field_345c; char unknown_345d; char unknown_345e; char unknown_345f; int unknown_3460[11]; float field_348c; int field_3490; int unknown_3494[3]; int field_34a0; int unknown_34a4[33]; int field_3528; int field_352c; int field_3530; Class_0044bc40* field_3534; int field_3538; unsigned char field_353c; unsigned char field_353d; unsigned char field_353e; unsigned char field_353f; int unknown_3540[9]; Data_00000000_531* field_3564; int field_3568; int unknown_356c[4]; int field_357c; void sub_0044f340(int*, int, float, P3, float, P3); void sub_0044ff10(int); void sub_00451080(); };
struct Class_00499c70 { Class_00439310* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0042b1f0* field_1c; Class_00429d20* field_20; Class_00429d20* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00502afc { Class_0042c240* field_0; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct S12 { int w[3]; };
__declspec(noinline) int Class_0042d280::sub_0042d280(int a1, Class_0042c240* a2, Class_0042c240* a3, Class_0042c240* a4)
{
    *(int *)&this->field_0 = (int)a2;
    *(int *)&this->field_8 = (int)a4;
    *(int *)&this->field_4 = (int)a3;
    *(S12 *)a1 = *(S12 *)((int)this);
    return a1;
}

extern char DAT_004ff488[];
extern char DAT_00502afc[];
extern char DAT_00503a78[];
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void call(); };
struct P3 {
    int w[3];
    P3(const P3&);
    ~P3();
    __forceinline P3(int a) { w[0] = a; }
    __forceinline P3(P3_0 *) {
        *(float *)((int)this) = 0.0f;
        *(float *)((int)this + 4) = -20.0f;
        *(float *)((int)this + 8) = -30.0f;
    }
    __forceinline P3(P3_1 *) {
        *(float *)((int)this) = -60.0f;
        *(float *)((int)this + 4) = 1000.0f;
        *(float *)((int)this + 8) = 0.0f;
    }
};

void Class_0044bc40::sub_00451080()
{
    int o2[3];
    float f3;
    bool c4;
    Data_00503a78* i6;
    f3 = (float)(1.0 - (double)((unsigned int)((int)((Data_00502afc*)DAT_00502afc)->field_0 - (int)this->field_342c)) * 0.00025);
    i6 = (Data_00503a78*)DAT_00503a78;
    i6 = (Data_00503a78*)((int)i6->field_0->field_8);
    ((Class_0040cdd0*)i6)->sub_004a07c0(2, *(float *)&*(int*)DAT_004ff488 * f3);
    c4 = f3 < 0.0f;
    if (c4) {
        sub_0044ff10(0);
        return;
    }
    sub_0044f340(0, 0, f3, P3((P3_1 *)0), f3, P3((P3_0 *)0));
    ((V0 *)((int)this))->call();
    ((Class_0042d280*)((int)this + 1464))->sub_0042d280((int)o2, 0, 0, 0);
}
