struct Class_004a0010 { int unknown_0[1]; int field_4; char field_8; void sub_004a0010(float a1); };
void __stdcall sub_004a29fc(int, int, int, int, int);

void Class_004a0010::sub_004a0010(float a1)
{
    if (this->field_8 == 0) {
        sub_004a29fc(this->field_4, -1, (int)(a1 * 255.0f), -1, -1);
    }
}
