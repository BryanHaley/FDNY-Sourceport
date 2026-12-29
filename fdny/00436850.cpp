struct Class_004228f0;
struct Class_00434f60;
struct Class_004463f0;
struct Class_00455a60;
struct Data_00000000_313;
struct Data_00435780;
struct Data_00436850;
struct Data_00436850_2;
struct Data_004368f0;
struct Data_004368f0_2;
struct Data_0047dce0;
struct Class_00434f60 { Class_004228f0* field_0; int field_4; int field_8; int unknown_c[3]; Data_00435780* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int unknown_40[276]; int field_490; int field_494; int field_498; int field_49c; Data_00000000_313* field_4a0; int field_4a4; void sub_00435780(int); };
struct Class_00436780 { int field_0; int unknown_4[2]; int field_c; int field_10; int unknown_14[3]; Data_00436850_2* field_20; Class_004228f0* field_24; Class_004228f0* field_28; int unknown_2c[67]; Data_004368f0* field_138; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[63]; Data_004368f0_2* field_23c; char field_240; void sub_00436850(Data_00436850* a1); };
struct Class_00455a60 { int unknown_0[4]; float field_10; float field_14; float field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; float field_34; float field_38; float field_3c; int field_40; int field_44; float field_48; float field_4c; float field_50; float field_54; float field_58; float field_5c; float field_60; int field_64; int field_68; float field_6c; float field_70; float field_74; float field_78; float field_7c; float field_80; float field_84; int field_88; int field_8c; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[12]; int field_d0; int field_d4; int unknown_d8[1]; int field_dc; int field_e0; int unknown_e4[1]; int field_e8; int field_ec; int unknown_f0[1]; int field_f4; int field_f8; int unknown_fc[1]; char field_100; char field_101; char unknown_102; char unknown_103; Class_004463f0* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; float field_114; float field_118; float field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; Class_004228f0* field_124; int field_128; int field_12c; int field_130; int field_134; int unknown_138[1]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[15]; char field_17c; char unknown_17d; char unknown_17e; char unknown_17f; int unknown_180[42]; float field_228; float field_22c; void sub_0047dce0(Data_0047dce0*); };
struct Data_00436850 { int field_0; int field_4; };
struct Data_00436850_2 { int unknown_0[11]; int field_2c; };
struct Data_0047dce0 { int field_0; int field_4; int field_8; int field_c; };
struct C_0047ec80 { void sub_0047ec80(int, float, int, float); };

void Class_00436780::sub_00436850(Data_00436850* a1)
{
    Data_0047dce0 o0;
    Class_00455a60* i2;
    int i3;
    int i4;
    Data_00436850_2* i5;
    int i6;
    int i7;
    float f8;
    if ((int)this->field_20 != 0) {
        i2 = (Class_00455a60*)((int)this + 596);
        i2->sub_0047dce0(&o0);
        i4 = a1->field_4;
        i3 = a1->field_0;
        if (i3 >= o0.field_0 && i4 >= o0.field_8 && (int)i3 <= o0.field_4 && i4 <= o0.field_c) {
            i5 = this->field_20;
            i6 = i5->field_2c + 1;
            i7 = i6;
            if (i6 > 2) {
                i6 = i7 = 0;
            }
            i5->field_2c = i7;
            f8 = (float)i6 * 0.3333333333333333;
            ((C_0047ec80 *)((int)i2))->sub_0047ec80(0, (float)f8, 0x3f800000, (float)(f8 + 0.3333333333333333));
            return;
        }
    }
    ((Class_00434f60*)((int)this))->sub_00435780((int)a1);
}
