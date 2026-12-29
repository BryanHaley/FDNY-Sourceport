struct Class_00401220;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00440f50;
struct Class_00481b00;
struct Class_00481ba0;
struct Data_00000000_435;
struct Data_00000000_545;
struct Data_00000000_833;
struct Data_00401040;
struct Data_0044f210;
struct Data_004590c0;
struct Data_00459840;
struct Data_004a0d60_3;
struct Local_00459840_6;
struct Local_00459840_9;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_00429fe0(int); };
struct Class_00440f50 { int field_0; int unknown_4[5]; int field_18; int unknown_1c[2]; Class_0042c240* field_24; int unknown_28[23]; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; float field_c4; Class_0042c240* field_c8; int field_cc; Class_0042d350* field_d0; int field_d4; int field_d8; int field_dc; char field_e0; char field_e1; char unknown_e2; char unknown_e3; Class_0042c240* field_e4; int field_e8; int field_ec; int field_f0; int field_f4; Class_0042c240* field_f8; Data_00000000_435* field_fc; int field_100; int field_104; int field_108; int field_10c; int field_110; float field_114; int field_118; int field_11c; int field_120; int field_124; int unknown_128[1]; char unknown_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[8]; Data_00000000_545* field_150; int unknown_154[4]; char field_164; char field_165; void sub_0045a900(int, Class_004373f0*); };
struct Class_00459840 { int unknown_0[4]; char field_10; char unknown_11; char unknown_12; char unknown_13; int unknown_14[4]; Data_00459840* field_24; void sub_00459840(); };
struct Class_00481ba0 { Class_00481b00* field_0; Class_00481b00* field_4; void sub_00481c00(); };
struct Data_00459840 { int unknown_0[4]; int field_10; int field_14; };
struct Local_00459840_6 { int field_0; int field_4; };
struct Local_00459840_9 { int unknown_0[4]; int field_10; int field_14; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dc554[];
struct T0 {
    int w[22];
    __forceinline T0(int* i3) {
    Class_00440f50* i4;
    Local_00459840_9* i9;
        i9 = (Local_00459840_9*)DAT_004dc554;
        *(int *)((int)this) = (int)i9;
        i4 = (Class_00440f50*)((int)this + 16);
        ((C_004a3118 *)((int)i4))->sub_004a3118(1);
        *i3 = (int)"rescue\\VictimAltSpotEnt.cpp";
        *(int *)((int)this + 8) = 25;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};
struct T1 {
    int w[2];
    __forceinline T1() {
        ((Class_00481ba0*)((int)this))->sub_00481c00();
    }
    ~T1() {
    Class_00481b00* i0;
        i0 = ((Class_00481ba0*)((int)this))->field_0;
        if ((int)i0 != 0) {
            ((Class_0040cdd0*)((int)i0 + 40))->sub_00429fe0((int)this);
            *(float *)&((Class_00481ba0*)((int)this))->field_0 = 0.0f;
            *(float *)&((Class_00481ba0*)((int)this))->field_4 = 0.0f;
        }
    }
};

void Class_00459840::sub_00459840()
{
    int i2;
    int* i3;
    Class_00440f50* i4;
    Local_00459840_6* i6;
    Local_00459840_9* i9;
    char* i10;
    i3 = (int*)((int)this + 4);
    if (this->field_24->field_10 == 0) {
        {
            T0 o1(i3);
            ((C_004a3a19 *)((int)&o1 + 28))->sub_004a3a19((int)"TE_VicimtAltSpot: Not pointing to a Victim!");
            ((Class_00401220*)((int)&o1))->sub_00401360(0);
        }
    }
    {
        T1 o0;
        i2 = *(int *)((int)&o0);
        i6 = (Local_00459840_6*)(*(int *)((int)&o0 + 4));
        i10 = (char*)16;
        i10 = (char*)((int)i10 + (int)this);
        for (;;) {
            if (i2 != 0 && (int)i6 != 0) {
                i4 = (Class_00440f50*)i6->field_0;
            } else {
                i4 = 0;
            }
            if (i2 != 0 && (int)i6 != 0) {
                i6 = (Local_00459840_6*)i6->field_4;
                *(int *)((int)&o0 + 4) = (int)i6;
            }
            i3 = (int*)((int)this + 36);
            if ((int)i4 != 0) {
                if (i4->field_18 != 2) {
                    continue;
                }
                i9 = (Local_00459840_9*)(*i3);
                if ((int)i4->field_150 == i9->field_10) {
                    break;
                }
                continue;
            }
        L459928:;
            *i10 = 1;
            return;
        }
        i4->sub_0045a900((int)i9 + 4, (Class_004373f0*)i9->field_14);
        goto L459928;
    }
}
