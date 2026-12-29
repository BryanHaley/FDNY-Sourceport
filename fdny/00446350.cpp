struct Class_00446350 { int unknown_0[21]; float field_54; void sub_00446350(float a1); };

void Class_00446350::sub_00446350(float a1)
{
    this->field_54 = a1;
    if (a1 > 1.0f) {
        this->field_54 = 1.0f;
    }
    if (this->field_54 < 0.0f) {
        this->field_54 = 0.0f;
    }
}
