struct Class_004011c0;
struct Class_00401220;
struct Class_0040cdd0;
struct Class_0041ae50;
struct Class_00423bd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0043b580;
struct Class_0044bc40;
struct Class_00481b00;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_522;
struct Data_00000000_820;
struct Data_00401040;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_004442b0;
struct Data_004442b0_2;
struct Data_0044d550_2;
struct Data_0044d550_5;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_00503a78;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_00429fe0(int); };
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_0041b130(Class_004373f0*); };
struct Class_00444120 { Class_0042c240* field_0; int unknown_4[27]; int field_70; int sub_004442b0(Data_004442b0* a1); };
struct Class_0044bc40 { Class_0042c240* field_0; Class_0042c240* field_4; float field_8; int unknown_c[17]; float field_50; int unknown_54[8]; float field_74; int unknown_78[31]; int field_f4; int unknown_f8[10]; int field_120; int unknown_124[2]; char field_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[3]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[16]; int field_180; int unknown_184[2]; int field_18c; int unknown_190[1]; Data_0044d550_5* field_194; int unknown_198[22]; int field_1f0; int field_1f4; int field_1f8; char field_1fc; char unknown_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[96]; char field_380; char unknown_381; char unknown_382; char unknown_383; int field_384; int field_388; int field_38c; int field_390; int unknown_394[102]; char field_52c; char unknown_52d; char unknown_52e; char unknown_52f; int field_530; int field_534; int field_538; int field_53c; Data_0044d550_2* field_540; int field_544; int unknown_548[4]; int field_558; int unknown_55c[27]; Class_004373f0* field_5c8; Class_00481b00* field_5cc; int unknown_5d0[2966]; int field_3428; Class_0042c240* field_342c; int field_3430; int field_3434; int field_3438; float field_343c; Class_0043b580* field_3440; int unknown_3444[3]; float field_3450; int unknown_3454[1]; int field_3458; char field_345c; char unknown_345d; char unknown_345e; char unknown_345f; int unknown_3460[11]; float field_348c; int field_3490; int unknown_3494[3]; int field_34a0; int unknown_34a4[33]; int field_3528; int field_352c; int field_3530; Class_0044bc40* field_3534; int field_3538; char field_353c; char field_353d; char field_353e; char field_353f; int unknown_3540[9]; Data_00000000_522* field_3564; int field_3568; int unknown_356c[4]; int field_357c; int sub_0044c780(int, int); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_004442b0 { Data_004442b0_2* field_0; };
struct Data_004442b0_2 { int unknown_0[1]; Class_0040cdd0* field_4; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dc554[];
extern char DAT_00503a78[];
struct T0 {
    int w[22];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"sharedents\\PropModelEnt.cpp";
        *(int *)((int)this + 8) = 140;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};

int Class_00444120::sub_004442b0(Data_004442b0* a1)
{
    Data_004442b0_2* i2;
    Data_004442b0_2* i3;
    Class_0044bc40* i4;
    if (this->field_70 == 0) {
        {
            T0 o0;
            ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)"TE_PropModel::useMode is invalid");
            ((Class_00401220*)((int)&o0))->sub_00401360(0);
        }
        return 0;
    }
    i2 = a1->field_0;
    i3 = (Data_004442b0_2*)((int)this + 116);
    if ((int)i2 != (int)i3) {
        if ((int)i2 != 0) {
            i2->field_4->sub_00429fe0((int)a1);
            *(float *)&a1->field_0 = 0.0f;
        }
        if ((int)i3 != 0) {
            ((Class_0041ae50*)((int)i3 + 4))->sub_0041b130((Class_004373f0*)a1);
            a1->field_0 = i3;
        }
    }
    if (this->field_70 == 1) {
        i4 = ((Data_00503a78*)DAT_00503a78)->field_0->field_30;
        return i4->sub_0044c780((int)this - 336, (int)a1);
    }
    return 1000;
}
