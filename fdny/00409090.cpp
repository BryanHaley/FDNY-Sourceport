struct Class_00408990;
struct Data_00000000_45;
struct Class_00408990 { Data_00000000_45* field_0; int sub_00408990(); };
struct Class_00409090 { Class_00408990* field_0; void sub_00409090(); };
struct Data_00000000_45 { int unknown_0[1]; int field_4; };
char sub_004a978b();

void Class_00409090::sub_00409090()
{
    Class_00408990* i0;
    if ((char)sub_004a978b() == 0) {
        i0 = this->field_0;
        if ((*(char *)(i0->field_0->field_4 + 12 + (int)i0) & 2) != 0) {
            i0->sub_00408990();
            return;
        }
    }
}
