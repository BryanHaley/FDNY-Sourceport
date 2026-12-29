struct Class_0042c240;
struct Data_00502afc;
struct Class_0046e1b0 { int unknown_0[18]; int field_48; int field_4c; int sub_0046e1b0(float a1); };
struct Data_00502afc { Class_0042c240* field_0; };
extern char DAT_00502afc[];

int Class_0046e1b0::sub_0046e1b0(float a1)
{
    Class_0042c240* i1;
    i1 = ((Data_00502afc*)DAT_00502afc)->field_0;
    this->field_48 = (int)((float)((unsigned int)((int)i1)) + a1 * 1000.0f);
    this->field_4c = 1;
    return 1;
}
