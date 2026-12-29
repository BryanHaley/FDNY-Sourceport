struct Class_0040cdd0;
struct Class_0041ae50;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0044f030;
struct Class_0048dbe0;
struct Data_00000000_613;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_00459300;
struct Data_00459300_3;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_00429fe0(int); };
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_0041b130(Class_004373f0*); };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct Class_0044f030 { int field_0; Data_00459300_3* field_4; };
struct Class_00459300 { int field_0; Data_00459300* field_4; int sub_00459300(Class_0044f030* a1); };
struct Data_00459300 { int unknown_0[1]; Class_0040cdd0* field_4; };

int Class_00459300::sub_00459300(Class_0044f030* a1)
{
    Data_00459300_3* i1;
    Data_00459300* i2;
    Class_004373f0* i3;
    this->field_0 = a1->field_0;
    i1 = a1->field_4;
    i2 = this->field_4;
    i3 = (Class_004373f0*)((int)this + 4);
    if ((int)i2 != (int)i1) {
        if ((int)i2 != 0) {
            i2->field_4->sub_00429fe0((int)i3);
            *(float *)&i3->field_0 = 0.0f;
        }
        if ((int)i1 != 0) {
            ((Class_0041ae50*)((int)i1 + 4))->sub_0041b130(i3);
            i3->field_0 = (Class_004373f0*)i1;
        }
    }
    return (int)this;
}
