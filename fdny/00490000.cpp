struct Class_00499c70;
struct Data_00490000;
struct Data_00490000_2;
struct Data_00490000_3;
struct Data_00490000_4;
struct Data_00503220;
struct Data_00503224;
struct Data_00503a78;
struct Local_00490000_5;
struct Local_00490000_9;
struct Data_00490000 { int field_0; int field_4; int field_8; };
struct Data_00490000_2 { int field_0; int field_4; int field_8; };
struct Data_00490000_3 { int field_0; int field_4; int field_8; };
struct Data_00490000_4 { int field_0; int field_4; int field_8; };
struct Data_00503220 { float* field_0; };
struct Data_00503224 { float* field_0; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct Local_00490000_5 { int unknown_0[88]; char field_160; };
struct Local_00490000_9 { int unknown_0[30]; int field_78; };
extern char DAT_005031f4[];
extern char DAT_00503200[];
extern char DAT_00503204[];
extern char DAT_00503208[];
extern char DAT_00503210[];
extern char DAT_00503214[];
extern char DAT_00503218[];
extern char DAT_00503220[];
extern char DAT_00503224[];
extern char DAT_00503228[];
extern char DAT_0050322c[];
extern char DAT_00503230[];
extern char DAT_00503234[];
extern char DAT_00503238[];
extern char DAT_0050323c[];
extern char DAT_00503240[];
extern char DAT_00503244[];
extern char DAT_00503248[];
extern char DAT_0050324c[];
extern char DAT_00503250[];
extern char DAT_00503254[];
extern char DAT_00503a78[];
extern "C" __declspec(dllimport) int geWorld_Collision(int, ...);

char sub_00490000(Data_00490000* a1, Data_00490000_2* a2, float a3, Data_00490000_3* a4, Data_00490000_4* a5)
{
    double f1;
    double f2;
    Local_00490000_5* i5;
    int i6;
    float* i8;
    Local_00490000_9* i9;
    float* i10;
    float* i13;
    int i14;
    int* i15;
    Class_00499c70* i16;
    int i17;
    i13 = (float*)DAT_00503240;
    if (0.0001 > a3) {
        i8 = 0;
        i10 = 0;
    } else {
        f1 = a3 * 0.5;
        f2 = -f1;
        *(float*)DAT_0050324c = (float)f2;
        *(float*)DAT_00503250 = (float)f2;
        *(float*)DAT_00503254 = (float)f2;
        *i13 = (float)f1;
        *(float*)DAT_00503244 = (float)f1;
        *(float*)DAT_00503248 = (float)f1;
        i10 = (float*)DAT_0050324c;
        i8 = i13;
    }
    *(int*)DAT_00503234 = a1->field_0;
    *(int*)DAT_00503238 = a1->field_4;
    *(int*)DAT_0050323c = a1->field_8;
    i17 = a2->field_0;
    *(int*)DAT_00503228 = i17;
    *(int*)DAT_0050322c = a2->field_4;
    *(int*)DAT_00503230 = a2->field_8;
    i16 = ((Data_00503a78*)DAT_00503a78)->field_0;
    i15 = (int*)((int)i16 + 4);
    i5 = (Local_00490000_5*)(*i15);
    i6 = (char)i5->field_160;
    ((Data_00503224*)DAT_00503224)->field_0 = i10;
    ((Data_00503220*)DAT_00503220)->field_0 = i8;
    if (i6 != 0) {
        i9 = (Local_00490000_9*)((int)i5 + 180);
    } else {
        i9 = (Local_00490000_9*)((int)i5 + 8);
    }
    i14 = i9->field_78;
    if (geWorld_Collision(i14, (int)i10, (int)i8, (int)DAT_00503234, (int)DAT_00503228, 1, 2, 0, 0, 0, (int)DAT_005031f4) == 0) {
        return 0;
    }
    a4->field_0 = *(int*)DAT_00503200;
    a4->field_4 = *(int*)DAT_00503204;
    a4->field_8 = *(int*)DAT_00503208;
    a5->field_0 = *(int*)DAT_00503210;
    a5->field_4 = *(int*)DAT_00503214;
    a5->field_8 = *(int*)DAT_00503218;
    return 1;
}
