struct Class_00401a00;
struct Class_0040cdd0;
struct Class_0041cb50;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_409;
struct Data_0041cb50;
struct Data_0042ab00;
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_409* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0049b4c0* field_3bc; Data_0042ab00* field_3c0; int field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; int field_6e8; };
struct Class_0041cb50 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; Data_0041cb50* field_8; char field_c; };
extern char DAT_004de568[];
extern char DAT_004de590[];
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void call(int); };
struct T0 {
    int w[1];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004de590;
    }
    ~T0() {
        ((Class_00401a00*)((int)this))->field_0 = (Class_0042c240*)DAT_004de568;
    }
};

struct C_0041cbf0 {
    T0 m0;
    C_0041cbf0();
};

C_0041cbf0::C_0041cbf0()
{
    Data_0041cb50* i0;
    if (((Class_0041cb50*)((int)this))->field_c != 0) {
        i0 = ((Class_0041cb50*)((int)this))->field_8;
        if ((int)i0 != 0) {
            ((V0 *)((int)i0))->call(1);
        }
    }
    ((Class_0041cb50*)((int)this))->field_0 = (Class_0042c240*)DAT_004de568;
}
