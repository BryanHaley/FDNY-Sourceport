struct Class_00401220;
struct Class_00401a00;
struct Class_0042c240;
struct Data_00000000_820;
struct Data_00401040;
struct Data_00422060;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct C_004a3271 { void sub_004a3271(); };
struct C_004a3426 { int sub_004a3426(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct T0 {
    int w[1];
    ~T0() {
    int i0;
        i0 = (int)this + 20;
        ((C_004a3271 *)i0)->sub_004a3271();
        ((C_004a3426 *)i0)->sub_004a3426();
    }
};

struct C_004012c0 {
    virtual void sub_004014c0();
    int x4[3];
    T0 m0;
    ~C_004012c0();
};

C_004012c0::~C_004012c0()
{
    Data_00422060_18 o0;
    int i1;
    Data_00401040* i2;
    if (((Class_00401220*)((int)this))->field_c == 0) {
        i1 = ((Class_00401220*)((int)this))->field_8;
        i2 = ((Class_00401220*)((int)this))->field_4;
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Invalid GenErr pipeline");
        o0.field_8 = i2;
        o0.field_c = i1;
        sub_00422060((Data_00422060*)&o0);
    }
}
