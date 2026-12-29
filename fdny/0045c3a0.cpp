struct Class_00408e70;
struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; void sub_00409f90(Class_00408e70*, int, int); int sub_0045c3a0(Class_00408e70* a1); };

int Class_00408e70::sub_0045c3a0(Class_00408e70* a1)
{
    char* i1;
    this->field_14 = 0;
    this->field_18 = 15;
    i1 = (char*)((int)this + 4);
    *i1 = 0;
    sub_00409f90(a1, 0, -1);
    return (int)this;
}
