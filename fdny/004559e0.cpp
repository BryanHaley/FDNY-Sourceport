struct Class_0042c240;
struct Class_004463f0;
struct Class_0044b9b0;
struct Class_0044b9b0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; float field_10; float field_14; float field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; float field_34; float field_38; float field_3c; int field_40; int field_44; float field_48; float field_4c; float field_50; float field_54; float field_58; float field_5c; float field_60; int field_64; int field_68; float field_6c; float field_70; float field_74; float field_78; float field_7c; float field_80; float field_84; int field_88; int field_8c; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[12]; int field_d0; int field_d4; int unknown_d8[1]; int field_dc; int field_e0; int unknown_e4[1]; int field_e8; int field_ec; int unknown_f0[1]; int field_f4; int field_f8; int unknown_fc[1]; char field_100; char field_101; char unknown_102; char unknown_103; Class_004463f0* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; float field_114; float field_118; float field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; Class_0042c240* field_124; int field_128; int field_12c; int field_130; int field_134; int unknown_138[1]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[15]; char field_17c; char unknown_17d; char unknown_17e; char unknown_17f; float field_180; int unknown_184[41]; float field_228; float field_22c; int sub_0047dc90(int); };
struct C_004559e0 { void sub_004559e0(int a1); };
struct C_0047ec80 { void sub_0047ec80(int, int, int, int); };

void C_004559e0::sub_004559e0(int a1)
{
    Class_0044b9b0* i1;
    Class_0044b9b0* i2;
    if (a1 == 0) {
        ((Class_0044b9b0*)((int)this + 11068))->sub_0047dc90(a1);
        return;
    }
    if (a1 == 1) {
        i1 = (Class_0044b9b0*)((int)this + 11068);
        i1->sub_0047dc90(a1);
        ((C_0047ec80 *)((int)i1))->sub_0047ec80(0, 0x3f000000, 0x3f800000, 0x3f800000);
        return;
    }
    if (a1 == 2) {
        i2 = (Class_0044b9b0*)((int)this + 11068);
        i2->sub_0047dc90(1);
        ((C_0047ec80 *)((int)i2))->sub_0047ec80(0, 0, 0x3f800000, 0x3f000000);
    }
}
