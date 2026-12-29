struct Class_00401220;
struct Class_0042c240;
struct Class_0042d350;
struct Data_00000000_435;
struct Data_00000000_545;
struct Data_00000000_833;
struct Data_00401040;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_00440f50 { int field_0; int unknown_4[5]; int field_18; int unknown_1c[2]; Class_0042c240* field_24; int unknown_28[23]; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; float field_c4; Class_0042c240* field_c8; int field_cc; Class_0042d350* field_d0; int field_d4; int field_d8; int field_dc; char field_e0; char field_e1; char unknown_e2; char unknown_e3; Class_0042c240* field_e4; int field_e8; int field_ec; int field_f0; int field_f4; Class_0042c240* field_f8; Data_00000000_435* field_fc; int field_100; int field_104; int field_108; int field_10c; int field_110; float field_114; int field_118; int field_11c; int field_120; int field_124; int unknown_128[1]; char unknown_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[8]; Data_00000000_545* field_150; int unknown_154[4]; char field_164; char field_165; void sub_00440f50(int a1); };
struct Data_00000000_435 { int unknown_0[1]; int field_4; int field_8; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dc554[];
extern "C" __declspec(dllimport) void geWorld_ModelSetFlags(int, ...);
struct T0 {
    int w[22];
    __forceinline T0() {
    char* i2;
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"sharedents\\BoundsTriggerEnt.cpp";
        *(int *)((int)this + 8) = 108;
        i2 = (char*)((int)this + 12);
        *i2 = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};

void Class_00440f50::sub_00440f50(int a1)
{
    int* i3;
    int i4;
    if (this->field_164 != 0) {
        if (this->field_fc->field_8 == 0) {
            {
                T0 o0;
                ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)"BoundsTrigger \"");
                i3 = (int*)((int)this + 252);
                i3 = (int*)(*(int *)(*i3 + 4));
                ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)i3);
                i4 = (int)&o0 + 28;
                ((C_004a3a19 *)i4)->sub_004a3a19((int)"\" has no model");
                ((Class_00401220*)((int)&o0))->sub_00401360(2);
            }
        }
        this->field_165 = a1;
        if ((char)a1 == 0) {
            geWorld_ModelSetFlags(this->field_fc->field_8, 0);
        }
    }
}
