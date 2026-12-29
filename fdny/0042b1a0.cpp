struct Data_0042b1a0;
struct Class_0042b1a0 { int unknown_0[4]; Data_0042b1a0* field_10; Data_0042b1a0* field_14; int field_18; void sub_0042b1a0(int a1, int a2); };
struct Data_0042b1a0 { int field_0; Data_0042b1a0* field_4; char field_8; };
int sub_004a5a84(int);

void Class_0042b1a0::sub_0042b1a0(int a1, int a2)
{
    Data_0042b1a0* i1;
    Data_0042b1a0* i3;
    if (a1 != 0) {
        this->field_18 = this->field_18 + 1;
        i1 = (Data_0042b1a0*)sub_004a5a84(12);
        *(float *)&i1->field_4 = 0.0f;
        i1->field_0 = a1;
        i1->field_8 = a2;
        i3 = this->field_14;
        if ((int)i3 == 0) {
            this->field_10 = i1;
            this->field_14 = i1;
            return;
        }
        i3->field_4 = i1;
        this->field_14 = i1;
    }
}
