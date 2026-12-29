struct Class_0042c240;
struct Class_004463f0;
struct Class_0044b9b0;
struct Data_00000000_325;
struct Class_00435840 { int field_0; int unknown_4[1]; int field_8; int field_c; int field_10; int field_14; Data_00000000_325* field_18; int unknown_1c[142]; char unknown_254; char field_255; char unknown_256; char unknown_257; int unknown_258[69]; Class_004463f0* field_36c; int unknown_370[1]; float field_374; char unknown_378; char field_379; char unknown_37a; char unknown_37b; int unknown_37c[4]; float field_38c; float field_390; void sub_00435840(); };
struct Class_0044b9b0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; float field_10; float field_14; float field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; float field_34; float field_38; float field_3c; int field_40; int field_44; float field_48; float field_4c; float field_50; float field_54; float field_58; float field_5c; float field_60; int field_64; int field_68; float field_6c; float field_70; float field_74; float field_78; float field_7c; float field_80; float field_84; int field_88; int field_8c; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[12]; int field_d0; int field_d4; int unknown_d8[1]; int field_dc; int field_e0; int unknown_e4[1]; int field_e8; int field_ec; int unknown_f0[1]; int field_f4; int field_f8; int unknown_fc[1]; char field_100; char field_101; char unknown_102; char unknown_103; Class_004463f0* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; float field_114; float field_118; float field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; Class_0042c240* field_124; int field_128; int field_12c; int field_130; int field_134; int unknown_138[1]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[15]; char field_17c; char unknown_17d; char unknown_17e; char unknown_17f; float field_180; int unknown_184[41]; float field_228; float field_22c; void sub_0047dd30(float); int sub_0047df10(); };
extern char DAT_00502b04[];

void Class_00435840::sub_00435840()
{
    float f0;
    Class_0044b9b0* i1;
    ((Class_0044b9b0*)((int)this + 324))->sub_0047df10();
    f0 = *(float*)DAT_00502b04 * this->field_38c + this->field_390;
    this->field_390 = f0;
    if (f0 > 0.0f) {
        if (f0 > 1.0f) {
            this->field_390 = 1.0f;
        }
        i1 = (Class_0044b9b0*)((int)this + 616);
        i1->sub_0047dd30(this->field_390);
        this->field_374 = 100.0f;
        i1->sub_0047df10();
        ((Class_0044b9b0*)((int)this + 32))->sub_0047df10();
        return;
    }
    this->field_390 = 0.0f;
    ((Class_0044b9b0*)((int)this + 32))->sub_0047df10();
}
