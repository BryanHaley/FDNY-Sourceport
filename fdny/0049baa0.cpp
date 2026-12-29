struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00429d20;
struct Class_0042c240;
struct Data_00429c00_2;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_00429d20 { int field_0; Data_00429c00_2* field_4; Data_00429c00_2* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00_2* field_10; Data_00429c00_2* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_00498260(); void sub_0049b8a0(); };
struct C_0049baa0 { void sub_0049baa0(); };
extern char DAT_004e4158[];
void sub_004b7b63(int);
// State 0: things are done before it begins.

void C_0049baa0::sub_0049baa0()
{
    int* i0;
    int i1;
    int i2;
    Class_00429d20* i3;
    Class_0040cdd0* i4;
    i0 = (int*)((int)this + 4);
    i2 = 512;
    do {
        i1 = *i0;
        if (i1 != 0) {
            sub_004b7b63(i1);
            *(float *)&*i0 = 0.0f;
        }
        i0 = (int*)((int)i0 + 4);
        i2 = i2 - 1;
    } while (i2 != 0);
    i3 = (Class_00429d20*)((int)this + 4100);
    i3->field_0 = (int)DAT_004e4158;
    i3->sub_0049b8a0();
    i3->sub_00498260();
    i4 = (Class_0040cdd0*)((int)i3 + 40);
    if (i4->field_4 != 0) {
        i4->sub_0043b6e0(0);
    }
}
