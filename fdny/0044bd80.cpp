struct Class_0042c240;
struct Class_00455ab0;
struct Data_00502afc;
struct Class_0044bd80 { int unknown_0[3350]; int field_3458; char sub_0044bd80(); };
struct Class_00455ab0 { int unknown_0[73]; int field_124; int field_128; int field_12c; int field_130; int unknown_134[18]; char field_17c; void sub_00455ab0(int, float); };
struct Data_00502afc { Class_0042c240* field_0; };
extern char DAT_00502afc[];

char Class_0044bd80::sub_0044bd80()
{
    this->field_3458 = (int)((Data_00502afc*)DAT_00502afc)->field_0 + 700;
    ((Class_00455ab0*)((int)this + 8544))->sub_00455ab0(1, 1.0f);
    return 1;
}
