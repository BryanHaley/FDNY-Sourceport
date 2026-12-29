struct Data_004e9bd0;
struct Local_00408b80_3;
struct Class_00408b80 { Data_004e9bd0* field_0; int field_4; int field_8; int unknown_c[8]; int field_2c; int sub_00408b80(int a1, int a2, int a3, int a4); };
struct Data_004e9bd0 { int unknown_0[1]; int field_4; };
struct Local_00408b80_3 { int unknown_0[1]; int field_4; int unknown_8[8]; int field_28; int field_2c; char field_30; };
struct C_004a63e0 { void sub_004a63e0(); };
struct C_004a65c6 { void sub_004a65c6(int, int); };
struct C_004a67e6 { void sub_004a67e6(); };
extern char DAT_004dd988[];
extern char DAT_004dd98c[];
extern char DAT_004e9bd0[];

int Class_00408b80::sub_00408b80(int a1, int a2, int a3, int a4)
{
    Local_00408b80_3* i3;
    if (a4 != 0) {
        this->field_0 = (Data_004e9bd0*)DAT_004e9bd0;
        this->field_2c = 0;
        this->field_8 = (int)DAT_004dd988;
    }
    *(int *)((int)this + this->field_0->field_4) = (int)DAT_004dd98c;
    this->field_4 = 0;
    if ((char)a3 == 0) {
        i3 = (Local_00408b80_3*)(this->field_0->field_4 + (int)this);
        i3->field_28 = a1;
        i3->field_2c = 0;
        i3->field_30 = 32;
        ((C_004a67e6 *)((int)i3))->sub_004a67e6();
        if (i3->field_28 == 0) {
            ((C_004a65c6 *)((int)i3))->sub_004a65c6(i3->field_4 | 4, 0);
        }
        if ((char)a2 != 0) {
            ((C_004a63e0 *)((int)i3))->sub_004a63e0();
        }
    }
    return (int)this;
}
