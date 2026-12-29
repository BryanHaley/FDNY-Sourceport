struct Data_0049bc90;
struct Data_0049bc90_2;
struct Class_0049bc90 { int unknown_0[4]; Data_0049bc90_2* field_10; Data_0049bc90_2* field_14; int field_18; void sub_0049bc90(Data_0049bc90* a1, int a2); };
struct Data_0049bc90 { int unknown_0[6]; int field_18; };
struct Data_0049bc90_2 { Data_0049bc90* field_0; Data_0049bc90_2* field_4; char field_8; };
int sub_004a5a84(int);
struct V0 { virtual void s0(); virtual void call(int, int); };

void Class_0049bc90::sub_0049bc90(Data_0049bc90* a1, int a2)
{
    int i1;
    Data_0049bc90_2* i2;
    Data_0049bc90_2* i3;
    i1 = a1->field_18 + 1;
    ((V0 *)((int)this + i1 * 72))->call((int)a1, 1);
    this->field_18 = this->field_18 + 1;
    i2 = (Data_0049bc90_2*)sub_004a5a84(12);
    i2->field_4 = 0;
    i2->field_0 = a1;
    i2->field_8 = 1;
    i3 = this->field_14;
    if ((int)i3 == 0) {
        this->field_10 = i2;
        this->field_14 = i2;
        return;
    }
    i3->field_4 = i2;
    this->field_14 = i2;
}
