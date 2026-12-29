struct Data_004dd9d4;
struct Local_00408a90_2;
struct Class_00408a90 { Data_004dd9d4* field_0; int field_4; int unknown_8[8]; int field_28; int sub_00408a90(int a1, int a2, int a3); };
struct Data_004dd9d4 { int unknown_0[1]; int field_4; };
struct Local_00408a90_2 { int unknown_0[1]; int field_4; int unknown_8[8]; int field_28; int field_2c; char field_30; };
struct C_004a63e0 { void sub_004a63e0(); };
struct C_004a65c6 { void sub_004a65c6(int, int); };
struct C_004a67e6 { void sub_004a67e6(); };
extern char DAT_004dd984[];
extern char DAT_004dd988[];
extern char DAT_004dd9d4[];

int Class_00408a90::sub_00408a90(int a1, int a2, int a3)
{
    Local_00408a90_2* i2;
    if (a3 != 0) {
        this->field_0 = (Data_004dd9d4*)DAT_004dd9d4;
        this->field_28 = 0;
        this->field_4 = (int)DAT_004dd988;
    }
    *(int *)((int)this + this->field_0->field_4) = (int)DAT_004dd984;
    i2 = (Local_00408a90_2*)(this->field_0->field_4 + (int)this);
    i2->field_28 = a1;
    i2->field_2c = 0;
    i2->field_30 = 32;
    ((C_004a67e6 *)((int)i2))->sub_004a67e6();
    if (i2->field_28 == 0) {
        ((C_004a65c6 *)((int)i2))->sub_004a65c6(i2->field_4 | 4, 0);
    }
    if ((char)a2 != 0) {
        ((C_004a63e0 *)((int)i2))->sub_004a63e0();
    }
    return (int)this;
}
