struct Class_0042c240;
struct Class_00491ea0;
struct Class_00492a60;
struct Data_00000000_923;
struct Local_00491f70_2;
struct Class_00491ea0 { Class_0042c240* field_0; int unknown_4[20]; int field_54; int field_58; Class_00492a60* field_5c; int unknown_60[4]; int field_70; char field_74; };
struct Class_00492a60 { Data_00000000_923* field_0; int unknown_4[87]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[3]; int field_170; };
struct Local_00491f70_2 { int unknown_0[30]; int field_78; };
extern char DAT_004dfc48[];
extern "C" __declspec(dllimport) void geWorld_RemoveLight(int, ...);

struct C_00491f70 {
    virtual void sub_00492080();
    virtual void sub_00491e60();
    virtual void sub_00491f30();
    virtual void sub_00474ec0();
    virtual void sub_0043f660();
    virtual void sub_00491fb0();
    virtual void sub_00491ff0();
    ~C_00491f70();
};

C_00491f70::~C_00491f70()
{
    int i0;
    Class_00492a60* i1;
    Local_00491f70_2* i2;
    i0 = ((Class_00491ea0*)((int)this))->field_54;
    if (i0 != 0) {
        i1 = ((Class_00491ea0*)((int)this))->field_5c;
        if (i1->field_160 != 0) {
            i2 = (Local_00491f70_2*)((int)i1 + 180);
        } else {
            i2 = (Local_00491f70_2*)((int)i1 + 8);
        }
        geWorld_RemoveLight(i2->field_78, i0);
    }
    ((Class_00491ea0*)((int)this))->field_0 = (Class_0042c240*)DAT_004dfc48;
}
