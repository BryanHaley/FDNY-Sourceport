struct Class_0042c240;
struct Class_0042d0a0;
struct Class_00491bd0;
struct Class_00492a60;
struct Class_004989b0;
struct Data_00493bd0;
struct Class_00491bd0 { int unknown_0[1]; char field_4; void sub_00491bd0(); };
struct Class_00492a60 { Data_00493bd0* field_0; int field_4; int field_8; int field_c; int unknown_10[84]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int sub_00493bd0(float*, int, int, Data_00493bd0*, int, int, int); };
struct Class_004989b0 { Class_0042c240* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int unknown_34[3]; Class_0042d0a0* field_40; int unknown_44[2]; Class_00491bd0* field_4c; int unknown_50[5]; char field_64; void sub_004989b0(); };
struct Class_004989b0_68 { Class_0042c240* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int unknown_34[3]; Class_0042d0a0* field_40; int unknown_44[2]; Class_00491bd0* field_4c; int unknown_50[5]; char field_64; char unknown_65; char unknown_66; char unknown_67; };
struct Class_00498ac0 { int unknown_0[17]; int field_44; int unknown_48[2]; int field_50; int field_54; int field_58; int field_5c; void sub_00498ac0(Class_00492a60* a1); };
struct Local_00498ac0_0 { int field_0; int field_4; int field_8; int field_c; };
struct S16 { int w[4]; };

void Class_00498ac0::sub_00498ac0(Class_00492a60* a1)
{
    Local_00498ac0_0 o0;
    Class_004989b0_68 o1;
    Class_00491bd0* i2;
    int i4;
    float* i6;
    int i7;
    ((Class_004989b0*)&o1)->sub_004989b0();
    i2 = o1.field_4c;
    if ((int)i2 != 0) {
        i2->sub_00491bd0();
    }
    i7 = (int)this + 84;
    *(S16 *)((int)&o0) = *(S16 *)i7;
    i4 = this->field_50;
    i6 = (float*)((int)this + 76);
    *i6 = 0.0f;
    this->field_44 = a1->sub_00493bd0(i6, (int)this, i4, (Data_00493bd0*)o0.field_0, o0.field_4, o0.field_8, o0.field_c);
}
