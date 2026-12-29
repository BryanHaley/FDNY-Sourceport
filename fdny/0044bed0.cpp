struct Class_0044bed0 { int unknown_0[136]; char field_220; int sub_0044bed0(int a1); };
struct S12 { int w[3]; };

int Class_0044bed0::sub_0044bed0(int a1)
{
    int i0;
    if (this->field_220 != 0) {
        i0 = (int)this + 496;
    } else {
        i0 = (int)this + 508;
    }
    *(S12 *)a1 = *(S12 *)i0;
    return a1;
}
