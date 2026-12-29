struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d350;
struct Class_0043b510;
struct Class_00459be0;
struct Class_00491c80;
struct Class_00492390;
struct Class_00492a60;
struct Data_0043d6a0_8;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0043b440(); };
struct Class_0042d280_34 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_0042d350 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_00492a60* field_50; int field_54; Class_00491c80* field_58; Class_00491c80* field_5c; char field_60; char field_61; char unknown_62; char unknown_63; Class_00491c80* field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; float field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; float field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; int sub_00497ef0(); int sub_004980f0(); };
struct Class_0043b510 { int unknown_0[3]; Data_0043d6a0_8* field_c; void sub_0043b510(Class_0042d280*); };
struct Class_00491c80 { Class_0042d350* field_0; Class_00491c80* field_4; int unknown_8[2]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int unknown_4c[4]; int field_5c; int unknown_60[2]; int field_68; int field_6c; int field_70; int field_74; int field_78; };
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct S12 { int w[3]; };
int sub_0043b2d0(Class_0042d280*, Class_00459be0*, Class_0042d280*);

int Class_0042d350::sub_004980f0()
{
    Class_0042d280_c o0;
    Class_0042d280_34 o1;
    Class_00491c80* i2;
    Class_0042d350* i3;
    Class_00491c80* i4;
    Class_00491c80* i5;
    Class_0043b510* i6;
    float f7;
    char c9;
    Class_0042d280* i10;
    float f11;
    float f12;
    float f13;
    float f14;
    char* i15;
    Class_00459be0* i16;
    int* i17;
    ((Class_0043b510*)((int)this + 204))->sub_0043b510((Class_0042d280*)sub_00497ef0());
    ((Class_0042d280*)&o1)->sub_0043b440();
    this->field_58 = this->field_64;
    this->field_5c = 0;
    i15 = (char*)((int)this + 96);
    *i15 = 0;
    this->field_61 = 1;
    for (;;) {
        i17 = (int*)((int)this + 88);
        i2 = (Class_00491c80*)(*i17);
        if ((int)i2 == 0) {
            break;
        }
        i16 = (Class_00459be0*)&o1;
        if (this->field_61 != 0) {
            this->field_61 = 0;
            i3 = i2->field_0;
        L49816e:;
            if ((int)i3 == 0) {
                break;
            }
            i6 = (Class_0043b510*)i3->sub_004980f0();
            *(S12 *)((int)i16) = *(S12 *)((int)i6);
            o1.field_c = i6->field_c;
            *(S12 *)((int)&o1 + 16) = *(S12 *)((int)i6 + 16);
            *(S12 *)((int)&o1 + 28) = *(S12 *)((int)i6 + 28);
            o1.field_28 = *(int *)((int)i6 + 40);
            f7 = *(float *)&o1.field_c;
            o1.field_30 = *(int *)((int)i6 + 48);
            c9 = f7 == 0.0f;
            o1.field_2c = *(int *)((int)i6 + 44);
            if (!c9) {
                i10 = (Class_0042d280*)sub_0043b2d0((Class_0042d280*)&o0, i16, (Class_0042d280*)((int)this + 152));
                f11 = i10->field_8;
                f12 = i10->field_4;
                f13 = i10->field_0;
                f14 = (float)(sqrt(f11 * f11 + (f12 * f12 + f13 * f13)) + *(float *)&o1.field_c);
            } else {
                f14 = this->field_a4;
            }
            if (this->field_d8 < f14 || this->field_4c != 2) {
                this->field_d8 = f14;
            }
            continue;
        }
        if (this->field_60 != 0) {
            i4 = this->field_58;
            this->field_60 = 0;
            i3 = i4->field_0;
            goto L49816e;
        }
        this->field_5c = i2;
        i5 = this->field_58->field_4;
        this->field_58 = i5;
        if ((int)i5 == 0) {
            break;
        }
        i3 = i5->field_0;
        goto L49816e;
    }
    return (int)this + 204;
}
