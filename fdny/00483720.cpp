struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d280;
struct Class_0042d350;
struct Class_00497930;
struct Class_0042d0a0_44 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_00483720 { int unknown_0[10]; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; int unknown_34[4]; float field_44; float field_48; float field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int unknown_68[1]; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_00497930* field_70; int field_74; int field_78; int field_7c; char field_80; char field_81; char field_82; void sub_00483720(); };
struct C_00446ee0 { int sub_00446ee0(Class_0042d280*); };
struct C_00447830 { int sub_00447830(Class_0042d280*); };
struct C_0049e770 { int sub_0049e770(Class_0042d280*); };
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct S12 { int w[3]; };
float sub_00483140(float, float, int, float);
void sub_004977b0(Class_0042d0a0*, Class_00497930*);

void Class_00483720::sub_00483720()
{
    Class_0042d280_c o0;
    Class_0042d0a0_44 o1;
    Class_00497930* i2;
    int i3;
    Class_0042c240* i4;
    Class_0042c240* i5;
    int i6;
    int i7;
    Class_0042d280* i8;
    Class_0042d280* i10;
    Class_0042d280* i12;
    int* i17;
    int i18;
    i2 = this->field_70;
    if ((int)i2 != 0) {
        sub_004977b0((Class_0042d0a0*)&o1, i2);
        i17 = (int*)((int)&o1 + 48);
        if (this->field_80 != 0) {
            if (this->field_82 == 0) {
                i3 = *(int *)&this->field_6c;
                if (((i3 & 2) == 0 || !(fabs(*(float *)&o1.field_28 - *(float *)&this->field_28) > this->field_44)) && ((i3 & 4) == 0 || !(fabs(*(float *)&o1.field_2c - *(float *)&this->field_2c) > this->field_48)) && ((i3 & 8) == 0 || !(fabs(*(float *)&*i17 - *(float *)&this->field_30) > this->field_4c))) {
                    i4 = o1.field_2c;
                    i5 = (Class_0042c240*)(*i17);
                    this->field_28 = o1.field_28;
                    this->field_2c = i4;
                    this->field_30 = i5;
                } else {
                    goto L4837c2;
                }
            } else {
            L4837c2:;
                if ((this->field_6c & 2) != 0) {
                    *(float *)&this->field_28 = sub_00483140(*(float *)&this->field_28, *(float *)&o1.field_28, this->field_50, *(float *)&this->field_74);
                } else {
                    this->field_28 = o1.field_28;
                }
                if ((this->field_6c & 4) != 0) {
                    *(float *)&this->field_2c = sub_00483140(*(float *)&this->field_2c, *(float *)&o1.field_2c, this->field_54, *(float *)&this->field_78);
                } else {
                    this->field_2c = o1.field_2c;
                }
                if ((this->field_6c & 8) != 0) {
                    *(float *)&this->field_30 = sub_00483140(*(float *)&this->field_30, *(float *)&*i17, this->field_58, *(float *)&this->field_7c);
                } else {
                    this->field_30 = (Class_0042c240*)(*i17);
                }
                i6 = *(int *)&this->field_6c;
                if ((i6 & 2) != 0 && fabs(*(float *)&o1.field_28 - *(float *)&this->field_28) > this->field_44 || (i6 & 4) != 0 && fabs(*(float *)&o1.field_2c - *(float *)&this->field_2c) > this->field_48 || (i6 & 8) != 0 && fabs(*(float *)&*i17 - *(float *)&this->field_30) > this->field_4c) {
                    this->field_82 = 1;
                } else {
                    this->field_82 = 0;
                }
            }
        } else {
            if ((this->field_6c & 16) != 0) {
                *(float *)&this->field_28 = sub_00483140(*(float *)&this->field_28, *(float *)&o1.field_28, this->field_5c, *(float *)&this->field_74);
            } else {
                this->field_28 = o1.field_28;
            }
            if ((this->field_6c & 32) != 0) {
                *(float *)&this->field_2c = sub_00483140(*(float *)&this->field_2c, *(float *)&o1.field_2c, this->field_60, *(float *)&this->field_78);
            } else {
                this->field_2c = o1.field_2c;
            }
            if ((this->field_6c & 64) != 0) {
                *(float *)&this->field_30 = sub_00483140(*(float *)&this->field_30, *(float *)&*i17, this->field_64, *(float *)&this->field_7c);
            } else {
                this->field_30 = (Class_0042c240*)(*i17);
            }
            if (this->field_81 != 0) {
                i7 = *(int *)&this->field_6c;
                if ((i7 & 16) != 0 && fabs(*(float *)&o1.field_28 - *(float *)&this->field_28) < 0.001 && (i7 & 32) != 0 && fabs(*(float *)&o1.field_2c - *(float *)&this->field_2c) < 0.001 && (i7 & 64) != 0 && fabs(*(float *)&*i17 - *(float *)&this->field_30) < 0.001) {
                    this->field_80 = 1;
                    this->field_82 = 0;
                }
            }
        }
        i8 = (Class_0042d280*)((C_00446ee0 *)((int)&o1))->sub_00446ee0((Class_0042d280*)&o0);
        *(S12 *)((int)this + 4) = *(S12 *)((int)i8);
        i10 = (Class_0042d280*)((C_00447830 *)((int)&o1))->sub_00447830((Class_0042d280*)&o0);
        *(S12 *)((int)this + 16) = *(S12 *)((int)i10);
        i12 = (Class_0042d280*)((C_0049e770 *)((int)&o1))->sub_0049e770((Class_0042d280*)&o0);
        i18 = (int)this + 28;
        *(S12 *)i18 = *(S12 *)((int)i12);
        *(S12 *)((int)this + 116) = *(S12 *)((int)&o1 + 40);
    }
}
