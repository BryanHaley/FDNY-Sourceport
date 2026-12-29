struct Class_0042c240;
struct Data_00502afc;
struct Class_0045f8f0 { int unknown_0[676]; int field_a90; void sub_0045f8f0(); };
struct Data_00502afc { Class_0042c240* field_0; };
extern char DAT_00502afc[];

void Class_0045f8f0::sub_0045f8f0()
{
    this->field_a90 = (int)((Data_00502afc*)DAT_00502afc)->field_0 + 100;
}
