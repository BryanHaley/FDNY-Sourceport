struct Data_00490510;
struct Data_00490510_2;
struct Class_00490510 { char field_0; char field_1; char unknown_2; char unknown_3; Data_00490510* field_4; int field_8; int field_c; Data_00490510_2* field_10; int field_14; int field_18; float field_1c; char field_20; void sub_00490510(int a1, int a2, int a3); };
int sub_004a987d(int);
void sub_004b8a9d(int);

void Class_00490510::sub_00490510(int a1, int a2, int a3)
{
    Data_00490510_2* i3;
    Data_00490510* i4;
    int i5;
    int i6;
    if (a1 != 0 && a2 != 0) {
        this->field_20 = a3;
        this->field_c = a1;
        if ((char)a3 == 0) {
            a1 = a1 - 1;
        }
        this->field_14 = a1 * a2;
        i3 = this->field_10;
        if ((int)i3 != 0) {
            sub_004b8a9d((int)i3);
        }
        i4 = this->field_4;
        if ((int)i4 != 0) {
            sub_004b8a9d((int)i4);
        }
        i5 = this->field_c;
        *(float *)&this->field_8 = 0.0f;
        this->field_0 = 0;
        this->field_1 = 1;
        i6 = this->field_14;
        this->field_4 = (Data_00490510*)sub_004a987d(i5 * 32);
        this->field_10 = (Data_00490510_2*)sub_004a987d((i6 + 1) * 16);
        this->field_1c = 0.0f;
    }
}
