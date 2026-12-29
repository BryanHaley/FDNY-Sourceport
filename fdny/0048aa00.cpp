struct Data_0048aa00;
struct Local_0048aa00_9;
struct Class_0048aa00 { int field_0; int field_4; int field_8; int field_c; void sub_0048aa00(Data_0048aa00* a1); };
struct Data_0048aa00 { int field_0; int field_4; int field_8; int field_c; };
struct Local_0048aa00_9 { int field_0; int field_4; };

void Class_0048aa00::sub_0048aa00(Data_0048aa00* a1)
{
    int* i1;
    int i2;
    int i3;
    int i6;
    int i7;
    int i8;
    Local_0048aa00_9* i9;
    i1 = (int*)((int)(0.0015625 * ((float)this->field_0 * (float)a1->field_0)));
    a1->field_0 = (int)i1;
    i6 = this->field_8;
    a1->field_0 = i6 + (int)i1;
    i8 = this->field_4;
    i2 = (int)((float)i8 * (float)a1->field_8 * 0.0020833333333333333);
    i1 = (int*)((int)a1 + 8);
    *i1 = i2;
    a1->field_8 = this->field_c + i2;
    i3 = (int)((float)this->field_0 * (float)a1->field_4 * 0.0015625);
    a1->field_4 = i3;
    i9 = (Local_0048aa00_9*)((int)this + 8);
    a1->field_4 = i9->field_0 + i3;
    i7 = (int)((float)(*(int *)((int)i9 + -4)) * (float)a1->field_c * 0.0020833333333333333);
    a1->field_c = i7;
    a1->field_c = i9->field_4 + i7;
}
