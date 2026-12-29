struct Class_00408e70;
struct Data_00408750;
struct Data_004087b0;
struct Data_004090c0;
struct Data_0040a6f0;
struct Data_0040a9a0;
struct Data_0040b260;
struct Class_004083a0 { int field_0; int unknown_4[3]; Data_00408750* field_10; Data_00408750* field_14; int unknown_18[2]; Data_004087b0* field_20; Data_004087b0* field_24; int unknown_28[2]; int* field_30; int* field_34; Data_004090c0* field_38; Data_0040b260* field_3c; int field_40; int unknown_44[1]; Class_00408e70* field_48; char field_4c; char unknown_4d; char unknown_4e; char unknown_4f; int field_50; char field_54; char unknown_55; char unknown_56; char unknown_57; Data_0040a9a0* field_58; Data_004087b0* field_5c; char sub_0040a040(); void sub_0040a6f0(Data_0040a6f0* a1, int a2, int a3, int a4); };
struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; void sub_00409940(int, int); };
struct Data_00408750 { unsigned char* field_0; };
struct Data_004087b0 { unsigned char* field_0; };
struct Data_0040a6f0 { int field_0; int unknown_4[1]; int field_8; int field_c; int field_10; };
struct Local_0040a6f0_0 { int field_0; int field_4; };
extern char DAT_004e9cd4[];
extern char DAT_005023f0[];
extern char DAT_00503ad0[];
extern char DAT_00503ad4[];
extern "C" int sub_004b90ad(int, int);
extern "C" int sub_004b90cf(int, int, int);

void Class_004083a0::sub_0040a6f0(Data_0040a6f0* a1, int a2, int a3, int a4)
{
    Local_0040a6f0_0 o0;
    Data_004087b0* i2;
    unsigned char* i3;
    int i4;
    Class_00408e70* i6;
    i2 = this->field_20;
    i3 = i2->field_0;
    if ((int)i3 == (int)this + 68) {
        i4 = *this->field_30;
        if ((unsigned int)(i4 + (int)i3) > (unsigned int)((int)i3) && a3 == 1) {
            if ((int)this->field_3c == 0) {
                a2 = a2 - 1;
            } else {
                i6 = this->field_48;
                a2 = a2 - i6->field_14;
                i6->sub_00409940(0, -1);
                this->field_50 = this->field_40;
            }
        } else {
            goto L40a740;
        }
    } else {
    L40a740:;
    }
    if ((int)this->field_5c != 0 && (char)sub_0040a040() != 0 && (a2 == 0 && a3 == 1 || sub_004b90cf((int)this->field_5c, a2, a3) == 0) && sub_004b90ad((int)this->field_5c, (int)&o0) == 0) {
        if ((int)this->field_20->field_0 == (int)this + 68) {
            this->field_10->field_0 = (unsigned char*)((int)this + 68);
            this->field_20->field_0 = (unsigned char*)((int)this + 68);
            *this->field_30 = (int)this - ((int)this + 68) + 68;
        }
        a1->field_10 = this->field_50;
        *(float *)&a1->field_0 = 0.0f;
        a1->field_8 = o0.field_0;
        a1->field_c = o0.field_4;
        return;
    }
    a1->field_0 = *(int*)DAT_004e9cd4;
    a1->field_8 = *(int*)DAT_00503ad0;
    a1->field_c = *(int*)DAT_00503ad4;
    a1->field_10 = *(int*)DAT_005023f0;
}
