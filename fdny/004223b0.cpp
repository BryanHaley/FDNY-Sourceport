struct Class_004223b0 { int field_0; void sub_004223b0(); };
extern "C" void sub_004b7585(int);

void Class_004223b0::sub_004223b0()
{
    sub_004b7585(this->field_0);
    *(float *)&this->field_0 = 0.0f;
}
