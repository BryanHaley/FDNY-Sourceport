struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00425090;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042d2b0;
struct Class_00439310;
struct Class_004859e0;
struct Class_00499c70;
struct Class_0049b810;
struct Data_004859e0;
struct Data_00503a78;
struct Class_00463460 { int unknown_0[790]; char unknown_c58; char field_c59; char unknown_c5a; char unknown_c5b; int unknown_c5c[1]; float field_c60; void sub_00463460(); };
struct Class_004859e0 { int unknown_0[18]; Data_004859e0* field_48; int unknown_4c[5]; int field_60; char sub_004859e0(Class_0042d2b0*, float, int); };
struct Class_00499c70 { Class_00439310* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0042b1f0* field_1c; Class_00429d20* field_20; Class_00429d20* field_24; int field_28; int field_2c; Class_00425090* field_30; int unknown_34[2]; char field_3c; };
struct Data_00503a78 { Class_00499c70* field_0; };
extern char DAT_00503a78[];
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int call(); };

void Class_00463460::sub_00463460()
{
    Class_00425090* i0;
    i0 = ((Data_00503a78*)DAT_00503a78)->field_0->field_30;
    this->field_c59 = ((Class_004859e0*)((int)this + 3184))->sub_004859e0((Class_0042d2b0*)(((V0 *)((int)i0))->call() + 40), 216.0f, (int)this + 3164);
    if ((char)this->field_c59 != 0) {
        this->field_c60 = this->field_c60 + 40.0f;
    }
}
