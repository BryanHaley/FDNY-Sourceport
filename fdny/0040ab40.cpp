struct Class_00408e70;
struct Data_00408750;
struct Data_004087b0;
struct Data_004090c0;
struct Data_0040a9a0;
struct Data_0040b260;
struct Class_004083a0 { int field_0; int unknown_4[3]; Data_00408750* field_10; Data_00408750* field_14; int unknown_18[2]; Data_004087b0* field_20; Data_004087b0* field_24; int unknown_28[2]; int* field_30; int* field_34; Data_004090c0* field_38; Data_0040b260* field_3c; int field_40; int unknown_44[1]; Class_00408e70* field_48; char field_4c; char unknown_4d; char unknown_4e; char unknown_4f; int field_50; char field_54; char unknown_55; char unknown_56; char unknown_57; Data_0040a9a0* field_58; Data_004087b0* field_5c; void sub_0040a9a0(); int sub_0040ab40(int a1); };
void sub_004b7b63(int);

int Class_004083a0::sub_0040ab40(int a1)
{
    sub_0040a9a0();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
