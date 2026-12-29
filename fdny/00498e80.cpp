struct Class_00498e80;
struct Class_00498e80 { int unknown_0[16]; char field_40; int sub_00498e80(); };

int Class_00498e80::sub_00498e80()
{
    Class_00498e80* i0;
    i0 = this;
    if (this->field_40 != 0) {
        i0 = (Class_00498e80*)((int)this + 32);
    }
    return (int)i0;
}
