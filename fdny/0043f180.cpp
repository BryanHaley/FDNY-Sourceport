struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0043aef0;
struct Class_0043af90;
struct Class_0043eb50;
struct Class_0043f0b0;
struct Class_0043f180;
struct Class_0048dbe0;
struct Data_00000000_425;
struct Data_00000000_613;
struct Data_00000000_987;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_004a1240(); };
struct Class_0043aef0 { Class_0042c240* field_0; char field_4; void sub_00459090(); };
struct Class_0043af90 { int field_0; void sub_00490190(); };
struct Class_0043eb50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_0043eec0(); };
struct Class_0043f0b0 { Class_0042c240* field_0; int unknown_4[8]; int* field_24; int unknown_28[9]; int field_4c; int unknown_50[1]; Data_00000000_425* field_54; int field_58; int unknown_5c[3]; int field_68; int field_6c; int field_70; int field_74; unsigned int field_78; char field_7c; void sub_0043f0b0(); };
struct Class_0043f180 { int field_0; int unknown_4[2]; Data_00000000_987* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; int field_18; char field_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; Class_0042c240* field_24; int unknown_28[142]; int field_260; Class_0040cdd0* field_264; int unknown_268[1]; int field_26c; int field_270; void sub_0049d510(); };
extern char DAT_004e0b70[];
extern char DAT_004e0b7c[];
extern char DAT_004e0c60[];
extern char DAT_004e0de4[];
extern char DAT_004e0df0[];
extern char DAT_004e0df8[];
void sub_004b7b63(int);
void __stdcall sub_004b95c2(int, int, int, int);
void sub_00470c40(...);
// State 1: a clean-up of another kind.
// State 2: a clean-up of another kind.
// State 5: its destructor is not called and cannot be inlined.
// State 3: something is done after its end.
// State 4: something is done after its end.
// State 6: something is done after its end.
// State 7: something is done after its end.
// State 8: things are done before it begins.
// State 9: things are done before it begins.
struct T0 {
    int w[1];
    ~T0() { ((Class_0043f180 *)this)->sub_0049d510(); }
};

struct C_0043f180 {
    T0 m0;
    ~C_0043f180();
};

C_0043f180::~C_0043f180()
{
    Class_0043aef0* i0;
    Class_0040cdd0* i1;
    Class_0040cdd0* i2;
    Class_0043af90* i3;
    Class_0040cdd0* i4;
    Class_0043f0b0* i5;
    i0 = (Class_0043aef0*)((int)this + 160);
    ((Class_0043f180*)((int)this))->field_0 = (int)DAT_004e0df8;
    ((Class_0043f180*)((int)this))->field_24 = (Class_0042c240*)DAT_004e0df0;
    i0->field_0 = (Class_0042c240*)DAT_004e0de4;
    ((Class_0043f180*)((int)this))->field_260 = (int)DAT_004e0c60;
    if (((Class_0043f180*)((int)this))->field_270 != 0) {
        ((Class_0043f180*)((int)this))->field_26c = (int)DAT_004e0b70;
        *(float *)&((Class_0043f180*)((int)this))->field_270 = 0.0f;
    }
    i1 = ((Class_0043f180*)((int)this))->field_264;
    if ((int)i1 != 0) {
        if (i1->field_4 != 0) {
            i1->sub_0043b6e0(0);
        }
        sub_004b7b63((int)i1);
        *(float *)&((Class_0043f180*)((int)this))->field_264 = 0.0f;
    }
    i2 = (Class_0040cdd0*)((int)this + 448);
    if (i2->field_4 != 0) {
        i2->sub_0043b6e0(0);
    }
    sub_004b95c2((int)this + 376, 24, 3, (int)sub_00470c40);
    i3 = (Class_0043af90*)((int)this + 352);
    ((Class_0043af90*)((int)i3 + 12))->sub_00490190();
    i3->sub_00490190();
    i4 = (Class_0040cdd0*)((int)this + 328);
    if (i4->field_4 != 0) {
        i4->sub_0043b6e0(0);
    }
    ((Class_004373f0*)((int)this + 292))->sub_004a1240();
    i0->field_0 = (Class_0042c240*)DAT_004e0b7c;
    i0->sub_00459090();
    i5 = (Class_0043f0b0*)((int)this + 36);
    ((Class_0043eb50*)((int)i5 + 84))->sub_0043eec0();
    i5->sub_0043f0b0();
}
