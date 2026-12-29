struct Class_0042c170 { int unknown_0[1]; float field_4; int field_8; int field_c; int unknown_10[2]; float field_18; char field_1c; void sub_0042c170(); };
extern "C" __declspec(dllimport) int __stdcall timeGetTime();

void Class_0042c170::sub_0042c170()
{
    this->field_18 = 10.0f;
    this->field_4 = 0.0f;
    this->field_8 = timeGetTime();
    *(float *)&this->field_c = 0.0f;
    this->field_1c = 1;
    this->field_c = timeGetTime();
}
