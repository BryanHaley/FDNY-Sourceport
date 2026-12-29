struct Class_00408e70;
struct Class_0040ab60;
struct Data_00408750;
struct Data_004087b0;
struct Data_004090c0;
struct Data_0040a9a0;
struct Data_0040ab60;
struct Data_0040ab60_2;
struct Data_0040b260;
struct Class_004083a0 { int field_0; int unknown_4[3]; Data_00408750* field_10; Data_00408750* field_14; int unknown_18[2]; Data_004087b0* field_20; Data_004087b0* field_24; int unknown_28[2]; int* field_30; int* field_34; Data_004090c0* field_38; Data_0040b260* field_3c; int field_40; int unknown_44[1]; Class_00408e70* field_48; char field_4c; char unknown_4d; char unknown_4e; char unknown_4f; int field_50; char field_54; char unknown_55; char unknown_56; char unknown_57; Data_0040a9a0* field_58; Data_004087b0* field_5c; void sub_00408750(); void sub_0040b260(Data_0040b260* a1); };
struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; };
struct Class_0040ab60 { Data_0040ab60_2* field_0; int sub_0040ab60(Data_0040ab60*, int); };
struct Data_0040ab60 { Data_0040ab60_2* field_0; };
struct Data_0040ab60_2 { int unknown_0[1]; int field_4; int unknown_8[2]; float field_10; };
struct Data_0040b260 { int unknown_0[1]; int field_4; };
int sub_004a5a84(int);
struct V0 { virtual void s0(); virtual int call(); };
struct V1 { virtual void call(int); };

void Class_004083a0::sub_0040b260(Data_0040b260* a1)
{
    Data_0040b260* i1;
    Data_0040ab60* i2;
    Class_0040ab60* i3;
    Data_0040ab60_2* i4;
    int i5;
    int i6;
    Data_0040ab60_2* i7;
    int i8;
    Data_0040b260* i9;
    int i10;
    int* i11;
    int i12;
    Class_00408e70* i13;
    i1 = a1;
    if ((char)((V0 *)((int)i1))->call() != 0) {
        *(float *)&this->field_3c = 0.0f;
        return;
    }
    i2 = (Data_0040ab60*)((int)this + 88);
    this->field_3c = i1;
    i3 = (Class_0040ab60*)((Class_0040ab60*)((int)&a1))->sub_0040ab60(i2, (int)i1);
    i4 = i2->field_0;
    if ((int)i4 != (int)i3->field_0) {
        i5 = i4->field_4;
        if ((unsigned int)i5 > 0 && (unsigned int)i5 < 0xffffffff) {
            i4->field_4 = i5 - 1;
        }
        i6 = i4->field_4 == 0 ? (int)i4 : 0;
        if (i6 != 0) {
            ((V1 *)i6)->call(1);
        }
        i7 = i3->field_0;
        i2->field_0 = i7;
        i8 = i7->field_4;
        if ((unsigned int)i8 < 0xffffffff) {
            i7->field_4 = i8 + 1;
        }
    }
    i9 = a1;
    if ((int)i9 != 0) {
        i10 = i9->field_4;
        i11 = (int*)((int)i9 + 4);
        if ((unsigned int)i10 > 0 && (unsigned int)i10 < 0xffffffff) {
            *i11 = i10 - 1;
        }
        i12 = *i11 == 0 ? (int)i9 : 0;
        if (i12 != 0) {
            ((V1 *)i12)->call(1);
        }
    }
    sub_00408750();
    if ((int)this->field_48 == 0) {
        i13 = (Class_00408e70*)sub_004a5a84(28);
        if ((int)i13 != 0) {
            i13->field_18 = 15;
            *(float *)&i13->field_14 = 0.0f;
            *(char *)&i13->field_4 = 0;
            this->field_48 = i13;
            return;
        }
        this->field_48 = 0;
    }
}
