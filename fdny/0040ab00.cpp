struct Class_004083a0;
struct Class_00408e70;
struct Data_00000000_54;
struct Data_00408750;
struct Data_004087b0;
struct Data_004090c0;
struct Data_0040a9a0;
struct Data_0040b260;
struct Class_004083a0 { int field_0; int unknown_4[3]; Data_00408750* field_10; Data_00408750* field_14; int unknown_18[2]; Data_004087b0* field_20; Data_004087b0* field_24; int unknown_28[2]; int* field_30; int* field_34; Data_004090c0* field_38; Data_0040b260* field_3c; int field_40; int unknown_44[1]; Class_00408e70* field_48; char field_4c; char unknown_4d; char unknown_4e; char unknown_4f; int field_50; char field_54; char unknown_55; char unknown_56; char unknown_57; Data_0040a9a0* field_58; Data_004087b0* field_5c; int sub_0040a940(); };
struct Class_0040ab00 { Data_00000000_54* field_0; void sub_0040ab00(); };
struct Data_00000000_54 { int unknown_0[1]; int field_4; };
struct C_004a65c6 { void sub_004a65c6(int, int); };

void Class_0040ab00::sub_0040ab00()
{
    int i0;
    int i1;
    if (((Class_004083a0*)((int)this + 4))->sub_0040a940() == 0) {
        i0 = this->field_0->field_4;
        i1 = *(int *)(i0 + 4 + (int)this) | 2;
        if (*(int *)(i0 + 40 + (int)this) == 0) {
            i1 = i1 | 4;
        }
        ((C_004a65c6 *)(i0 + (int)this))->sub_004a65c6(i1, 0);
    }
}
