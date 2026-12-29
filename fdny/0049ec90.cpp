struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d0a0_44;
struct Class_0042d280;
struct Class_0042d280_10;
struct Class_0042d280_4;
struct Class_0042d280_c;
struct Class_0042d350;
struct Class_00439310;
struct Class_0043b7a0;
struct Class_004463f0;
struct Class_0044bc40;
struct Class_00458d70;
struct Class_00459be0;
struct Class_00491bd0;
struct Class_00497930;
struct Class_00499c70;
struct Class_0049b810;
struct Class_0049c0c0;
struct Class_0049ec90;
struct Data_0043d6a0_8;
struct Data_0044ae80;
struct Data_0045a230;
struct Data_00503a78;
struct Local_0042d050_0;
struct Local_0043b2d0_0;
struct Local_00446390_0;
struct Local_00447710_0;
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; int sub_00447890(Class_0042d0a0* a1); void sub_0042d0a0(Class_0042d350*); void sub_0042d2d0(Class_0042d350*); };
struct Class_0042d0a0_44 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; int sub_0042d2b0(Class_0042d280* a1); void sub_00459b80(); };
struct Class_0042d280_10 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; };
struct Class_0042d280_4 { float field_0; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_00459be0 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; };
struct Class_00497930 { int unknown_0[1]; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; int unknown_28[1]; float field_2c; float field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; };
struct Class_00499c70 { Class_00439310* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0042b1f0* field_1c; Class_00429d20* field_20; Class_00429d20* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Class_0049ec90 { int unknown_0[124]; float field_1f0; float field_1f4; int field_1f8; int field_1fc; float field_200; int field_204; int unknown_208[11]; char field_234; char field_235; char field_236; void sub_0049ec90(); };
struct Data_00503a78 { Class_00499c70* field_0; };
struct Local_0042d050_0 { float field_0; float field_4; float field_8; };
struct Local_0043b2d0_0 { float field_0; float field_4; float field_8; };
struct Local_00446390_0 { float field_0; float field_4; float field_8; };
struct Local_00447710_0 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };
__declspec(noinline) int sub_0042d050(Class_0042d280* a1, Class_0042d280* a2, Class_0042d280* a3)
{
    Local_0042d050_0 o0;
    o0.field_0 = a2->field_0 + a3->field_0;
    o0.field_4 = a2->field_4 + a3->field_4;
    o0.field_8 = a2->field_8 + a3->field_8;
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}

__declspec(noinline) int Class_0042d280::sub_0042d2b0(Class_0042d280* a1)
{
    float f0;
    float f2;
    f0 = this->field_8;
    f2 = this->field_4;
    a1->field_0 = -this->field_0;
    a1->field_4 = -f2;
    a1->field_8 = -f0;
    return (int)a1;
}

__declspec(noinline) int sub_0043b2d0(Class_0042d280* a1, Class_00459be0* a2, Class_0042d280* a3)
{
    Local_0043b2d0_0 o0;
    o0.field_0 = a2->field_0 - a3->field_0;
    o0.field_4 = a2->field_4 - a3->field_4;
    o0.field_8 = a2->field_8 - a3->field_8;
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}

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

__declspec(noinline) int sub_00447710(Class_0042d280* a1, float a2, int a3)
{
    Local_00447710_0 o0;
    *(S12 *)((int)&o0) = *(S12 *)a3;
    o0.field_0 = o0.field_0 * a2;
    o0.field_4 = o0.field_4 * a2;
    o0.field_8 = o0.field_8 * a2;
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}

__declspec(noinline) int Class_0042d0a0::sub_00447890(Class_0042d0a0* a1)
{
    *(S12 *)((int)this + 4) = *(S12 *)((int)a1 + 4);
    *(S12 *)((int)this + 16) = *(S12 *)((int)a1 + 16);
    *(S12 *)((int)this + 28) = *(S12 *)((int)a1 + 28);
    *(S12 *)((int)this + 40) = *(S12 *)((int)a1 + 40);
    *(S12 *)((int)this + 52) = *(S12 *)((int)a1 + 52);
    this->field_40 = a1->field_40;
    return (int)this;
}

struct C_0045a230 { int sub_0045a230(Data_0045a230* a1); };
__declspec(noinline) int C_0045a230::sub_0045a230(Data_0045a230* a1)
{
    Class_0042d280_c o0;
    *(S12 *)((int)&o0) = *(S12 *)((int)this);
    ((Class_0042d280*)&o0)->sub_00459b80();
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}

bool of_sub_0043b120_00482f60(float, float, int);
__declspec(noinline) char sub_00482f60(Class_0042d280* a1, Class_0042d280* a2)
{
    if ((char)of_sub_0043b120_00482f60(a1->field_0, a2->field_0, 2) == 0) {
        return 0;
    }
    if ((char)of_sub_0043b120_00482f60(a1->field_8, a2->field_8, 2) == 0) {
        return 0;
    }
    if ((char)of_sub_0043b120_00482f60(a1->field_4, a2->field_4, 2) == 0) {
        return 0;
    }
    return 1;
}

void of_sub_00497300_004977b0(Class_0042d0a0*, Class_0042d0a0*, Class_00497930*);
__declspec(noinline) int sub_004977b0(Class_0042d0a0* a1, Class_00497930* a2)
{
    Class_0042d0a0_44 o0;
    Class_0042d0a0* i2;
    i2 = a2->field_40;
    if ((int)i2 != 0) {
        of_sub_00497300_004977b0((Class_0042d0a0*)&o0, i2, a2);
        o0.field_40 = a2->field_40->field_40;
        sub_004977b0(a1, (Class_00497930*)&o0);
        return (int)a1;
    }
    a1->sub_0042d0a0((Class_0042d350*)a2);
    return (int)a1;
}

struct of_C_0049b7e0_0049d4a0 { int of_sub_0049b7e0_0049d4a0(Class_0049c0c0*); };
struct C_0049d4a0 { int sub_0049d4a0(Class_0049c0c0* a1); };
extern char DAT_00503a78[];
__declspec(noinline) int C_0049d4a0::sub_0049d4a0(Class_0049c0c0* a1)
{
    Class_0049b810* i0;
    i0 = ((Data_00503a78*)DAT_00503a78)->field_0->field_10;
    if ((int)i0 != 0) {
        return ((of_C_0049b7e0_0049d4a0 *)((int)i0))->of_sub_0049b7e0_0049d4a0(a1);
    }
    return 0;
}

struct C_0049e770 { int sub_0049e770(Class_0042d280* a1); };
__declspec(noinline) int C_0049e770::sub_0049e770(Class_0042d280* a1)
{
    *(S12 *)((int)a1) = *(S12 *)((int)this + 28);
    return (int)a1;
}

int sub_00497c80(Class_0042d280*, Class_0042d280*, Data_0045a230*, int);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void call(int, int, int); };
struct V2 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void call(); };

void Class_0049ec90::sub_0049ec90()
{
    Class_0042d280_c o0;
    Class_0042d280_4 o1;
    Class_0042d280_10 o2;
    Class_0042d280_c o3;
    Class_0042d280_c o4;
    Class_0042d280_c o5;
    Class_0042d280_c o6;
    int o7[3];
    Class_0042d0a0_44 o8;
    Class_0042d0a0_44 o9;
    Class_0043b7a0* i10;
    Class_00497930* i11;
    Class_0042d280* i12;
    Class_0042d280* i14;
    float f15;
    float f16;
    float f17;
    float f18;
    Class_0042d280* i19;
    Class_0042d280* i20;
    int i22;
    int i23;
    Data_0045a230* i24;
    int i25;
    Class_0042d280* i26;
    Class_0042d280* i27;
    Class_0042d280* i28;
    Class_0042d280* i29;
    int i30;
    Class_0042d280* i31;
    Class_0042d280* i32;
    int i33;
    Class_0042d280* i34;
    Class_0042d280* i35;
    float f36;
    Class_0042d280* i37;
    Class_0042d280* i38;
    Class_0042d280* i40;
    this->field_234 = 0;
    this->field_235 = 0;
    ((Class_0042d0a0*)&o8)->sub_0042d2d0(0);
    i10 = (Class_0043b7a0*)((C_0049d4a0 *)((int)this))->sub_0049d4a0((Class_0049c0c0*)((int)this + 300));
    i11 = (Class_00497930*)((V0 *)((int)i10))->call();
    ((Class_0042d0a0*)&o8)->sub_00447890((Class_0042d0a0*)sub_004977b0((Class_0042d0a0*)&o9, i11));
    ((Class_0042d0a0*)((int)this + 308))->sub_00447890((Class_0042d0a0*)&o8);
    i12 = (Class_0042d280*)((int)this + 76);
    *(int *)&o1.field_0 = (int)&o2;
    sub_0043b2d0((Class_0042d280*)(*(int *)&o1.field_0), (Class_00459be0*)((int)&o8 + 40), i12);
    *(S12 *)((int)this + 540) = *(S12 *)((int)this + 76);
    i14 = (Class_0042d280*)sub_0043b2d0((Class_0042d280*)&o5, (Class_00459be0*)((int)&o8 + 40), i12);
    f15 = i14->field_8;
    f16 = i14->field_4;
    f17 = i14->field_0;
    if (f15 * f15 + (f16 * f16 + f17 * f17) > this->field_1f4) {
        i12->field_0 = o2.field_0 + i12->field_0;
        i12->field_4 = o2.field_4 + i12->field_4;
        i12->field_8 = o2.field_8 + i12->field_8;
        f18 = 1.0f - this->field_200;
        *(int *)&o1.field_0 = (int)&o5;
        i19 = (Class_0042d280*)(*(int *)&o1.field_0);
        i20 = (Class_0042d280*)sub_0043b2d0((Class_0042d280*)&o4, (Class_00459be0*)i12, (Class_0042d280*)sub_00447710(i19, f18, (int)&o2));
        *(S12 *)((int)this + 552) = *(S12 *)((int)i20);
        i22 = this->field_204;
        o2.field_c = (Data_0043d6a0_8*)&o0;
        i23 = (int)this + 36;
        i24 = (Data_0045a230*)((C_0045a230 *)((Class_0042d280*)&o2)->sub_0042d2b0((Class_0042d280*)&o5))->sub_0045a230((Data_0045a230*)&o4);
        sub_00497c80((Class_0042d280*)&o0, (Class_0042d280*)((C_0049e770 *)i23)->sub_0049e770((Class_0042d280*)&o2), i24, i22);
        ((V1 *)i23)->call(*(int *)&o0.field_0, *(int *)&o0.field_4, *(int *)&o0.field_8);
        this->field_235 = 1;
        this->field_236 = 0;
    } else {
        i25 = (int)this + 36;
        i26 = (Class_0042d280*)((C_0049e770 *)((int)&o8))->sub_0049e770((Class_0042d280*)&o4);
        *(int *)&o1.field_0 = (int)&o3;
        i27 = (Class_0042d280*)(*(int *)&o1.field_0);
        i28 = (Class_0042d280*)((Class_0042d280*)((C_0049e770 *)i25)->sub_0049e770(i27))->sub_0042d2b0((Class_0042d280*)&o5);
        if ((char)sub_00482f60(i28, i26) == 0) {
            i29 = (Class_0042d280*)sub_0042d050((Class_0042d280*)(*(int *)&o1.field_0), i12, (Class_0042d280*)&o2);
            *(S12 *)((int)i12) = *(S12 *)((int)i29);
            o2.field_c = (Data_0043d6a0_8*)&o1;
            i30 = this->field_1fc;
            i31 = (Class_0042d280*)((C_0049e770 *)((int)&o8))->sub_0049e770((Class_0042d280*)&o3);
            i32 = (Class_0042d280*)((Class_0042d280*)((C_0049e770 *)i25)->sub_0049e770((Class_0042d280*)&o5))->sub_0042d2b0((Class_0042d280*)&o4);
            ((Class_0042d280*)sub_00497c80((Class_0042d280*)&o2, i32, (Data_0045a230*)i31, i30))->sub_0042d2b0((Class_0042d280*)&o1);
            ((V2 *)i25)->call();
            i33 = this->field_1f8;
            i34 = (Class_0042d280*)((C_0049e770 *)i25)->sub_0049e770((Class_0042d280*)((int)&o2 + 4));
            i35 = (Class_0042d280*)sub_0042d050((Class_0042d280*)&o5, i12, (Class_0042d280*)sub_00446390((Class_0042d280*)&o3, (int)i34, *(float *)&i33));
            *(S12 *)((int)i12) = *(S12 *)((int)i35);
            f36 = this->field_1f0 - *(float *)&this->field_1f8 - 20.0f;
            i37 = (Class_0042d280*)((C_0049e770 *)i25)->sub_0049e770((Class_0042d280*)&o5);
            i38 = (Class_0042d280*)sub_0042d050((Class_0042d280*)&o6, i12, (Class_0042d280*)sub_00446390((Class_0042d280*)((int)&o2 + 4), (int)i37, f36));
            *(S12 *)((int)this + 552) = *(S12 *)((int)i38);
        }
    }
    *(int *)&o1.field_0 = (int)o7;
    i40 = (Class_0042d280*)sub_0043b2d0((Class_0042d280*)(*(int *)&o1.field_0), (Class_00459be0*)((int)this + 552), i12);
    *(S12 *)((int)this + 432) = *(S12 *)((int)i40);
}
