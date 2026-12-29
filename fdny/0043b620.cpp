struct Class_0042c240;
struct Class_0042d350;
struct Class_0043b7a0;
struct Class_004817a0;
struct Class_004901a0;
struct Class_00498ac0;
struct Data_0043aff0;
struct Data_0043c670;
struct Data_0043ff10;
struct Data_00441040;
struct Data_00441fc0;
struct Data_00442c90;
struct Data_0046e320;
struct Data_00470b50_3;
struct Data_004817a0;
struct Data_004817a0_2;
struct Data_004817a0_3;
struct Class_0043aff0 { int unknown_0[59]; Data_0043aff0* field_ec; int unknown_f0[53]; int field_1c4; int unknown_1c8[9]; float field_1ec; char sub_0043aff0(); void sub_0043b620(Class_0043b7a0* a1); };
struct Class_0043b7a0 { Class_0042c240* field_0; Class_0042c240* field_4; int field_8; int unknown_c[3]; int field_18; int unknown_1c[23]; Class_0042d350* field_78; int field_7c; int unknown_80[1]; Data_00441fc0* field_84; int unknown_88[18]; Class_00498ac0* field_d0; int unknown_d4[4]; Data_00442c90* field_e4; int field_e8; Data_0043c670* field_ec; Data_00442c90* field_f0; int field_f4; Data_0043c670* field_f8; Data_00441040* field_fc; int unknown_100[10]; Data_0043ff10* field_128; int field_12c; int unknown_130[8]; char field_150; char unknown_151; char unknown_152; char unknown_153; int unknown_154[3]; int field_160; char field_164; char field_165; char unknown_166; char unknown_167; int unknown_168[22]; int* field_1c0; int field_1c4; int unknown_1c8[4]; int field_1d8; float field_1dc; int unknown_1e0[2]; int field_1e8; int field_1ec; int field_1f0; char* field_1f4; char* field_1f8; int unknown_1fc[8]; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int field_224; int field_228; int field_22c; int unknown_230[3]; char field_23c; char unknown_23d; char unknown_23e; char unknown_23f; int unknown_240[6]; int field_258; int sub_0049d350(Data_0046e320*); };
struct Class_004817a0 { float field_0; float field_4; float field_8; float field_c; float field_10; float field_14; char sub_004817a0(Data_004817a0*, Data_004817a0_2*, Data_004817a0_3*, float); };
struct Class_004901a0 { Data_00470b50_3* field_0; int field_4; int field_8; void sub_004901e0(int, int); };
struct Data_0043aff0 { int unknown_0[12]; float field_30; int field_34; int field_38; };
struct Data_0046e320 { Class_0042c240* field_0; int field_4; };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int call(); };

void Class_0043aff0::sub_0043b620(Class_0043b7a0* a1)
{
    Data_0046e320 o0;
    int i1;
    Data_004817a0* i3;
    float f4;
    Data_0046e320* i5;
    i1 = this->field_1c4;
    if (i1 >= 1) {
        if (a1->field_18 == 1) {
            i3 = (Data_004817a0*)((V0 *)((int)a1))->call();
            if ((int)i3 != 0) {
                f4 = this->field_ec->field_30;
                if ((char)sub_0043aff0() != 0 && f4 < 48.0f) {
                    f4 = 48.0f;
                }
                if ((char)((Class_004817a0*)((int)this + 576))->sub_004817a0(i3, (Data_004817a0_2*)((int)i3 + 16), (Data_004817a0_3*)((int)i3 + 28), f4) != 0) {
                    i5 = (Data_0046e320*)a1->sub_0049d350(&o0);
                    ((Class_004901a0*)((int)this + 352))->sub_004901e0((int)i5->field_0, i5->field_4);
                }
            }
        }
    }
}
