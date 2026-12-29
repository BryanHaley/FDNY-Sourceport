struct Class_0042c240;
struct Data_00502afc;
struct K12;
struct Local_0043b580_1;
struct Class_0043b580 { int unknown_0[125]; int field_1f4; int unknown_1f8[2]; float field_200; int unknown_204[1]; Class_0042c240* field_208; float field_20c; float field_210; float field_214; int field_218; int unknown_21c[16]; int field_25c; void sub_0043b580(); };
struct Data_00502afc { Class_0042c240* field_0; };
struct Local_0043b580_1 { float field_0; float field_4; float field_8; };
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern char DAT_00502afc[];
K12 sub_0043b2d0(int, int);
struct K12 { int w[3]; K12(); };

void Class_0043b580::sub_0043b580()
{
    Local_0043b580_1* i1;
    float f2;
    float f3;
    int i4;
    float f5;
    float f6;
    float f7;
    this->field_208 = ((Data_00502afc*)DAT_00502afc)->field_0;
    i1 = (Local_0043b580_1*)((int)&sub_0043b2d0((int)this + 496, (int)this + 508)), f2 = i1->field_8, f3 = i1->field_4, i4 = this->field_1f4, f5 = i1->field_0;
    this->field_210 = -384.0f;
    { float t37 = f5 * f5; f6 = t37; }
    this->field_218 = i4;
    this->field_25c = 2;
    { float got = sqrt(f2 * f2 + (f3 * f3 + f6)); float t13 = (float)(got * 0.0010416667f); f7 = t13; }
    this->field_20c = f7;
    this->field_214 = (this->field_200 - *(float *)&this->field_1f4 - f7 * f7 * -384.0f) / f7;
}
