struct Class_0040cdd0;
struct Class_0041ae50;
struct Class_0041b670;
struct Class_00423bd0;
struct Class_0042c240;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_00487fd0(); };
struct Class_0041b670 { Class_0040cdd0* field_0; };
void sub_004b7b63(int);
struct T0 {
    int w[1];
    ~T0() {
    Class_0040cdd0* i0;
        i0 = ((Class_0041b670*)((int)this))->field_0;
        if ((int)i0 != 0) {
            if (i0->field_4 != 0) {
                i0->sub_0043b6e0(0);
            }
            sub_004b7b63((int)i0);
            *(float *)&((Class_0041b670*)((int)this))->field_0 = 0.0f;
        }
    }
};

struct C_00488050 {
    T0 m0;
    ~C_00488050();
};

C_00488050::~C_00488050()
{
    ((Class_0041ae50*)((int)this))->sub_00487fd0();
}
