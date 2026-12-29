struct Class_00485980;
struct Data_00485980;
struct Class_00482650 { int unknown_0[17]; int field_44; void sub_00485d00(); };
struct Class_00485980 { Data_00485980* field_0; Data_00485980* field_4; int field_8; int field_c; int field_10; int sub_00485980(); };
void sub_004b7b63(int);

void Class_00482650::sub_00485d00()
{
    int i0;
    i0 = this->field_44;
    if (i0 != 0) {
        sub_004b7b63(i0);
    }
    ((Class_00485980*)((int)this + 72))->sub_00485980();
}
