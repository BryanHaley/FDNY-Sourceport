struct Class_004011c0;
struct Class_0042c240;
struct Class_004463f0;
struct Class_0044bc40;
struct Class_00454730;
struct Class_004564c0;
struct Class_00490e60;
struct Data_00000000_439;
struct Data_00000000_549;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00502afc;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_0045bef0(); };
struct Class_00450440 { int unknown_0[99]; int field_18c; int unknown_190[269]; Class_0042c240* field_5c4; int unknown_5c8[3035]; Class_004011c0* field_3534; void sub_00450440(Class_004011c0* a1); };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_0042c240* field_14; void sub_00484260(); };
struct Class_004564c0 { Class_0042c240* field_0; Class_0044bc40* field_4; int unknown_8[6]; int field_20; int unknown_24[59]; Class_004463f0* field_110; char field_114; char unknown_115; char unknown_116; char unknown_117; int unknown_118[359]; int field_6b4; Class_0042c240* field_6b8; Data_00000000_549* field_6bc; int field_6c0; int unknown_6c4[64]; Class_004463f0* field_7c4; char field_7c8; char unknown_7c9; char unknown_7ca; char unknown_7cb; int unknown_7cc[2094]; int field_2884; int unknown_2888[5]; int field_289c; int unknown_28a0[4]; int field_28b0; int unknown_28b4[82]; char field_29fc; char unknown_29fd; char unknown_29fe; char unknown_29ff; int unknown_2a00[77]; char field_2b34; char unknown_2b35; char unknown_2b36; char unknown_2b37; Class_0042c240* field_2b38; void sub_004571a0(Class_0042c240*, int); };
struct Class_00490e60 { int unknown_0[18]; char field_48; char unknown_49; char unknown_4a; char unknown_4b; int field_4c; float field_50; void sub_00490e60(float); };
struct Data_00502afc { Class_0042c240* field_0; };
struct C_0044fce0 { void sub_0044fce0(int); };
extern char DAT_00502afc[];

void Class_00450440::sub_00450440(Class_004011c0* a1)
{
    if ((int)this->field_3534 == 0) {
        this->field_3534 = a1;
        a1->sub_0045bef0();
        ((C_0044fce0 *)((int)this))->sub_0044fce0(1);
        ((Class_00490e60*)((int)this + 408))->sub_00490e60((float)(this->field_18c == 4 ? 20 : 50));
        ((Class_004564c0*)((int)this + 1524))->sub_004571a0((Class_0042c240*)1, 0);
        ((Class_00454730*)((int)this + 1496))->sub_00484260();
        this->field_5c4 = ((Data_00502afc*)DAT_00502afc)->field_0;
    }
}
