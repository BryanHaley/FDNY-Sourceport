struct Class_0042c240;
struct Class_0043f6a0 { int field_0; int unknown_4[8]; Class_0042c240* field_24; int unknown_28[44]; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; int field_100; int field_104; int field_108; int field_10c; int field_110; int unknown_114[3]; int field_120; int field_124; int field_128; char field_12c; char field_12d; void sub_0049dba0(); int sub_0049e020(int a1); };
void sub_004b7b63(int);

int Class_0043f6a0::sub_0049e020(int a1)
{
    sub_0049dba0();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
