struct Data_005030dc;
struct Class_004852e0 { Data_005030dc* field_0; int sub_004852e0(); void sub_00485610(); };
struct Data_005030dc { int field_0; int field_4; int field_8; };
extern char DAT_005030dc[];

void Class_004852e0::sub_00485610()
{
    Data_005030dc* i0;
    i0 = this->field_0;
    if ((int)i0 == (int)DAT_005030dc) {
        return;
    }
    i0->field_0 = i0->field_0 - 1;
    if (this->field_0->field_0 > 0) {
        this->field_0 = (Data_005030dc*)DAT_005030dc;
        return;
    }
    sub_004852e0();
}
