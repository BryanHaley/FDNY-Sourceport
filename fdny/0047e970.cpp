struct Data_0047e970;
struct Class_0047e970 { float field_0; float field_4; float field_8; int sub_0047e970(Data_0047e970* a1, float a2); };
struct Data_0047e970 { float field_0; float field_4; float field_8; };
extern "C" double cos(double);
#pragma intrinsic(cos)
extern "C" double sin(double);
#pragma intrinsic(sin)

int Class_0047e970::sub_0047e970(Data_0047e970* a1, float a2)
{
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    f2 = a2 * 0.017453292f;
    f3 = (float)cos(f2);
    f4 = (float)sin(f2);
    f5 = this->field_8;
    f6 = f4 * this->field_0 + f3 * this->field_4;
    a1->field_0 = f3 * this->field_0 - f4 * this->field_4;
    a1->field_4 = f6;
    a1->field_8 = f5;
    return (int)a1;
}
