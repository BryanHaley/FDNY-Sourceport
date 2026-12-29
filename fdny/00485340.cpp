struct Data_005030dc;
struct Class_00485340 { Data_005030dc* field_0; char sub_00485340(); };
struct Data_005030dc { int field_0; int field_4; int field_8; };
extern char DAT_005030dc[];
extern char DAT_005030e0[];
extern char DAT_005030e4[];
extern char DAT_005030e8[];
extern char DAT_005030ec[];

char Class_00485340::sub_00485340()
{
    char c0;
    c0 = *(char*)DAT_005030ec;
    if (c0 == 0) {
        *(char*)DAT_005030ec = 1;
        ((Data_005030dc*)DAT_005030dc)->field_0 = 2;
        *(int*)DAT_005030e0 = 0;
        *(int*)DAT_005030e4 = 1;
        *(short*)DAT_005030e8 = 0;
        c0 = 1;
    }
    this->field_0 = (Data_005030dc*)DAT_005030dc;
    return c0;
}
