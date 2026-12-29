struct Data_004a10a0;
struct Class_004a10a0 { float field_0; float field_4; float field_8; float sub_004a10a0(Data_004a10a0* a1); };
struct Data_004a10a0 { float field_0; float field_4; float field_8; };
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)

float Class_004a10a0::sub_004a10a0(Data_004a10a0* a1)
{
    float f1;
    float f2;
    float f3;
    f1 = a1->field_8 - this->field_8;
    f2 = a1->field_4 - this->field_4;
    f3 = a1->field_0 - this->field_0;
    return (float)sqrt(f1 * f1 + (f2 * f2 + f3 * f3));
}
