struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d350;
struct Class_004373f0;
struct Data_00000000_578;
struct Data_0043d6a0_8;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; int sub_0042d2b0(Class_0042d280*); };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_0045a3d0 { Class_0042c240* field_0; int unknown_4[3]; char field_10; char unknown_11; char unknown_12; char unknown_13; int unknown_14[24]; float field_74; int unknown_78[22]; Class_0042d350* field_d0; int unknown_d4[19]; int field_120; int unknown_124[11]; Data_00000000_578* field_150; Class_004373f0* field_154; int unknown_158[3]; int field_164; int field_168; int field_16c; int unknown_170[4]; int field_180; int unknown_184[30]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[6]; int field_218; int field_21c; int field_220; int sub_0045a3d0(); };
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct S12 { int w[3]; };

int Class_0045a3d0::sub_0045a3d0()
{
    Class_0042d280_c o0;
    Class_0042d280* i1;
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    float f7;
    float f8;
    float f9;
    int i10;
    i10 = (int)this + 104;
    *(S12 *)i10 = *(S12 *)((int)this + 76);
    o0.field_0 = 24.0f;
    o0.field_4 = 24.0f;
    o0.field_8 = 24.0f;
    *(S12 *)((int)this + 132) = *(S12 *)((int)&o0);
    i1 = (Class_0042d280*)((Class_0042d280*)((int)this + 132))->sub_0042d2b0((Class_0042d280*)&o0);
    *(S12 *)((int)this + 120) = *(S12 *)((int)i1);
    f2 = *(float *)((int)this + 128);
    f3 = *(float *)((int)this + 124);
    f4 = *(float *)((int)this + 120);
    f5 = (float)sqrt(f2 * f2 + (f3 * f3 + f4 * f4));
    f6 = *(float *)((int)this + 140);
    f7 = *(float *)((int)this + 136);
    f8 = *(float *)((int)this + 132);
    f9 = (float)sqrt(f6 * f6 + (f7 * f7 + f8 * f8));
    if (f9 > f5) {
        this->field_74 = f9;
        return 0;
    }
    this->field_74 = f5;
    return 0;
}
