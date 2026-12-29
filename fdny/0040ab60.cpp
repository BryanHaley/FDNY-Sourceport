struct Class_00407970;
struct Class_00408e70;
struct Data_0040ab60;
struct Data_0040ab60_2;
struct Class_00407970 { int field_0; };
struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; void sub_0040a190(int, int); };
struct Class_0040ab60 { Data_0040ab60_2* field_0; int sub_0040ab60(Data_0040ab60* a1, int a2); };
struct Data_0040ab60 { Data_0040ab60_2* field_0; };
struct Data_0040ab60_2 { int unknown_0[1]; int field_4; int unknown_8[2]; float field_10; };
struct C_004a69fc { void sub_004a69fc(int, int); };
struct C_004a9195 { int w[13]; C_004a9195(int); };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
extern char DAT_004dda14[];
extern char DAT_004dda15[];
extern char DAT_00502400[];
extern char DAT_00503ac4[];

int Class_0040ab60::sub_0040ab60(Data_0040ab60* a1, int a2)
{
    Data_0040ab60_2* i2;
    int i4;
    i2 = (Data_0040ab60_2*)(int)new C_004a9195((int)a1->field_0);
    this->field_0 = i2;
    if (a2 != 0) {
        i4 = ((Class_00407970*)DAT_00502400)->field_0;
        if (i4 == 0) {
            i4 = *(int*)DAT_00503ac4 + 1;
            *(int*)DAT_00503ac4 = i4;
            ((Class_00407970*)DAT_00502400)->field_0 = i4;
        }
        ((C_004a69fc *)((int)this->field_0))->sub_004a69fc(a2, i4);
        this->field_0->field_10 = 0.0f;
        ((Class_00408e70*)((int)this->field_0 + 24))->sub_0040a190((int)DAT_004dda14, strlen((char *)((int)DAT_004dda14)) + (int)DAT_004dda15 - (int)DAT_004dda15);
    }
    return (int)this;
}
