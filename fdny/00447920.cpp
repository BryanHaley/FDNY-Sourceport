struct C_00447850;
struct S12;
struct Class_0042c240;
struct Class_004463f0;
struct Class_00447920;
struct Class_0044ad70;
struct Data_00000000_481;
struct Data_00000000_482;
struct Data_00000000_483;
struct Data_00447850;
struct Data_0044ad70_2;
struct Data_00502afc;
struct Class_00447920 { int unknown_0[28]; int field_70; int unknown_74[35]; int field_100; char sub_00447920(int a1, int a2, int a3, float a4); };
struct Class_0044ad70 { Data_0044ad70_2* field_0; int field_4; int unknown_8[19]; float field_54; int field_58; int field_5c; Data_00000000_481* field_60; Data_00000000_482* field_64; Data_00000000_483* field_68; Class_004463f0* field_6c; int unknown_70[1]; int field_74; int unknown_78[4]; Data_0044ad70_2* field_88; Data_0044ad70_2* field_8c; int unknown_90[3]; char field_9c; void sub_0044ad70(); void sub_0044b620(Data_00447850*, Class_0042c240*); };
struct Data_00447850 { float field_0; int field_4; float field_8; };
struct Data_00502afc { Class_0042c240* field_0; };
struct C_00447850 { template<class A1> __forceinline int sub_00447850(A1 a1) { return sub_00447850((Data_00447850*)a1); }  int sub_00447850(Data_00447850* a1); };
struct S12 { int w[3]; };
__declspec(noinline) int C_00447850::sub_00447850(Data_00447850* a1)
{
    *(S12 *)((int)a1) = *(S12 *)((int)this + 68);
    return (int)a1;
}

extern char DAT_00502afc[];

char Class_00447920::sub_00447920(int a1, int a2, int a3, float a4)
{
    Data_00447850 o0;
    Class_0044ad70* i1;
    Class_0042c240* i2;
    Class_0042c240* i7;
    i1 = (Class_0044ad70*)((int)this + 300);
    this->field_70 = 0;
    this->field_100 = 0;
    i1->sub_0044ad70();
    i2 = ((Data_00502afc*)DAT_00502afc)->field_0;
    i1->sub_0044b620((Data_00447850*)((C_00447850 *)((int)i1))->sub_00447850(&o0), (Class_0042c240*)((int)i2 + 10));
    o0.field_0 = (float)a1;
    *(float *)&o0.field_4 = (float)a2;
    o0.field_8 = (float)a3;
    i7 = ((Data_00502afc*)DAT_00502afc)->field_0;
    i1->sub_0044b620(&o0, (Class_0042c240*)((int)((float)((unsigned int)((int)i7)) + a4 * 1000.0f)));
    return 1;
}
