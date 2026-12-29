struct Class_0042c240;
struct Data_00502afc;
struct Class_0048d180 { int unknown_0[66]; int field_108; int unknown_10c[8]; Class_0042c240* field_12c; int unknown_130[3]; char field_13c; void sub_0048d180(int a1); };
struct Data_00502afc { Class_0042c240* field_0; };
extern char DAT_00502afc[];

void Class_0048d180::sub_0048d180(int a1)
{
    this->field_12c = ((Data_00502afc*)DAT_00502afc)->field_0;
    this->field_13c = 1;
    this->field_108 = a1;
}
