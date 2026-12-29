struct Class_0042d280;
struct Class_00459be0;
struct Data_00000000_475;
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_0044a7a0 { int unknown_0[17]; float field_44; int unknown_48[1]; float field_4c; int unknown_50[4]; Data_00000000_475* field_60; float sub_0044a7a0(Class_00459be0* a1, float a2); };
struct Data_00000000_475 { int unknown_0[52]; float field_d0; };
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
void sub_0043b2d0(Class_0042d280*, Class_00459be0*, Class_0042d280*);

float Class_0044a7a0::sub_0044a7a0(Class_00459be0* a1, float a2)
{
    Class_0042d280_c o0;
    double f1;
    float f4;
    float f5;
    float f6;
    float f7;
    f1 = (this->field_4c + this->field_44) * 0.5;
    if (!(f1 < 0.01)) {
        f4 = (float)(f1 + a2);
        sub_0043b2d0((Class_0042d280*)&o0, a1, (Class_0042d280*)((int)this + 40));
        f5 = o0.field_4;
        f6 = f5 + f5;
        f7 = f6 * f6 + (o0.field_0 * o0.field_0 + o0.field_8 * o0.field_8);
        if (f7 <= f4 * f4) {
            return (float)(this->field_60->field_d0 / f4 * (f4 - sqrt(f7)));
        }
    }
    return 0.0f;
}
