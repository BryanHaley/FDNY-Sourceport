struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_004373f0;
struct Class_004463f0;
struct Class_0044bc40;
struct Class_004564c0;
struct Class_0048dbe0;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_549;
struct Data_00000000_613;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0044c840;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_00503a78;
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_00463370(int a1); };
struct Class_004564c0 { Class_0042c240* field_0; Class_0044bc40* field_4; int unknown_8[6]; int field_20; int unknown_24[59]; Class_004463f0* field_110; char field_114; char unknown_115; char unknown_116; char unknown_117; int unknown_118[359]; int field_6b4; Class_0042c240* field_6b8; Data_00000000_549* field_6bc; int field_6c0; int unknown_6c4[64]; Class_004463f0* field_7c4; char field_7c8; char unknown_7c9; char unknown_7ca; char unknown_7cb; int unknown_7cc[2094]; int field_2884; int unknown_2888[5]; int field_289c; int unknown_28a0[4]; int field_28b0; int unknown_28b4[82]; char field_29fc; char unknown_29fd; char unknown_29fe; char unknown_29ff; int unknown_2a00[77]; char field_2b34; char unknown_2b35; char unknown_2b36; char unknown_2b37; Class_0042c240* field_2b38; void sub_004571a0(Class_0042c240*, int); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00503a78 { Class_00499c70* field_0; };
extern char DAT_00503a78[];

void Class_004373f0::sub_00463370(int a1)
{
    int i0;
    i0 = this->field_c68;
    if (i0 != a1) {
        this->field_c68 = a1;
        if (i0 != 0 && i0 != 1 || a1 != 2 && a1 != 3) {
            ((Class_004564c0*)((int)((Data_00503a78*)DAT_00503a78)->field_0->field_30 + 1524))->sub_004571a0((Class_0042c240*)5, 0);
            return;
        }
        ((Class_004564c0*)((int)((Data_00503a78*)DAT_00503a78)->field_0->field_30 + 1524))->sub_004571a0((Class_0042c240*)6, 4);
    }
}
