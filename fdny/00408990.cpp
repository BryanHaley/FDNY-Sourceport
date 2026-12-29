struct Data_00000000_45;
struct Local_00408990_0;
struct Local_00408990_3;
struct Class_00408990 { Data_00000000_45* field_0; int sub_00408990(); };
struct Data_00000000_45 { int unknown_0[1]; int field_4; };
struct Local_00408990_0 { int unknown_0[1]; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[8]; int field_28; };
struct Local_00408990_3 { int unknown_0[1]; int field_4; int unknown_8[8]; int field_28; };
struct C_004a65c6 { void sub_004a65c6(int, int); };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual int call(); };

int Class_00408990::sub_00408990()
{
    Local_00408990_0* i0;
    int i1;
    int i2;
    Local_00408990_3* i3;
    int i4;
    i0 = (Local_00408990_0*)(this->field_0->field_4 + (int)this);
    i1 = 0;
    if ((i0->field_4 & 6) == 0) {
        i2 = i0->field_28;
        if (((V0 *)i2)->call() == -1) {
            i1 = 4;
        }
    }
    i3 = (Local_00408990_3*)(this->field_0->field_4 + (int)this);
    if (i1 != 0) {
        i4 = i3->field_4 | i1;
        if (i3->field_28 == 0) {
            i4 = i4 | 4;
        }
        ((C_004a65c6 *)((int)i3))->sub_004a65c6(i4, 0);
    }
    return (int)this;
}
