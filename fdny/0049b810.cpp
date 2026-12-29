struct Class_00429d20;
struct Data_00429c00;
struct Data_0049b810_2;
struct Data_0049b810_4;
struct Local_0049b810_0;
struct Class_00429d20 { int field_0; Data_00429c00* field_4; Data_00429c00* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00* field_10; Data_00429c00* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_00429d20(int); };
struct Class_0049b810 { int field_0; int unknown_4[1024]; int field_1004; int unknown_1008[3]; Data_0049b810_2* field_1014; int unknown_1018[1]; int field_101c; int unknown_1020[3]; int field_102c; int field_1030; int field_1034; int field_1038; int field_103c; int field_1040; int sub_0049b810(Data_0049b810_4* a1, int a2); };
struct Data_0049b810_2 { int* field_0; Data_00429c00* field_4; };
struct Data_0049b810_4 { int field_0; int field_4; };
struct Local_0049b810_0 { int field_0; int field_4; int field_8; };
int sub_004a5a84(int);
void sub_004b7b63(int);

int Class_0049b810::sub_0049b810(Data_0049b810_4* a1, int a2)
{
    Local_0049b810_0* i0;
    Data_0049b810_2* i1;
    Class_00429d20* i2;
    int* i3;
    Data_00429c00* i4;
    i0 = (Local_0049b810_0*)sub_004a5a84(12);
    i1 = this->field_1014;
    i2 = (Class_00429d20*)((int)this + 4100);
    if ((int)i1 == 0) {
        i3 = 0;
    } else {
        i3 = i1->field_0;
        i4 = i1->field_4;
        i2->field_10 = i4;
        if ((int)i4 == 0) {
            i2->field_14 = i4;
        }
        i2->sub_00429d20((int)i1);
        sub_004b7b63((int)i1);
        i2->field_18 = i2->field_18 - 1;
    }
    i0->field_0 = *i3;
    i2 = (Class_00429d20*)((int)i2 + -4100);
    i0->field_4 = i2->field_0;
    i0->field_8 = a2;
    i2->field_0 = i2->field_0 + 1;
    *(int *)((int)this - 396 + i0->field_0 * 4) = (int)i0;
    a1->field_0 = i0->field_0;
    a1->field_4 = i0->field_4;
    return (int)a1;
}
