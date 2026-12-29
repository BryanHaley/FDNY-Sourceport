struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Data_00000000_227;
struct Data_0050190c;
struct Local_00422800_9;
struct Class_00422800 { Class_0042c240* field_0; Class_0042c240* field_4; Class_0042c240* field_8; Class_0042c240* field_c; float field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; int field_18; int field_1c; int field_20; int field_24; int sub_00422800(); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_0050190c { Class_00454730* field_0; };
struct Local_00422800_9 { int field_0; int field_4; };
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];

int Class_00422800::sub_00422800()
{
    char* i0;
    int* i1;
    Class_0042c240* i2;
    char* i3;
    char* i5;
    Local_00422800_9* i9;
    int* i10;
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        i5 = (char*)DAT_00501914;
        *i5 = 0;
    }
    this->field_0 = (Class_0042c240*)DAT_00501908;
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        i10 = (int*)DAT_00501910;
        *i10 = 1;
        *(char*)DAT_00501914 = 0;
    }
    this->field_4 = (Class_0042c240*)DAT_00501908;
    if (*(char*)DAT_00501918 == 0) {
        i3 = (char*)DAT_00501918;
        i2 = (Class_0042c240*)DAT_00501908;
        *i3 = 1;
        i2->field_0 = 2;
        i1 = (int*)DAT_00501910;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *i1 = 1;
        i2 = (Class_0042c240*)DAT_00501914;
        *(char *)&i2->field_0 = 0;
    }
    this->field_8 = (Class_0042c240*)DAT_00501908;
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        i2 = (Class_0042c240*)DAT_00501914;
        *(char *)&i2->field_0 = 0;
    }
    i2 = (Class_0042c240*)((int)this + 12);
    i2->field_0 = (int)DAT_00501908;
    this->field_24 = 0;
    i9 = (Local_00422800_9*)((int)this + 32);
    i9->field_0 = 0;
    *(float *)((int)i9 + -16) = 1200.0f;
    *(int *)((int)i9 + -8) = -1;
    i0 = (char*)((int)this + 20);
    *i0 = 0;
    i9->field_0 = 0;
    i1 = (int*)((int)this);
    i9->field_4 = 0;
    *(int *)((int)i9 + -4) = -1;
    return (int)i1;
}
