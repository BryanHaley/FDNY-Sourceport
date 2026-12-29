struct Data_00497b40;
struct Class_00497b40 { float field_0; float field_4; float field_8; float sub_00497b40(Data_00497b40* a1); };
struct Data_00497b40 { int field_0; int field_4; int field_8; };
struct Local_00497b40_0 { float field_0; float field_4; float field_8; };
extern "C" double asin(double);
#pragma intrinsic(asin)
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)

float Class_00497b40::sub_00497b40(Data_00497b40* a1)
{
    Local_00497b40_0 o0;
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    float f7;
    float f8;
    f3 = this->field_4;
    f2 = this->field_8;
    f4 = this->field_0;
    f5 = this->field_8 * *(float *)&a1->field_8 + *(float *)&a1->field_4 * this->field_4;
    *(int *)&o0.field_0 = a1->field_0;
    f6 = *(float *)&a1->field_0 * this->field_0;
    *(int *)&o0.field_4 = a1->field_4;
    *(int *)&o0.field_8 = a1->field_8;
    f7 = f6 + f5;
    f8 = (float)(f7 / (sqrt(o0.field_8 * o0.field_8 + (o0.field_4 * o0.field_4 + o0.field_0 * o0.field_0)) * sqrt(f2 * f2 + (f3 * f3 + f4 * f4))));
    return (float)asin(f8);
}
