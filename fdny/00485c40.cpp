struct Data_00485c40;
struct Class_00485c40 { int unknown_0[19]; int field_4c; int unknown_50[4]; int field_60; int sub_00485c40(Data_00485c40* a1); };
struct Data_00485c40 { int field_0; int field_4; int field_8; };
struct S12 { int w[3]; };

int Class_00485c40::sub_00485c40(Data_00485c40* a1)
{
    int i0;
    int i1;
    int i3;
    i0 = this->field_60;
    if (i0 != 0) {
        i1 = i0 + 8;
        *(S12 *)((int)a1) = *(S12 *)i1;
        return (int)a1;
    }
    i3 = this->field_4c;
    if (i3 != 0) {
        *(S12 *)((int)a1) = *(S12 *)(i3 + 8);
        return (int)a1;
    }
    a1->field_0 = 0;
    a1->field_4 = 0;
    a1->field_8 = 0;
    return (int)a1;
}
