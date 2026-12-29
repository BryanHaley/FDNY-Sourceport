struct Class_004011c0;
struct Class_004228f0;
struct Class_00425090;
struct Class_0042d2b0;
struct Class_004463f0;
struct Class_00446b40;
struct Class_00485e00;
struct Data_00000000_435;
struct Data_00000000_540;
struct Data_00000000_544;
struct Data_00000000_553;
struct Data_00000000_554;
struct Data_00000000_566;
struct Data_00000000_567;
struct Data_00000000_717;
struct Data_0044f340_6;
struct Data_00485ef0;
struct Data_00503160;
struct Data_00503164;
struct Local_0048fe20_2;
struct Local_0048fe20_3;
struct Class_004011c0 { Class_004228f0* field_0; Class_00425090* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; Data_00000000_540* field_20; Class_004228f0* field_24; Class_004228f0* field_28; int field_2c; int field_30; int field_34; int unknown_38[4]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_004011c0* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_717* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_435* field_e8; int field_ec; int unknown_f0[8]; Class_004463f0* field_110; char field_114; char unknown_115; char unknown_116; char unknown_117; int unknown_118[2]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_566* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_567* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; int field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; int field_228; int unknown_22c[11]; int field_258; int unknown_25c[62]; int field_354; int unknown_358[215]; float field_6b4; Class_004228f0* field_6b8; Data_00000000_544* field_6bc; int field_6c0; int unknown_6c4[64]; Class_004463f0* field_7c4; char field_7c8; char unknown_7c9; char unknown_7ca; char unknown_7cb; int unknown_7cc[101]; char field_960; char unknown_961; char unknown_962; char unknown_963; int unknown_964[1991]; Data_00000000_553* field_2880; int field_2884; int unknown_2888[4]; Data_00000000_554* field_2898; int field_289c; int unknown_28a0[4]; float field_28b0; int unknown_28b4[79]; Class_004463f0* field_29f0; int unknown_29f4[2]; char field_29fc; char unknown_29fd; char unknown_29fe; char unknown_29ff; int unknown_2a00[77]; char field_2b34; char unknown_2b35; char unknown_2b36; char unknown_2b37; Class_004228f0* field_2b38; };
struct Class_0042d2b0 { float field_0; float field_4; float field_8; Class_00446b40* field_c; float field_10; float field_14; int unknown_18[3]; float field_24; float field_28; float field_2c; int unknown_30[3]; int field_3c; int field_40; int field_44; Class_00485e00* field_48; int unknown_4c[1]; int field_50; int unknown_54[2]; Class_00485e00* field_5c; Data_00485ef0* field_60; char field_64; char unknown_65; char unknown_66; char unknown_67; int unknown_68[4]; int field_78; int unknown_7c[22]; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; int unknown_d8[2]; char field_e0; };
struct Data_00503160 { Class_004228f0* field_0; };
struct Data_00503164 { Data_0044f340_6* field_0; };
struct Local_0048fe20_2 { int unknown_0[30]; int field_78; };
struct Local_0048fe20_3 { int unknown_0[30]; int field_78; };
extern char DAT_0050315c[];
extern char DAT_00503160[];
extern char DAT_00503164[];
extern char DAT_00503168[];
extern "C" __declspec(dllimport) int geWorld_MightSeeLeaf(int, ...);
extern "C" __declspec(dllimport) void geWorld_GetLeaf(int, ...);

char sub_0048fe20(Class_004011c0* a1, Class_0042d2b0* a2)
{
    Local_0048fe20_2* i2;
    Local_0048fe20_3* i3;
    ((Data_00503160*)DAT_00503160)->field_0 = (Class_004228f0*)(*(int *)&a2->field_0);
    ((Data_00503164*)DAT_00503164)->field_0 = (Data_0044f340_6*)(*(int *)&a2->field_4);
    *(int*)DAT_00503168 = *(int *)&a2->field_8;
    if (a1->field_160 != 0) {
        i2 = (Local_0048fe20_2*)((int)a1 + 180);
    } else {
        i2 = (Local_0048fe20_2*)((int)a1 + 8);
    }
    geWorld_GetLeaf(i2->field_78, (int)DAT_00503160, (int)DAT_0050315c);
    if (a1->field_160 != 0) {
        i3 = (Local_0048fe20_3*)((int)a1 + 180);
    } else {
        i3 = (Local_0048fe20_3*)((int)a1 + 8);
    }
    return geWorld_MightSeeLeaf(i3->field_78, *(int*)DAT_0050315c) != 0;
}
