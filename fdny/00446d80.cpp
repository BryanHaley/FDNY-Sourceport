struct Class_004011c0;
struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00440f50;
struct Class_00481b00;
struct Class_00481ba0;
struct Class_00491c80;
struct Class_00492390;
struct Data_00000000_220;
struct Data_00000000_427;
struct Data_00000000_535;
struct Data_00401040;
struct Data_00422060;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_00503a70;
struct Local_00446d80_6;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_00429fe0(int); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_00499cd0(int*, int*); };
struct Class_0042d350 { Class_0042c240* field_0; int field_4; float field_8; float field_c; int field_10; float field_14; float field_18; int field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; int field_34; int field_38; int field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_004011c0* field_50; int field_54; Class_00491c80* field_58; int field_5c; char field_60; char field_61; char unknown_62; char unknown_63; int field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_004953f0(); void sub_00495410(int, int, int, int); void sub_00495620(int); };
struct Class_00440f50 { int field_0; int unknown_4[5]; int field_18; int unknown_1c[2]; int field_24; int unknown_28[23]; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; float field_c4; Class_0042c240* field_c8; int field_cc; Class_0042d350* field_d0; int field_d4; int field_d8; int field_dc; char field_e0; char field_e1; char unknown_e2; char unknown_e3; Class_0042c240* field_e4; int field_e8; int field_ec; int field_f0; int field_f4; Class_0042c240* field_f8; Data_00000000_427* field_fc; int field_100; int field_104; int field_108; int field_10c; int field_110; float field_114; int field_118; int field_11c; int field_120; int field_124; int unknown_128[1]; char unknown_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[8]; Data_00000000_535* field_150; int unknown_154[4]; char field_164; char field_165; };
struct Class_00446d80 { int unknown_0[25]; int field_64; int unknown_68[6]; float field_80; int unknown_84[42]; Class_00440f50* field_12c; void sub_00446d80(); };
struct Class_00481ba0 { Class_00481b00* field_0; Class_00481b00* field_4; void sub_00481c00(); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_00503a70 { Class_0042c240* field_0; };
struct Local_00446d80_6 { int field_0; int field_4; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00503a70[];
void sub_00422060(Data_00422060*);
struct T0 {
    int w[2];
    __forceinline T0() {
        ((Class_00481ba0*)((int)this))->sub_00481c00();
    }
    ~T0() {
    Class_00481b00* i0;
        i0 = ((Class_00481ba0*)((int)this))->field_0;
        if ((int)i0 != 0) {
            ((Class_0040cdd0*)((int)i0 + 40))->sub_00429fe0((int)this);
            *(float *)&((Class_00481ba0*)((int)this))->field_0 = 0.0f;
            *(float *)&((Class_00481ba0*)((int)this))->field_4 = 0.0f;
        }
    }
};

void Class_00446d80::sub_00446d80()
{
    int o0[1];
    int o1[1];
    Data_00422060_18 o3;
    Class_0042d350* i4;
    int i5;
    Local_00446d80_6* i6;
    Class_00440f50* i7;
    ((Data_00503a70*)DAT_00503a70)->field_0->sub_00499cd0((int*)((int)o1), (int*)((int)o0));
    i4 = (Class_0042d350*)((int)this + 36);
    i4->sub_00495410(0, 0, *(int*)((int)o1) - 1, *(int*)((int)o0) - 1);
    i4->sub_004953f0();
    this->field_80 = 110.0f;
    {
        T0 o2;
        i5 = *(int *)((int)&o2);
        i6 = (Local_00446d80_6*)(*(int *)((int)&o2 + 4));
        *(float *)&this->field_12c = 0.0f;
        do {
            if (i5 != 0 && (int)i6 != 0) {
                i7 = (Class_00440f50*)i6->field_0;
            } else {
                i7 = 0;
            }
            if (i5 != 0 && (int)i6 != 0) {
                i6 = (Local_00446d80_6*)i6->field_4;
                *(int *)((int)&o2 + 4) = (int)i6;
            }
            if ((int)i7 != 0) {
                continue;
            }
        L446e31:;
            if ((int)this->field_12c == 0) {
                memset((void *)((int)&o3), 0, 24);
                o3.field_0 = 0;
                o3.field_4 = (Class_00401a00*)((int)"Player entity not found");
                o3.field_8 = (Data_00401040*)((int)"rescue\\CamRescueEnt.cpp");
                o3.field_c = 57;
                sub_00422060((Data_00422060*)&o3);
            }
            this->field_64 = (int)this->field_12c + 13476;
            i4->sub_00495620(0x43340000);
            return;
        } while (i7->field_18 != 1);
        this->field_12c = i7;
        goto L446e31;
    }
}
