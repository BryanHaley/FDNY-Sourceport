struct Class_004011c0;
struct Class_0040cdd0;
struct Class_004228f0;
struct Class_00429490;
struct Class_00429d20;
struct Class_0042b810;
struct Class_0042c240;
struct Class_0049d130;
struct Data_00000000_211;
struct Data_00502aac;
struct Class_00429490 { char field_0; char field_1; char field_2; char field_3; char field_4; char field_5; char unknown_6; char unknown_7; int unknown_8[17]; int field_4c; int unknown_50[17]; int field_94; int unknown_98[17]; int field_dc; int unknown_e0[17]; int field_124; int unknown_128[162]; Class_0040cdd0* field_3b0; int field_3b4; Class_0042b810* field_3b8; Class_00429d20* field_3bc; Class_00429d20* field_3c0; Class_00429d20* field_3c4; int unknown_3c8[161]; char field_64c; char unknown_64d; char unknown_64e; char unknown_64f; int unknown_650[4]; int* field_660; int* field_664; int* field_668; int* field_66c; int field_670; char field_674; char unknown_675; char unknown_676; char unknown_677; int field_678; int field_67c; int unknown_680[2]; Class_004228f0* field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[1]; Class_004011c0* field_694; int unknown_698[4]; char field_6a8; char field_6a9; char unknown_6aa; char unknown_6ab; Data_00000000_211* field_6ac; int unknown_6b0[1]; int field_6b4; int unknown_6b8[6]; int field_6d0; int unknown_6d4[4]; Class_0040cdd0* field_6e4; Class_004011c0* field_6e8; int field_6ec; int field_6f0; void sub_00429490(int); };
struct Class_0049d130 { int field_0; int unknown_4[1]; int field_8; Class_0042c240* field_c; };
struct Data_00502aac { Class_00429490* field_0; };
struct C_0049d390 { int sub_0049d390(Class_0049d130* a1); };
extern char DAT_00502aac[];
struct V0 { virtual void s0(); virtual void s1(); virtual int call(int); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void call(); };
struct V2 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void call(); };

int C_0049d390::sub_0049d390(Class_0049d130* a1)
{
    Class_0042c240* i1;
    int i2;
    Class_00429490* i3;
    i1 = a1->field_c;
    i2 = ((V0 *)((int)i1))->call((int)a1);
    i3 = ((Data_00502aac*)DAT_00502aac)->field_0;
    i3->sub_00429490(i2);
    ((V1 *)i2)->call();
    ((V2 *)i2)->call();
    return i2;
}
