struct Class_004208e0;
struct Class_0042c240;
struct Class_004208e0 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; int field_c; int field_10; int field_14; };
extern char DAT_004de568[];
extern "C" void sub_004b7585(int);

struct C_00420950 {
    virtual void sub_00420db0();
    ~C_00420950();
};

C_00420950::~C_00420950()
{
    int i0;
    i0 = ((Class_004208e0*)((int)this))->field_8;
    if (i0 != 0) {
        sub_004b7585(i0);
    }
    ((Class_004208e0*)((int)this))->field_0 = (Class_0042c240*)DAT_004de568;
}
