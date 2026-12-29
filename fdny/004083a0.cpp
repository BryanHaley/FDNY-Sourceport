struct Class_00408e70;
struct Data_00408750;
struct Data_004087b0;
struct Data_004090c0;
struct Data_0040a9a0;
struct Data_0040b260;
struct Class_004083a0 { int field_0; int unknown_4[3]; Data_00408750* field_10; Data_00408750* field_14; int unknown_18[2]; Data_004087b0* field_20; Data_004087b0* field_24; int unknown_28[2]; int* field_30; int* field_34; Data_004090c0* field_38; Data_0040b260* field_3c; int field_40; int unknown_44[1]; Class_00408e70* field_48; char field_4c; char unknown_4d; char unknown_4e; char unknown_4f; int field_50; char field_54; char unknown_55; char unknown_56; char unknown_57; Data_0040a9a0* field_58; Data_004087b0* field_5c; int sub_004083a0(char* a1, int a2); };
struct Data_004087b0 { unsigned char* field_0; };
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int call(); };

int Class_004083a0::sub_004083a0(char* a1, int a2)
{
    int i3;
    int i4;
    int* i6;
    int i8;
    bool c9;
    int i10;
    unsigned char* i11;
    i4 = 0;
    if (a2 > 0) {
        i4 = 0;
        i10 = a2;
        do {
            i11 = this->field_20->field_0;
            if ((int)i11 != 0) {
                i3 = *this->field_30;
                if (i3 > 0) {
                    if (a2 < i3) {
                        i3 = a2;
                    }
                    memcpy((void *)((int)a1), (void *)((int)i11), i3);
                    i6 = this->field_30;
                    *i6 = *i6 - i3;
                    i4 = i4 + i3;
                    i11 = (unsigned char*)((int)this->field_20);
                    a2 = i10 - i3;
                    a1 = (char*)((int)a1 + i3);
                    *(int *)&*i11 = *(int *)&*i11 + i3;
                    i10 = a2;
                    continue;
                }
            }
            i8 = ((V0 *)((int)this))->call();
            c9 = i8 == -1;
            if (c9) {
                break;
            }
            *a1 = i8;
            a1 = (char*)((int)a1 + 1);
            i4 = i4 + 1;
            a2 = a2 - 1;
            i10 = a2;
        } while (a2 > 0);
    }
    return i4;
}
