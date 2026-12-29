struct Data_0047dce0;
struct Class_0048a5c0 { int field_0; int field_4; int field_8; int field_c; void sub_0048aa80(Data_0047dce0* a1); };
struct Data_0047dce0 { int field_0; int field_4; int field_8; int field_c; };

void Class_0048a5c0::sub_0048aa80(Data_0047dce0* a1)
{
    int i1;
    int i2;
    int i3;
    int i4;
    int i5;
    int i6;
    int i7;
    int i8;
    i1 = this->field_c;
    i2 = a1->field_0;
    a1->field_0 = i2 - i1;
    a1->field_0 = (int)((float)(i2 - i1) / (float)this->field_4 * 480.0);
    i3 = this->field_c;
    i4 = a1->field_8;
    a1->field_8 = i4 - i3;
    a1->field_8 = (int)((float)(i4 - i3) / (float)this->field_4 * 480.0);
    i5 = this->field_c;
    i6 = a1->field_4;
    a1->field_4 = i6 - i5;
    a1->field_4 = (int)((float)(i6 - i5) / (float)this->field_4 * 480.0);
    i7 = this->field_c;
    i8 = a1->field_c;
    a1->field_c = i8 - i7;
    a1->field_c = (int)((float)(i8 - i7) / (float)this->field_4 * 480.0);
}
