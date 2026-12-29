struct Class_004011c0;
struct Class_0042c240;
struct Data_00000000_543;
struct Data_00000000_546;
struct Data_00502afc;
struct Class_00454100 { int field_0; Class_004011c0* field_4; Data_00000000_543* field_8; Data_00000000_546* field_c; int field_10; int field_14; char field_18; void sub_00454100(); };
struct Data_00502afc { Class_0042c240* field_0; };
extern char DAT_00502afc[];
int sub_00404b30(int);

void Class_00454100::sub_00454100()
{
    this->field_10 = (int)((Data_00502afc*)DAT_00502afc)->field_0 + 0x1d4c0;
    this->field_10 = this->field_10 + sub_00404b30(0x1d4c0);
}
