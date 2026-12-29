struct Class_0043b240 { float field_0; float field_4; float field_8; float sub_0043b240(); };
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)

float Class_0043b240::sub_0043b240()
{
    float f0;
    float f1;
    float f2;
    f0 = this->field_8;
    f1 = this->field_4;
    f2 = this->field_0;
    return (float)sqrt(f0 * f0 + (f1 * f1 + f2 * f2));
}
