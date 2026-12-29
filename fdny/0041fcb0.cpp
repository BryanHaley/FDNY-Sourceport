struct Class_004011c0;
struct Class_0042c240;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00401040;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_00401d00(Data_00401040*); void sub_00401d80(Data_00401040*); };
struct Class_0041fcb0 { int field_0; int unknown_4[3]; int field_10; void sub_0041fcb0(Class_004011c0* a1); };
struct C_004a4179 { void sub_004a4179(int, int); };
extern char DAT_004dc748[];

void Class_0041fcb0::sub_0041fcb0(Class_004011c0* a1)
{
    Class_004011c0* i1;
    int i2;
    i1 = a1;
    i1->sub_00401d80((Data_00401040*)DAT_004dc748);
    i2 = 0;
    if (this->field_10 > 0) {
        do {
            ((C_004a4179 *)((int)this + 284))->sub_004a4179((int)&a1, 1);
            this->field_0 = this->field_0 + 1;
            *(char *)((int)&a1 + 1) = 0;
            i1->sub_00401d00((Data_00401040*)((int)&a1));
            i2 = i2 + 1;
        } while (i2 < this->field_10);
    }
}
