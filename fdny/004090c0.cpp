struct Class_00408e70;
struct Data_00408750;
struct Data_004087b0;
struct Data_004090c0;
struct Data_0040a9a0;
struct Data_0040b260;
struct Class_004083a0 { int field_0; int unknown_4[3]; Data_00408750* field_10; Data_00408750* field_14; int unknown_18[2]; Data_004087b0* field_20; Data_004087b0* field_24; int unknown_28[2]; int* field_30; int* field_34; Data_004090c0* field_38; Data_0040b260* field_3c; int field_40; int unknown_44[1]; Class_00408e70* field_48; char field_4c; char unknown_4d; char unknown_4e; char unknown_4f; int field_50; char field_54; char unknown_55; char unknown_56; char unknown_57; Data_0040a9a0* field_58; Data_004087b0* field_5c; void sub_00408750(); int sub_004090c0(Data_004087b0* a1); };
struct C_004a62f3 { int sub_004a62f3(); };
extern char DAT_004dd994[];
extern char DAT_004dd9dc[];
extern char DAT_005023f4[];
int sub_004a5a84(int);

int Class_004083a0::sub_004090c0(Data_004087b0* a1)
{
    int i0;
    Data_004090c0* i1;
    Data_00408750* i3;
    Data_004087b0* i4;
    int i5;
    int* i6;
    this->field_0 = (int)DAT_004dd994;
    i0 = sub_004a5a84(4);
    if (i0 != 0) {
        i1 = (Data_004090c0*)((C_004a62f3 *)i0)->sub_004a62f3();
    } else {
        i1 = 0;
    }
    this->field_38 = i1;
    sub_00408750();
    this->field_0 = (int)DAT_004dd9dc;
    this->field_48 = 0;
    ((C_004a62f3 *)((int)this + 88))->sub_004a62f3();
    this->field_54 = 0;
    this->field_4c = 0;
    sub_00408750();
    if ((int)a1 != 0) {
        i3 = (Data_00408750*)((int)a1 + 8);
        this->field_10 = i3;
        this->field_14 = i3;
        i4 = a1;
        i4 = (Data_004087b0*)((int)i4 + 4);
        this->field_20 = a1;
        this->field_24 = a1;
        this->field_30 = (int*)i4;
        i6 = (int*)((int)this + 52);
        *i6 = (int)i4;
    }
    this->field_5c = a1;
    this->field_50 = *(int*)DAT_005023f4;
    i5 = *(int*)DAT_005023f4;
    this->field_40 = i5;
    this->field_3c = 0;
    return (int)this;
}
