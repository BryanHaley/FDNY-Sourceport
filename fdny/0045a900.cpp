struct Class_00401220;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_0048dbe0;
struct Data_00000000_427;
struct Data_00000000_535;
struct Data_00000000_613;
struct Data_00000000_820;
struct Data_00401040;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_004373f0* field_4; Class_004373f0* field_8; Class_004373f0* field_c; Class_004373f0* field_10; Class_004373f0* field_14; Class_004373f0* field_18; Class_004373f0* field_1c; Class_004373f0* field_20; Class_004373f0* field_24; int unknown_28[1]; Class_0042c240* field_2c; char field_30; };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct Class_00440f50 { int field_0; int unknown_4[5]; int field_18; int unknown_1c[2]; int field_24; int unknown_28[23]; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; float field_c4; Class_0042c240* field_c8; int field_cc; Class_0042d350* field_d0; int field_d4; int field_d8; int field_dc; char field_e0; char field_e1; char unknown_e2; char unknown_e3; Class_0042c240* field_e4; int field_e8; int field_ec; int field_f0; int field_f4; Class_0042c240* field_f8; Data_00000000_427* field_fc; int field_100; int field_104; int field_108; int field_10c; int field_110; float field_114; int field_118; int field_11c; int field_120; int field_124; int unknown_128[1]; char unknown_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[8]; Data_00000000_535* field_150; int unknown_154[4]; char field_164; char field_165; void sub_0045a900(int a1, Class_004373f0* a2); };
struct Data_00000000_535 { int unknown_0[4]; int field_10; Data_00401040* field_14; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
struct S12 { int w[3]; };
extern char DAT_004dc554[];
int sub_004a5a84(int);
struct T0 {
    int w[22];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"rescue\\VictimRescueEnt.cpp";
        *(int *)((int)this + 8) = 60;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};

void Class_00440f50::sub_0045a900(int a1, Class_004373f0* a2)
{
    Class_004373f0* i1;
    Class_0040cdd0* i4;
    int i5;
    int i6;
    Class_00423bd0* i7;
    i1 = (Class_004373f0*)sub_004a5a84(16);
    *(S12 *)((int)i1) = *(S12 *)a1;
    i4 = (Class_0040cdd0*)((int)this + 512);
    i1->field_c = a2;
    i5 = i4->field_4;
    i6 = 0;
    if (i5 > 0) {
        i7 = i4->field_0;
        do {
            if ((int)i7->field_0 == 0) {
                goto L45a978;
            }
            i6 = i6 + 1;
            i7 = (Class_00423bd0*)((int)i7 + 4);
        } while (i6 < i5);
    }
    i4->sub_0043b6e0(i6 + 1);
L45a978:;
    ((Class_00423bd0*)((int)i4->field_0 + i6 * 4))->field_0 = i1;
    {
        T0 o0;
        ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)"TE_VictimRescue (");
        ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19(this->field_150->field_10);
        ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)"): Registering SpawnSpot");
        ((Class_00401220*)((int)&o0))->sub_00401360(0);
    }
}
