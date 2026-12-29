struct Class_00408e70;
struct Data_00408750;
struct Data_004087b0;
struct Data_004090c0;
struct Data_0040a800;
struct Data_0040a9a0;
struct Data_0040b260;
struct Local_0040a800_7;
struct Class_004083a0 { int field_0; int unknown_4[3]; Data_00408750* field_10; Data_00408750* field_14; int unknown_18[2]; Data_004087b0* field_20; Data_004087b0* field_24; int unknown_28[2]; int* field_30; int* field_34; Data_004090c0* field_38; Data_0040b260* field_3c; int field_40; int unknown_44[1]; Class_00408e70* field_48; char field_4c; char unknown_4d; char unknown_4e; char unknown_4f; int field_50; char field_54; char unknown_55; char unknown_56; char unknown_57; Data_0040a9a0* field_58; Data_004087b0* field_5c; char sub_0040a040(); void sub_0040a800(Data_0040a800* a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8); };
struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; void sub_00409940(int, int); };
struct Data_0040a800 { int field_0; int unknown_4[1]; int field_8; int field_c; int field_10; };
struct Local_0040a800_0 { int field_0; int field_4; };
struct Local_0040a800_7 { int unknown_0[3]; int field_c; };
extern char DAT_004e9cd4[];
extern char DAT_005023f0[];
extern char DAT_00503ad0[];
extern char DAT_00503ad4[];
extern "C" int sub_004b90ad(int, int);
extern "C" int sub_004b90cf(int, int, int);
extern "C" int sub_004b915d(int, int);

void Class_004083a0::sub_0040a800(Data_0040a800* a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
    Local_0040a800_0 o0;
    int* i4;
    Class_00408e70* i5;
    Local_0040a800_7* i7;
    int* i10;
    i4 = (int*)&o0;
    *i4 = a4;
    o0.field_4 = a5;
    i10 = (int*)((int)this + 48);
    if ((int)this->field_5c != 0 && 0 != (char)sub_0040a040() && sub_004b915d((int)this->field_5c, (int)&o0) == 0 && (a2 == 0 || sub_004b90cf((int)this->field_5c, a2, 1) == 0)) {
        i4 = (int*)sub_004b90ad((int)this->field_5c, (int)&o0);
        if ((int)i4 == 0) {
            i5 = this->field_48;
            if ((int)i5 != 0) {
                this->field_50 = a6;
                i5->sub_00409940((int)i4, -1);
            }
            i7 = (Local_0040a800_7*)((int)this + 68);
            if (*(int *)(*(int *)((int)i7 + -36)) == (int)i7) {
                *(int *)(*(int *)((int)i7 + -52)) = (int)i7;
                *(int *)(*(int *)((int)i7 + -36)) = (int)i7;
                *(int *)(*i10) = (int)this - (int)i7 + 68;
            }
            a1->field_10 = i7->field_c;
            *(float *)&a1->field_0 = 0.0f;
            a1->field_8 = o0.field_0;
            a1->field_c = o0.field_4;
            return;
        }
    }
    a1->field_0 = *(int*)DAT_004e9cd4;
    a1->field_8 = *(int*)DAT_00503ad0;
    a1->field_c = *(int*)DAT_00503ad4;
    a1->field_10 = *(int*)DAT_005023f0;
}
