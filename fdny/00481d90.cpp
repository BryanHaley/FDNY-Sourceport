struct Class_00481d90 { int unknown_0[18]; float field_48; void sub_00481d90(float a1); };

void Class_00481d90::sub_00481d90(float a1)
{
    this->field_48 = a1;
    if (a1 < 0.0f) {
        this->field_48 = 0.0f;
    }
    if (this->field_48 > 1.0f) {
        this->field_48 = 1.0f;
    }
}
