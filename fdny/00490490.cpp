struct Data_00490490;
struct Class_00490490 { float field_0; float field_4; float field_8; float sub_00490490(Data_00490490* a1); };
struct Data_00490490 { float field_0; float field_4; float field_8; };
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)

float Class_00490490::sub_00490490(Data_00490490* a1)
{
    float f1;
    float f2;
    float f3;
    f1 = this->field_8 - a1->field_8;
    f2 = this->field_4 - a1->field_4;
    f3 = this->field_0 - a1->field_0;
    return (float)sqrt(f1 * f1 + (f2 * f2 + f3 * f3));
}
