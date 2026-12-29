struct Class_004852e0;
struct Data_005030dc;
struct Class_004852e0 { Data_005030dc* field_0; int sub_004852e0(); void sub_00485530(int, char*); };
struct Data_005030dc { int field_0; int field_4; int field_8; };
extern char DAT_005030dc[];
extern char DAT_005030e0[];
extern char DAT_005030e4[];
extern char DAT_005030e8[];
extern char DAT_005030ec[];
struct T0 {
    int w[1];
    __forceinline T0() {
    char c0;
        c0 = *(char*)DAT_005030ec;
        if (c0 == 0) {
            *(char*)DAT_005030ec = 1;
            ((Data_005030dc*)DAT_005030dc)->field_0 = 2;
            *(int*)DAT_005030e0 = 0;
            *(int*)DAT_005030e4 = 1;
            *(short*)DAT_005030e8 = 0;
        }
        *(int *)((int)this) = (int)DAT_005030dc;
    }
    ~T0() {
    Data_005030dc* i0;
        i0 = ((Class_004852e0*)((int)this))->field_0;
        if ((int)i0 == (int)DAT_005030dc) {
            return;
        }
        i0->field_0 = i0->field_0 - 1;
        if (((Class_004852e0*)((int)this))->field_0->field_0 > 0) {
            ((Class_004852e0*)((int)this))->field_0 = (Data_005030dc*)DAT_005030dc;
            return;
        }
        ((Class_004852e0*)((int)this))->sub_004852e0();
    }
};

struct C_00485590 {
    T0 m0;
    C_00485590(int a1, int a2);
};

C_00485590::C_00485590(int a1, int a2)
{
    ((Class_004852e0*)((int)this))->sub_00485530(0, (char*)a2);
}
