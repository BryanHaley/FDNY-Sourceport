struct Class_004011c0;
struct Class_0042c240;
struct Data_00000000_543;
struct Data_00000000_546;
struct Data_00502afc;
struct Class_00454100 { int field_0; Class_004011c0* field_4; Data_00000000_543* field_8; Data_00000000_546* field_c; int field_10; int field_14; char field_18; void sub_00454130(); };
struct Data_00502afc { Class_0042c240* field_0; };
extern char DAT_00502afc[];

void Class_00454100::sub_00454130()
{
    int i0;
    int i1;
    i0 = this->field_10;
    if ((unsigned int)i0 > (int)((Data_00502afc*)DAT_00502afc)->field_0) {
        this->field_10 = i0 + 10000;
    }
    i1 = this->field_14;
    if ((unsigned int)i1 > (int)((Data_00502afc*)DAT_00502afc)->field_0) {
        this->field_14 = i1 + 10000;
    }
}
