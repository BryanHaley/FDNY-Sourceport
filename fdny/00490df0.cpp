struct Data_00490df0;
struct Class_00490df0 { char field_0; char unknown_1; char unknown_2; char unknown_3; int unknown_4[17]; char field_48; char unknown_49; char unknown_4a; char unknown_4b; float field_4c; float field_50; float field_54; int field_58; int field_5c; int field_60; int field_64; void sub_00490df0(Data_00490df0* a1); };
struct Data_00490df0 { float field_0; float field_4; float field_8; };
extern "C" double sin(double);
#pragma intrinsic(sin)
extern char DAT_00502b04[];

void Class_00490df0::sub_00490df0(Data_00490df0* a1)
{
    float f1;
    float f0;
    if (this->field_48 != 0) {
        f0 = *(float*)DAT_00502b04 / this->field_54 + this->field_50;
        this->field_50 = f0;
        f1 = sin(f0) * this->field_4c;
        if (f1 < 0.0f) {
            f1 = f1 * 0.25;
        }
        if (f0 >= 6.283185307179586) {
            this->field_48 = 0;
            *(int *)&this->field_50 = 0;
            return;
        }
        a1->field_4 = (float)(a1->field_4 - f1);
    }
}
