struct Class_0042c240;
struct Class_0042d350;
struct Class_0043b7a0;
struct Class_00498ac0;
struct Data_00000000_561;
struct Data_0043c670;
struct Data_0043ff10;
struct Data_00441040;
struct Data_00441fc0;
struct Data_00442c90;
struct Data_0045a070;
struct Data_0046e320;
struct Data_00502cbc;
struct Class_0043b7a0 { Class_0042c240* field_0; Class_0042c240* field_4; int field_8; int unknown_c[3]; int field_18; int unknown_1c[23]; Class_0042d350* field_78; int field_7c; int unknown_80[1]; Data_00441fc0* field_84; int unknown_88[18]; Class_00498ac0* field_d0; int unknown_d4[4]; Data_00442c90* field_e4; int field_e8; Data_0043c670* field_ec; Data_00442c90* field_f0; int field_f4; Data_0043c670* field_f8; Data_00441040* field_fc; int unknown_100[10]; Data_0043ff10* field_128; int field_12c; int unknown_130[8]; char field_150; char unknown_151; char unknown_152; char unknown_153; int unknown_154[3]; int field_160; char field_164; char field_165; char unknown_166; char unknown_167; int unknown_168[22]; int* field_1c0; int field_1c4; int unknown_1c8[4]; int field_1d8; float field_1dc; int unknown_1e0[2]; int field_1e8; int field_1ec; int field_1f0; char* field_1f4; char* field_1f8; int unknown_1fc[8]; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int field_224; int field_228; int field_22c; int unknown_230[3]; char field_23c; char unknown_23d; char unknown_23e; char unknown_23f; int unknown_240[6]; int field_258; int sub_0049d350(Data_0046e320*); };
struct Class_0045a070 { int unknown_0[19]; float field_4c; float field_50; float field_54; int unknown_58[50]; int field_120; int unknown_124[11]; Data_00000000_561* field_150; void sub_0045a070(Class_0043b7a0* a1); };
struct Data_00000000_561 { int unknown_0[7]; float field_1c; };
struct Data_0045a070 { float field_0; float field_4; float field_8; int unknown_c[1]; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; };
struct Data_0046e320 { Class_0042c240* field_0; int field_4; };
struct Data_00502cbc { Data_0045a070* field_0; };
struct C_0049d4e0 { void sub_0049d4e0(int, int, int, int); };
extern char DAT_00502cbc[];
int sub_00459b40(float, float, int);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int call(); };

void Class_0045a070::sub_0045a070(Class_0043b7a0* a1)
{
    Data_0046e320 o0;
    int i1;
    Data_0045a070* i3;
    float f4;
    Data_0046e320* i5;
    i1 = this->field_120;
    if (i1 != 5 && i1 != 6) {
        if (a1->field_18 == 1) {
            i3 = (Data_0045a070*)((V0 *)((int)a1))->call();
            ((Data_00502cbc*)DAT_00502cbc)->field_0 = i3;
            if ((int)i3 != 0) {
                f4 = this->field_150->field_1c;
                if (sub_00459b40(f4, 0.0f, 2) <= 0) {
                    f4 = 60.0f;
                }
                if (!(f4 + this->field_4c < i3->field_10 + i3->field_0) && !(this->field_4c - f4 > i3->field_1c + i3->field_0) && !(f4 + this->field_54 < i3->field_18 + i3->field_8) && !(this->field_54 - f4 > i3->field_24 + i3->field_8) && !(f4 + this->field_50 < i3->field_14 + i3->field_4) && !(this->field_50 - f4 > i3->field_20 + i3->field_4)) {
                    i5 = (Data_0046e320*)a1->sub_0049d350(&o0);
                    ((C_0049d4e0 *)((int)this))->sub_0049d4e0((int)i5->field_0, i5->field_4, 30002, (int)this);
                }
            }
        }
    }
}
