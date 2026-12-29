struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_004373f0;
struct Class_0043aef0;
struct Class_00445950;
struct Class_004463f0;
struct Class_0044ba20;
struct Class_00458d70;
struct Class_0045fe60;
struct Class_0046d4c0;
struct Class_00482650;
struct Class_0048dbe0;
struct Class_00491bd0;
struct Data_00000000_613;
struct Data_0044ae80;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_0048c120;
struct Data_0048c120_2;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_0046a190(); };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_004a1240(); };
struct Class_0043aef0 { Class_0042c240* field_0; char field_4; void sub_00459090(); };
struct Class_00445950 { Class_0042c240* field_0; int field_4; int unknown_8[2]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; Class_004011c0* field_28; int field_2c; int field_30; void sub_00480350(); };
struct Class_0044ba20 { Class_0042c240* field_0; int unknown_4[49]; Data_0048c120* field_c8; int unknown_cc[8]; Class_0045fe60* field_ec; int unknown_f0[4]; Data_0048c120_2* field_100; void sub_0048c1d0(); };
struct Class_0045f750 { int field_0; int unknown_4[120]; int field_1e4; int field_1e8; int field_1ec; int field_1f0; int field_1f4; int field_1f8; void sub_0045f750(); };
struct Class_0046d4c0 { int field_0; int field_4; int unknown_8[143]; int field_244; int unknown_248[73]; int field_36c; int unknown_370[51]; Class_0045fe60* field_43c; void sub_0046d4c0(); };
struct Class_00482650 { int unknown_0[17]; int field_44; void sub_00482650(); };
extern char DAT_004e0b7c[];
extern char DAT_004e2988[];
void __stdcall sub_004b95c2(int, int, int, int);
void sub_0043f660(...);
// State 1: a clean-up of another kind.
// State 2: something is done after its end.
// State 3: something is done after its end.
// State 4: something is done after its end.
// State 5: something is done after its end.
// State 6: something is done after its end.
// State 7: something is done after its end.
// State 8: something is done after its end.
// State 9: something is done after its end.
// State 10: something is done after its end.
// State 11: something is done after its end.
// State 12: something is done after its end.
// State 13: something is done after its end.
// State 14: something is done after its end.
struct __declspec(novtable) T0 {
    virtual void slot_0();
    ~T0() { ((Class_0045f750 *)this)->sub_0045f750(); }
};

struct C_00463d50 : T0 {
    virtual void slot_0();
    virtual void sub_0043c3c0();
    ~C_00463d50();
};

C_00463d50::~C_00463d50()
{
    Class_0043aef0* i0;
    Class_0040cdd0* i1;
    Class_0040cdd0* i2;
    Class_0040cdd0* i3;
    i0 = (Class_0043aef0*)((int)this + 508);
    i0->field_0 = (Class_0042c240*)DAT_004e2988;
    ((Class_00482650*)((int)this + 3184))->sub_00482650();
    ((Class_0044ba20*)((int)this + 2872))->sub_0048c1d0();
    ((Class_0042d0a0*)((int)this + 2632))->sub_0046a190();
    ((Class_0046d4c0*)((int)this + 1544))->sub_0046d4c0();
    sub_004b95c2((int)this + 1032, 16, 32, (int)sub_0043f660);
    ((Class_00445950*)((int)this + 976))->sub_00480350();
    i1 = (Class_0040cdd0*)((int)this + 948);
    if (i1->field_4 != 0) {
        i1->sub_0043b6e0(0);
    }
    ((Class_00445950*)((int)this + 812))->sub_00480350();
    ((Class_00445950*)((int)this + 680))->sub_00480350();
    i2 = (Class_0040cdd0*)((int)this + 652);
    if (i2->field_4 != 0) {
        i2->sub_0043b6e0(0);
    }
    i3 = (Class_0040cdd0*)((int)this + 624);
    if (i3->field_4 != 0) {
        i3->sub_0043b6e0(0);
    }
    ((Class_004373f0*)((int)this + 588))->sub_004a1240();
    ((Class_004373f0*)((int)this + 552))->sub_004a1240();
    ((Class_004373f0*)((int)this + 516))->sub_004a1240();
    i0->field_0 = (Class_0042c240*)DAT_004e0b7c;
    i0->sub_00459090();
}
