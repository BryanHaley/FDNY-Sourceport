struct K12;
struct Class_004955b0 { int unknown_0[17]; char field_44; void sub_004955b0(); };
struct S12 { int w[3]; };
K12 sub_004476b0(int, int);
struct K12 { int w[3]; K12(); };

void Class_004955b0::sub_004955b0()
{
    int i1;
    int i2;
    int i3;
    if (this->field_44 != 0) {
        this->field_44 = 0;
        return;
    }
    i1 = (int)this + 28;
    this->field_44 = 1;
    i2 = (int)&sub_004476b0(i1, (int)this + 72), i3 = (int)this + 4, *(S12 *)((int)this + 4) = *(S12 *)i2;
    *(S12 *)((int)this + 16) = *(S12 *)((int)&sub_004476b0(i1, i3));
}
