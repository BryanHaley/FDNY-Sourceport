struct Class_00408e70;
struct Data_00408750;
struct Data_004087b0;
struct Data_004090c0;
struct Data_0040a9a0;
struct Data_0040b260;
struct Class_004083a0 { int field_0; int unknown_4[3]; Data_00408750* field_10; Data_00408750* field_14; int unknown_18[2]; Data_004087b0* field_20; Data_004087b0* field_24; int unknown_28[2]; int* field_30; int* field_34; Data_004090c0* field_38; Data_0040b260* field_3c; int field_40; int unknown_44[1]; Class_00408e70* field_48; char field_4c; char unknown_4d; char unknown_4e; char unknown_4f; int field_50; char field_54; char unknown_55; char unknown_56; char unknown_57; Data_0040a9a0* field_58; Data_004087b0* field_5c; int sub_00408440(unsigned char* a1, int a2); };
struct Data_004087b0 { unsigned char* field_0; };
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
struct V0 { virtual void s0(); virtual int call(int); };

int Class_004083a0::sub_00408440(unsigned char* a1, int a2)
{
    unsigned char* i2;
    int i4;
    int i5;
    Data_004087b0* i6;
    int i7;
    int* i8;
    int* i9;
    i4 = 0;
    i9 = (int*)((int)this + 52);
    if (a2 > 0) {
        i5 = a2;
        i8 = i9;
        i4 = 0;
        do {
            i2 = this->field_24->field_0;
            if ((int)i2 != 0) {
                i7 = *(int *)(*i8);
                if (i7 > 0) {
                    if (a2 < i7) {
                        i7 = a2;
                    }
                    memcpy((void *)((int)i2), (void *)((int)a1), i7);
                    i6 = (Data_004087b0*)(*i8);
                    i6->field_0 = (unsigned char*)((int)i6->field_0 - i7);
                    i4 = i4 + i7;
                    i6 = this->field_24;
                    a2 = i5 - i7;
                    a1 = (unsigned char*)((int)a1 + i7);
                    i6->field_0 = (unsigned char*)((int)i6->field_0 + i7);
                    i5 = a2;
                    continue;
                }
            }
            if (((V0 *)((int)this))->call((int)(*a1)) == -1) {
                break;
            }
            a1 = (unsigned char*)((int)a1 + 1);
            i4 = i4 + 1;
            a2 = a2 - 1;
            i5 = a2;
        } while (a2 > 0);
    }
    return i4;
}
