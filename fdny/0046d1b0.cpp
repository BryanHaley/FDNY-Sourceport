struct S12;
struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d280_c;
struct Class_004373f0;
struct Class_004463f0;
struct Class_00459be0;
struct Class_0046c000;
struct Class_0046c480;
struct Class_0048dbe0;
struct Data_00000000_624;
struct Data_00000000_702;
struct Data_0043d6a0_8;
struct Data_0044c840;
struct Data_0046d1b0;
struct Data_004a11f0;
struct Data_004a12f0;
struct Local_00446390_0;
struct Local_0046d1b0_1;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; int sub_0042d2b0(Class_0042d280*); };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_624* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_004a1080(); void sub_004a11a0(int); };
struct Class_0046c000 { int unknown_0[7]; float field_1c; Data_00000000_702* field_20; int field_24; int unknown_28[4]; int field_38; int field_3c; void sub_0046c000(int, int, float); };
struct Class_0046c480 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; char field_8; char field_9; char unknown_a; char unknown_b; Data_0043d6a0_8* field_c; int field_10; int field_14; float field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; int field_20; int unknown_24[10]; Class_0042c240* field_4c; Class_0042c240* field_50; Class_0042c240* field_54; int unknown_58[128]; int field_258; int field_25c; int field_260; float field_264; int field_268; int unknown_26c[4]; int field_27c; int field_280; int field_284; float field_288; int field_28c; int unknown_290[4]; int field_2a0; int field_2a4; int field_2a8; float field_2ac; int field_2b0; int unknown_2b4[4]; int field_2c4; int field_2c8; int field_2cc; float field_2d0; int field_2d4; int unknown_2d8[4]; float field_2e8; float field_2ec; char field_2f0; char unknown_2f1; char unknown_2f2; char unknown_2f3; int unknown_2f4[30]; int* field_36c; float field_370; float field_374; float field_378; float field_37c; int unknown_380[3]; float field_38c; float field_390; float field_394; float field_398; float field_39c; int unknown_3a0[3]; float field_3ac; float field_3b0; float field_3b4; float field_3b8; float field_3bc; float field_3c0; float field_3c4; float field_3c8; int unknown_3cc[20]; float field_41c; int unknown_420[7]; Class_004463f0* field_43c; void sub_0046c5a0(); void sub_0046d1b0(int a1, Data_0046d1b0* a2, int a3); };
struct Data_0046d1b0 { Class_0042c240* field_0; int unknown_4[1]; float field_8; };
struct Local_00446390_0 { float field_0; float field_4; float field_8; };
struct Local_0046d1b0_1 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };
int sub_00446390(Class_0042d280* a1, int a2, float a3);
template<class A1, class A2, class A3> __forceinline int sub_00446390(A1 a1, A2 a2, A3 a3) { return sub_00446390((Class_0042d280*)a1, (int)a2, (float)a3); } 
__declspec(noinline) int sub_00446390(Class_0042d280* a1, int a2, float a3)
{
    Local_00446390_0 o0;
    *(S12 *)((int)&o0) = *(S12 *)a2;
    o0.field_0 = o0.field_0 * a3;
    o0.field_4 = o0.field_4 * a3;
    o0.field_8 = o0.field_8 * a3;
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}

struct C_00446ee0 { int sub_00446ee0(Class_0042d280*); };
struct C_0049e770 { int sub_0049e770(Class_0042d280*); };
extern char DAT_00502b04[];
int sub_0042d050(Class_0042d280*, Class_0042d280*, Class_0042d280*);
int sub_0043b2d0(Class_0042d280*, Class_00459be0*, Class_0042d280*);
struct H0 {
    __forceinline int then(Data_0046d1b0* a2, float f17, int a1, int p0, int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9, int p10) {
    float f19;
    float f20;
    float f21;
    float f22;
    float f23;
    int i25;
    float f29;
    float* i30;
    float* i32;
        i30 = (float*)((int)this + 944);
        *i30 = (float)(f17 * 0.2 + *i30);
        i32 = (float*)((int)this + 944);
        f19 = 1.0f - *i32;
        f20 = *(float *)((int)this + 912) * *(float *)((int)this + 944) + f19 * *(float *)((int)this + 880);
        f21 = f20;
        *(float *)((int)this + 964) = f20;
        f22 = *(float *)((int)this + 944) * *(float *)((int)this + 916) + f19 * *(float *)((int)this + 884);
        f23 = f22;
        *(float *)((int)this + 968) = f22;
        ((Class_0046c000*)((int)this + 360))->sub_0046c000(a1, sub_00446390((Class_0042d280*)p0, (int)a2, f21), f23);
        if (*(char *)((int)this + 752) != 0) {
            i25 = *(int *)((int)this + 32);
            *(float *)(p0 + 8) = a2->field_8;
            *(float *)p1 = 0.0f;
            *(float *)(p1 + 4) = -1.0f;
            *(float *)(p1 + 8) = 0.0f;
            *(int *)p0 = (int)a2->field_0;
            *(float *)(p0 + 4) = 0.0f;
            sub_0043b2d0((Class_0042d280*)p0, (Class_00459be0*)sub_0042d050((Class_0042d280*)p2, (Class_0042d280*)sub_0043b2d0((Class_0042d280*)p8, (Class_00459be0*)sub_00446390((Class_0042d280*)p6, ((Class_0042d280*)p0)->sub_0042d2b0((Class_0042d280*)p4), 0.05f), (Class_0042d280*)sub_00446390((Class_0042d280*)p7, ((C_0049e770 *)i25)->sub_0049e770((Class_0042d280*)p9), 0.5125f)), (Class_0042d280*)sub_00446390((Class_0042d280*)p3, p1, 0.4f)), (Class_0042d280*)sub_00446390((Class_0042d280*)p10, ((C_00446ee0 *)i25)->sub_00446ee0((Class_0042d280*)p5), 0.025f));
            f29 = (float)(*(float *)((int)this + 916) * 0.75 + *(float *)((int)this + 968) * 0.25);
            ((Class_0046c000*)((int)this + 468))->sub_0046c000(a1, sub_00446390((Class_0042d280*)p2, p0, 2000.0f), f29);
        }
        return (int)this;
    }
};

void Class_0046c480::sub_0046d1b0(int a1, Data_0046d1b0* a2, int a3)
{
    Class_0042d280_c o0;
    Local_0046d1b0_1 o1;
    Class_0042d280_c o2;
    Class_0042d280_c o3;
    Class_0042d280_c o4;
    Class_0042d280_c o5;
    Class_0042d280_c o6;
    Class_0042d280_c o7;
    Class_0042d280_c o8;
    Class_0042d280_c o9;
    Class_0042d280_c o10;
    float f13;
    float f14;
    float f16;
    float f17;
    double f18;
    float* i31;
    *(S12 *)((int)this + 348) = *(S12 *)((int)a2);
    f13 = *(float*)DAT_00502b04;
    i31 = (float*)((int)this + 960);
    if (this->field_9 != 0) {
        f14 = f13 * *i31 + this->field_3b8;
        this->field_3b8 = f14;
        if (f14 >= 1.0) {
            ((Class_004373f0*)((int)this + 312))->sub_004a11a0(0);
            this->field_9 = 0;
            this->field_3b8 = 1.0f;
            ((Class_004373f0*)((int)this + 276))->sub_004a1080();
        }
    L46d2ad:;
        f17 = -this->field_3b0;
    } else {
        if ((char)a3 != 0) {
            f16 = this->field_3b8 - this->field_3b0 * (f13 * this->field_3bc);
            this->field_3b8 = f16;
            if (f16 < 0.0f) {
                this->field_3b8 = 0.0f;
                this->field_9 = 1;
            }
            f17 = this->field_3b4 - this->field_3b0;
        } else {
            f18 = f13 * *i31 * 0.025 + this->field_3b8;
            this->field_3b8 = (float)f18;
            if (f18 >= 1.0) {
                this->field_3b8 = 1.0f;
            }
            goto L46d2ad;
        }
    }
    ((H0 *)((int)this))->then(a2, f17, a1, (int)&o0, (int)&o1, (int)&o2, (int)&o3, (int)&o4, (int)&o5, (int)&o6, (int)&o7, (int)&o8, (int)&o9, (int)&o10);
    this->field_1c = 0;
    sub_0046c5a0();
}
