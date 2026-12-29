struct Class_004083a0;
struct Class_00408e70;
struct Data_00408750;
struct Data_004087b0;
struct Data_004090c0;
struct Data_0040a9a0;
struct Data_0040a9a0_2;
struct Data_0040b260;
struct Class_004083a0 { int field_0; int unknown_4[3]; Data_00408750* field_10; Data_00408750* field_14; int unknown_18[2]; Data_004087b0* field_20; Data_004087b0* field_24; int unknown_28[2]; int* field_30; int* field_34; Data_004090c0* field_38; Data_0040b260* field_3c; int field_40; int unknown_44[1]; Class_00408e70* field_48; char field_4c; char unknown_4d; char unknown_4e; char unknown_4f; int field_50; char field_54; char unknown_55; char unknown_56; char unknown_57; Data_0040a9a0* field_58; Data_004087b0* field_5c; void sub_0040a940(); };
struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; };
struct Data_004090c0 { Data_0040a9a0_2* field_0; };
struct Data_0040a9a0 { int unknown_0[1]; int field_4; };
struct Data_0040a9a0_2 { int unknown_0[1]; int field_4; };
extern char DAT_004dd994[];
void sub_004b7b63(int);
struct V0 { virtual void call(int); };
// State 0: its destructor is not where it ends.
// State 1: its destructor is not where it ends.

struct C_0040a9a0 {
    virtual void sub_0040ab40();
    virtual void sub_0040a4d0();
    virtual void sub_004091d0();
    virtual void sub_0043f2f0();
    virtual void sub_00409270();
    virtual void sub_00409e20();
    virtual void sub_004083a0();
    virtual void sub_00408440();
    virtual void sub_0040a6f0();
    virtual void sub_0040a800();
    virtual void sub_00409150();
    virtual void sub_004091a0();
    virtual void sub_0040b360();
    virtual void sub_0040b230();
    ~C_0040a9a0();
};

C_0040a9a0::~C_0040a9a0()
{
    Class_00408e70* i0;
    Data_0040a9a0* i1;
    int i2;
    int i3;
    Data_004090c0* i4;
    Data_0040a9a0_2* i5;
    int i6;
    int i7;
    char* i8;
    char* i9;
    i9 = (char*)((int)this + 84);
    if (*i9 != 0) {
        ((Class_004083a0*)((int)this))->sub_0040a940();
    }
    i0 = ((Class_004083a0*)((int)this))->field_48;
    i8 = (char*)((int)i0 + 4);
    if ((int)i0 != 0) {
        if (*(unsigned int *)&i0->field_18 >= 16) {
            sub_004b7b63(*(int *)&*i8);
        }
        i0->field_18 = 15;
        *(float *)&i0->field_14 = 0.0f;
        *i8 = 0;
        sub_004b7b63((int)i0);
    }
    i1 = ((Class_004083a0*)((int)this))->field_58;
    if ((int)i1 != 0) {
        i2 = i1->field_4;
        if ((unsigned int)i2 > 0 && (unsigned int)i2 < 0xffffffff) {
            i1->field_4 = i2 - 1;
        }
        i3 = i1->field_4 == 0 ? (int)i1 : 0;
        if (i3 != 0) {
            ((V0 *)i3)->call(1);
        }
    }
    ((Class_004083a0*)((int)this))->field_0 = (int)DAT_004dd994;
    i4 = ((Class_004083a0*)((int)this))->field_38;
    if ((int)i4 != 0) {
        i5 = i4->field_0;
        if ((int)i5 != 0) {
            i6 = i5->field_4;
            if ((unsigned int)i6 > 0 && (unsigned int)i6 < 0xffffffff) {
                i5->field_4 = i6 - 1;
            }
            i7 = i5->field_4 == 0 ? (int)i5 : 0;
            if (i7 != 0) {
                ((V0 *)i7)->call(1);
            }
        }
        sub_004b7b63((int)i4);
    }
}
