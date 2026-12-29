struct Class_00408e70;
struct Data_00408750;
struct Data_004087b0;
struct Data_004090c0;
struct Data_0040a9a0;
struct Data_0040b260;
struct Class_004083a0 { int field_0; int unknown_4[3]; Data_00408750* field_10; Data_00408750* field_14; int unknown_18[2]; Data_004087b0* field_20; Data_004087b0* field_24; int unknown_28[2]; int* field_30; int* field_34; Data_004090c0* field_38; Data_0040b260* field_3c; int field_40; int unknown_44[1]; Class_00408e70* field_48; char field_4c; char unknown_4d; char unknown_4e; char unknown_4f; int field_50; char field_54; char unknown_55; char unknown_56; char unknown_57; Data_0040a9a0* field_58; Data_004087b0* field_5c; int sub_004091d0(int a1); };
struct Data_00408750 { unsigned char* field_0; };
struct Data_004087b0 { unsigned char* field_0; };
struct C_00409260 { void sub_00409260(); };
extern "C" int sub_004b8efc(int, int);

int Class_004083a0::sub_004091d0(int a1)
{
    unsigned char* i1;
    Data_004087b0* i2;
    Data_00408750* i3;
    i1 = this->field_20->field_0;
    if ((int)i1 != 0 && (int)this->field_10->field_0 < (unsigned int)((int)i1) && (a1 == -1 || *(unsigned char *)((int)i1 - 1) == a1)) {
        ((C_00409260 *)((int)this))->sub_00409260();
        return a1 != -1 ? a1 : 0;
    }
    i2 = this->field_5c;
    if ((int)i2 != 0 && a1 != -1) {
        if ((int)this->field_3c != 0 || sub_004b8efc((int)((unsigned char)a1), (int)i2) == -1) {
            i3 = this->field_10;
            *(char *)((int)this + 68) = a1;
            i3->field_0 = (unsigned char*)((int)this + 68);
            this->field_20->field_0 = (unsigned char*)((int)this + 68);
            *this->field_30 = (int)this - ((int)this + 68) + 69;
        }
        return a1;
    }
    return -1;
}
