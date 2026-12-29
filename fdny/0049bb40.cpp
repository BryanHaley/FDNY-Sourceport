struct Data_0049bb40;
struct Class_0049bb40 { int unknown_0[5]; Data_0049bb40* field_14; Data_0049bb40* field_18; int field_1c; void sub_0049bb40(int a1); };
struct Data_0049bb40 { int field_0; Data_0049bb40* field_4; char field_8; };
int sub_004a5a84(int);

void Class_0049bb40::sub_0049bb40(int a1)
{
    Data_0049bb40* i1;
    Data_0049bb40* i2;
    if (a1 != 0) {
        this->field_1c = this->field_1c + 1;
        i1 = (Data_0049bb40*)sub_004a5a84(12);
        *(float *)&i1->field_4 = 0.0f;
        i1->field_0 = a1;
        i1->field_8 = 1;
        i2 = this->field_18;
        if ((int)i2 == 0) {
            this->field_14 = i1;
            this->field_18 = i1;
            return;
        }
        i2->field_4 = i1;
        this->field_18 = i1;
    }
}
