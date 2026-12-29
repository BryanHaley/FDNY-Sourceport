struct Data_00485ca0;
struct Data_00485ca0_2;
struct Data_00485ca0_3;
struct Class_00485ca0 { int unknown_0[19]; Data_00485ca0_3* field_4c; int unknown_50[4]; Data_00485ca0_2* field_60; int sub_00485ca0(Data_00485ca0* a1); };
struct Data_00485ca0 { int field_0; int field_4; int field_8; };
struct Data_00485ca0_2 { int unknown_0[1]; int field_4; };
struct Data_00485ca0_3 { int unknown_0[1]; int field_4; };
struct S12 { int w[3]; };

int Class_00485ca0::sub_00485ca0(Data_00485ca0* a1)
{
    Data_00485ca0_2* i0;
    int i1;
    Data_00485ca0_3* i2;
    int i3;
    i0 = this->field_60;
    if ((int)i0 != 0) {
        i1 = i0->field_4;
        if (i1 != 0) {
        L485cbf:;
            i3 = i1 + 8;
            *(S12 *)((int)a1) = *(S12 *)i3;
            return (int)a1;
        }
    }
    i2 = this->field_4c;
    if ((int)i2 != 0) {
        i1 = i2->field_4;
        if (i1 != 0) {
            goto L485cbf;
        }
    }
    a1->field_0 = 0;
    a1->field_4 = 0;
    a1->field_8 = 0;
    return (int)a1;
}
