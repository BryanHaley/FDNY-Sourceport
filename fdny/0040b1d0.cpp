struct Class_004083a0;
struct Class_00408e70;
struct Data_00408750;
struct Data_004087b0;
struct Data_004090c0;
struct Data_0040a9a0;
struct Data_0040b260;
struct Class_00407d20 { int field_0; void sub_0040b1d0(); };
struct Class_004083a0 { int field_0; int unknown_4[3]; Data_00408750* field_10; Data_00408750* field_14; int unknown_18[2]; Data_004087b0* field_20; Data_004087b0* field_24; int unknown_28[2]; int* field_30; int* field_34; Data_004090c0* field_38; Data_0040b260* field_3c; int field_40; int unknown_44[1]; Class_00408e70* field_48; char field_4c; char unknown_4d; char unknown_4e; char unknown_4f; int field_50; char field_54; char unknown_55; char unknown_56; char unknown_57; Data_0040a9a0* field_58; Data_004087b0* field_5c; void sub_0040a9a0(); };
extern char DAT_004dd98c[];
extern char DAT_004dda20[];
// State 0: two parts in one place.

void Class_00407d20::sub_0040b1d0()
{
    Class_004083a0* i0;
    *(int *)(*(int *)(*(int *)((int)this - 104) + 4) - 104 + (int)this) = (int)DAT_004dda20;
    i0 = (Class_004083a0*)((int)this - 96);
    i0->sub_0040a9a0();
    *(int *)(*(int *)(*(int *)((int)i0 - 8) + 4) - 8 + (int)i0) = (int)DAT_004dd98c;
}
