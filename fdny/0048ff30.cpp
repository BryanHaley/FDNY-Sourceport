struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0042d280;
struct Class_0044bc40;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0043d6a0_8;
struct Data_0048ff30;
struct Data_005031c0;
struct Data_00503a78;
struct Local_0048ff30_10;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_0048ff30 { int field_0; int field_4; int field_8; };
struct Data_005031c0 { Class_0042c240* field_0; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct Local_0048ff30_10 { int unknown_0[30]; int field_78; };
struct S12 { int w[3]; };
extern char DAT_005031b0[];
extern char DAT_005031c0[];
extern char DAT_005031dc[];
extern char DAT_005031e0[];
extern char DAT_005031e4[];
extern char DAT_005031e8[];
extern char DAT_005031ec[];
extern char DAT_005031f0[];
extern char DAT_00503a78[];
extern "C" __declspec(dllimport) int geWorld_Collision(int, ...);

char sub_0048ff30(Data_0048ff30* a1, float a2, Class_0042d280* a3)
{
    int i1;
    int i2;
    int i3;
    float f5;
    Class_00499c70* i6;
    float f7;
    float f8;
    Class_004011c0* i9;
    Local_0048ff30_10* i10;
    int i11;
    i1 = a1->field_0;
    *(int*)DAT_005031e8 = i1;
    i2 = a1->field_4;
    *(int *)&*(float*)DAT_005031ec = i2;
    i3 = a1->field_8;
    f5 = *(float*)DAT_005031ec - a2;
    *(int*)DAT_005031e0 = i2;
    *(int*)DAT_005031dc = i1;
    i6 = ((Data_00503a78*)DAT_00503a78)->field_0;
    *(float *)&*(int*)DAT_005031e0 = f5;
    f7 = *(float*)DAT_005031ec;
    *(int*)DAT_005031f0 = i3;
    f8 = f7 + 50.0f;
    *(int*)DAT_005031e4 = i3;
    *(float*)DAT_005031ec = f8;
    i9 = i6->field_4;
    if (i9->field_160 != 0) {
        i10 = (Local_0048ff30_10*)((int)i9 + 180);
    } else {
        i10 = (Local_0048ff30_10*)((int)i9 + 8);
    }
    i11 = i10->field_78;
    if (geWorld_Collision(i11, 0, 0, (int)DAT_005031e8, (int)DAT_005031dc, 1, 2, 0, 0, 0, (int)DAT_005031b0) == 0) {
        return 0;
    }
    *(S12 *)((int)a3) = *(S12 *)((int)a1);
    *(int *)&a3->field_4 = (int)((Data_005031c0*)DAT_005031c0)->field_0;
    return 1;
}
