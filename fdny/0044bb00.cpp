struct Class_0044bb00 { int unknown_0[3407]; char field_353c; char field_353d; char field_353e; char field_353f; void sub_0044bb00(float a1); };

void Class_0044bb00::sub_0044bb00(float a1)
{
    if (a1 >= 0.0 && a1 <= 0.7853981633974483 || a1 <= 0.0f && a1 >= -0.7853981633974483) {
        this->field_353c = 1;
        return;
    }
    if (a1 >= 2.356194490192345 && a1 <= 3.141592653589793 || a1 <= -2.356194490192345 && a1 >= -3.141592653589793) {
        this->field_353d = 1;
        return;
    }
    if (a1 >= 0.7853981633974483 && a1 <= 2.356194490192345) {
        this->field_353e = 1;
        return;
    }
    if (a1 <= -0.7853981633974483 && a1 >= -2.356194490192345) {
        this->field_353f = 1;
    }
}
