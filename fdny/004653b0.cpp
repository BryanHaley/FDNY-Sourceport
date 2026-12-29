struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_00481f40;
struct Class_00488e30;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_409;
struct Data_00401040;
struct Data_0042ab00;
struct P_00402790;
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_409* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0049b4c0* field_3bc; Data_0042ab00* field_3c0; int field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; int field_6e8; void sub_00402790(Data_00401040*); };
struct Class_004653b0 { int unknown_0[1]; int field_4; void sub_004653b0(int a1); };
struct Class_00481f40 { Class_0042c240* field_0; int unknown_4[77]; int field_138; int field_13c; int unknown_140[2]; int field_148; int field_14c; int field_150; int unknown_154[73]; int field_278; char sub_00481f40(int*, int); };
struct Class_00488e30 { Class_0040cdd0* field_0; int field_4; int unknown_8[4]; Class_0040cdd0* field_18; int unknown_1c[1]; char field_20; void sub_004897c0(P_00402790, int); };
struct P_00402790 { int w[1]; P_00402790(Data_00401040*); P_00402790(const P_00402790&); ~P_00402790(); };

void Class_004653b0::sub_004653b0(int a1)
{
    if ((char)((Class_00481f40*)((int)this + 3008))->sub_00481f40((int*)a1, 5) != 0) {
        ((Class_00488e30*)(this->field_4 + 520))->sub_004897c0(P_00402790((Data_00401040*)((int)"RC_HoseTimeWarn")), 1);
    }
}
