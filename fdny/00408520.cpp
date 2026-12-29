struct Data_00408520;
struct Data_00408520 { int field_0; int unknown_4[1]; int field_8; int field_c; int field_10; };
extern char DAT_004e9cd4[];
extern char DAT_005023f0[];
extern char DAT_00503ad0[];
extern char DAT_00503ad4[];

int __stdcall sub_00408520(Data_00408520* a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
    a1->field_0 = *(int*)DAT_004e9cd4;
    a1->field_8 = *(int*)DAT_00503ad0;
    a1->field_c = *(int*)DAT_00503ad4;
    a1->field_10 = *(int*)DAT_005023f0;
    return (int)a1;
}
