struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Data_00000000_205;
struct Data_00000000_206;
struct Data_00000000_207;
struct Data_00000000_212;
struct Data_00000000_227;
struct Data_00427170;
struct Data_004277d0;
struct Data_004277d0_2;
struct Data_00428c50;
struct Class_00427170 { Class_0042c240* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; Data_00427170* field_18; int field_1c; int unknown_20[58]; int field_108; int unknown_10c[2]; Data_004277d0_2* field_114; int unknown_118[2]; Data_00000000_207* field_120; Class_0042c240* field_124; int unknown_128[61]; Data_00000000_205* field_21c; int unknown_220[2]; Data_00000000_206* field_228; int unknown_22c[148]; Data_00000000_212* field_47c; int unknown_480[4]; Data_00428c50* field_490; int field_494; Data_004277d0* field_498; int field_49c; void sub_00428c50(int, char, int); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_00498fc0(int a1); };
extern "C" __declspec(dllimport) int __stdcall GetAsyncKeyState(int);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void call(int, int); };

void Class_0042c240::sub_00498fc0(int a1)
{
    Class_00427170* i0;
    Class_00427170* i1;
    int i3;
    char c4;
    Class_0042d350* i5;
    bool c6;
    bool c7;
    if ((short)GetAsyncKeyState(162) == 0) {
        c4 = 0;
        if ((short)GetAsyncKeyState(163) == 0) {
            goto L498fef;
        }
    }
    c4 = 1;
L498fef:;
    i3 = GetAsyncKeyState(18);
    i1 = this->field_70;
    if (0 != (int)i1) {
        c7 = (short)i3 != 0;
        i1->sub_00428c50(a1, c4, c7);
    }
    i0 = this->field_70;
    c6 = (int)i0 == 0;
    if (c6 || i0->field_49c == 0) {
        i5 = this->field_40;
        if ((int)i5 != 0) {
            ((V0 *)((int)i5))->call(0, a1);
        }
    }
}
