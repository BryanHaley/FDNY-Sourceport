struct Data_00490510;
struct Data_00490510_2;
struct Class_00490510 { char field_0; char field_1; char unknown_2; char unknown_3; Data_00490510* field_4; int field_8; int field_c; Data_00490510_2* field_10; int field_14; int field_18; float field_1c; char field_20; void sub_004905a0(); void sub_00490d00(float a1, float a2, float a3, float a4, float a5, float a6, int a7); };

void Class_00490510::sub_00490d00(float a1, float a2, float a3, float a4, float a5, float a6, int a7)
{
    int i7;
    int i9;
    int* i10;
    float* i11;
    int i12;
    if (this->field_1 != 0) {
        i11 = (float*)(this->field_8 * 32 + (int)this->field_4);
        *i11 = a1;
        i9 = this->field_8;
        *(float *)(i9 * 32 + (int)this->field_4 + 4) = a2;
        *(float *)(this->field_8 * 32 + 8 + (int)this->field_4) = a3;
        i10 = (int*)((int)this + 8);
        i12 = *i10;
        *(float *)(i12 * 32 + 20 + (int)this->field_4) = a4;
        *(float *)(this->field_8 * 32 + 24 + (int)this->field_4) = a5;
        *(float *)(this->field_8 * 32 + 28 + (int)this->field_4) = a6;
        *(int *)(this->field_8 * 32 + 16 + (int)this->field_4) = a7;
        i7 = this->field_c;
        this->field_8 = this->field_8 + 1;
        if (this->field_8 >= i7) {
            sub_004905a0();
        }
    }
}
