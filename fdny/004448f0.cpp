struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_0043aef0;
struct Class_0043af90;
struct Class_0043eb50;
struct Class_0043f0b0;
struct Class_004448f0;
struct Class_00498470;
struct Data_00000000_433;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_0043aef0 { Class_0042c240* field_0; char field_4; void sub_00459090(); };
struct Class_0043af90 { int field_0; void sub_00490190(); };
struct Class_0043eb50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_0043eec0(); };
struct Class_0043f0b0 { Class_0042c240* field_0; int unknown_4[8]; int* field_24; int unknown_28[9]; int field_4c; int unknown_50[1]; Data_00000000_433* field_54; int field_58; int unknown_5c[3]; int field_68; int field_6c; int field_70; int field_74; unsigned int field_78; char field_7c; void sub_0043f0b0(); };
struct Class_004448f0 { int field_0; int unknown_4[8]; Class_0042c240* field_24; int unknown_28[16]; int field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; Class_00498470* field_d0; int unknown_d4[31]; Class_0042c240* field_150; char field_154; char unknown_155; char unknown_156; char unknown_157; int unknown_158[27]; int field_1c4; Class_0040cdd0* field_1c8; int unknown_1cc[1]; int field_1d0; int field_1d4; int unknown_1d8[1]; int field_1dc; int field_1e0; int field_1e4; int field_1e8; void sub_0049d850(); };
void of_sub_004b8a9d_00490190(int);
__declspec(noinline) void Class_0043af90::sub_00490190()
{
    of_sub_004b8a9d_00490190(this->field_0);
}

extern char DAT_004dfc30[];
extern char DAT_004e0b70[];
extern char DAT_004e0b7c[];
extern char DAT_004e0c60[];
extern char DAT_004e137c[];
extern char DAT_004e1388[];
extern char DAT_004e1390[];
void sub_004b7b63(int);
void __stdcall sub_004b95c2(int, int, int, int);
void sub_00470c40(...);
// State 1: a clean-up of another kind.
// State 2: a clean-up of another kind.
// State 3: its destructor is not called and cannot be inlined.
// State 4: something is done after its end.
// State 5: things are done before it begins.
// State 6: things are done before it begins.
struct T0 {
    int w[1];
    ~T0() { ((Class_004448f0 *)this)->sub_0049d850(); }
};

struct C_004448f0 {
    T0 m0;
    ~C_004448f0();
};

C_004448f0::~C_004448f0()
{
    Class_0043f0b0* i0;
    Class_0040cdd0* i1;
    Class_0043af90* i3;
    int i4;
    Class_0043aef0* i5;
    int i6;
    i0 = (Class_0043f0b0*)((int)this + 212);
    ((Class_004448f0*)((int)this))->field_0 = (int)DAT_004e1390;
    ((Class_004448f0*)((int)this))->field_24 = (Class_0042c240*)DAT_004dfc30;
    i5 = (Class_0043aef0*)((int)this + 336);
    i0->field_0 = (Class_0042c240*)DAT_004e1388;
    i5->field_0 = (Class_0042c240*)DAT_004e137c;
    i4 = (int)DAT_004e0c60;
    ((Class_004448f0*)((int)this))->field_1c4 = i4;
    if (((Class_004448f0*)((int)this))->field_1d4 != 0) {
        ((Class_004448f0*)((int)this))->field_1d0 = (int)DAT_004e0b70;
        *(float *)&((Class_004448f0*)((int)this))->field_1d4 = 0.0f;
    }
    i1 = ((Class_004448f0*)((int)this))->field_1c8;
    if ((int)i1 != 0) {
        if (i1->field_4 != 0) {
            i1->sub_0043b6e0(0);
        }
        sub_004b7b63((int)i1);
        *(float *)&((Class_004448f0*)((int)this))->field_1c8 = 0.0f;
    }
    i6 = (int)this + 368;
    sub_004b95c2(i6, 24, 3, (int)sub_00470c40);
    i3 = (Class_0043af90*)((int)this + 344);
    ((Class_0043af90*)((int)i3 + 12))->sub_00490190();
    i3->sub_00490190();
    i5->field_0 = (Class_0042c240*)DAT_004e0b7c;
    i5->sub_00459090();
    ((Class_0043eb50*)((int)i0 + 84))->sub_0043eec0();
    i0->sub_0043f0b0();
}
