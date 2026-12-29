struct Class_0040cdd0;
struct Class_00492390 { int unknown_0[24]; int field_60; int field_64; int unknown_68[1]; float field_6c; int field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; float field_78; float field_7c; char unknown_80; char field_81; char unknown_82; char unknown_83; Class_0040cdd0* field_84; float sub_00492390(float a1); };

float Class_00492390::sub_00492390(float a1)
{
    float f2;
    float* i6;
    if (a1 > this->field_7c) {
        f2 = this->field_7c;
        do {
            a1 = a1 - (f2 - this->field_78);
        } while (a1 > this->field_7c);
    }
    if (this->field_78 > a1) {
        do {
            a1 = this->field_7c - this->field_78 + a1;
        } while (a1 < this->field_78);
    }
    i6 = (float*)((int)this + 108);
    *i6 = a1;
    return a1;
}
