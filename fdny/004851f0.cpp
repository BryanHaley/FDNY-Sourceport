struct Data_005030dc;
struct Data_005030dc { int field_0; int field_4; int field_8; };
extern char DAT_005030dc[];
extern char DAT_005030e0[];
extern char DAT_005030e4[];
extern char DAT_005030e8[];
extern char DAT_005030ec[];

int sub_004851f0()
{
    *(char*)DAT_005030ec = 1;
    ((Data_005030dc*)DAT_005030dc)->field_0 = 2;
    *(int*)DAT_005030e0 = 0;
    *(int*)DAT_005030e4 = 1;
    *(short*)DAT_005030e8 = 0;
    return 0;
}
