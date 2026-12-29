struct Class_00401220;
struct Class_0042c240;
struct Class_004660f0;
struct Class_00490510;
struct Data_00000000_637;
struct Data_00000000_833;
struct Data_00401040;
struct Data_00465b90;
struct Data_004661a0_3;
struct Data_00490510;
struct Data_00490510_2;
struct Local_004661a0_1;
struct Local_004661a0_17;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_00401220_1c { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; };
struct Class_00401220_58 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; };
struct Class_004660f0 { int unknown_0[4]; int field_10; int unknown_14[96]; Data_00000000_637* field_194; int unknown_198[1586]; int field_1a60; void sub_004660f0(Data_00465b90*); void sub_004661a0(); };
struct Class_00490510 { char field_0; char field_1; char unknown_2; char unknown_3; Data_00490510* field_4; int field_8; int field_c; Data_00490510_2* field_10; int field_14; int field_18; float field_1c; char field_20; void sub_00490510(int, int, int); void sub_004905a0(); void sub_00490d00(float, float, float, int, int, int, int); };
struct Data_00000000_637 { int unknown_0[4]; int field_10; };
struct Data_00465b90 { int unknown_0[1]; int field_4; int unknown_8[1]; int field_c; int unknown_10[1]; Data_004661a0_3* field_14; int field_18; int unknown_1c[6]; int field_34; int field_38; int field_3c; char* field_40; char* field_44; char* field_48; char* field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; };
struct Data_004661a0_3 { int unknown_0[1]; int field_4; int field_8; int field_c; };
struct Local_004661a0_1 { int field_0; };
struct Local_004661a0_17 { int field_0; char field_4; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
struct C_004a3f7a { void sub_004a3f7a(int); };
extern char DAT_004dc554[];
// State 1: its destructor is not called and cannot be inlined.
// State 5: its destructor is not called and cannot be inlined.
// State 0: used where it is not there.
// State 2: used where it is not there.
// State 3: used where it is not there.
// State 4: used where it is not there.

void Class_004660f0::sub_004661a0()
{
    int o0[25];
    Local_004661a0_1 o1;
    Data_00401040* i2;
    int i3;
    Class_00401220_58 o4;
    Class_00401220* i5;
    Class_00401220_1c o6;
    Class_00401220* i7;
    Class_00490510* i8;
    int i9;
    Data_00465b90* i10;
    Data_004661a0_3* i11;
    int i12;
    int i13;
    int i14;
    Class_00401220* i15;
    Local_004661a0_17* i17;
    bool c19;
    int i21;
    int* i22;
    Class_00401220* i23;
    o1.field_0 = (int)this;
    i21 = (int)&o4 + 16;
    o4.field_0 = (int)DAT_004dc554;
    ((C_004a3118 *)i21)->sub_004a3118(1);
    o4.field_4 = (Data_00401040*)((int)"hose\\PlayerHoseEnt.cpp");
    i17 = (Local_004661a0_17*)((int)&o4 + 8);
    i17->field_0 = 408;
    i17->field_4 = 0;
    ((C_004a3a19 *)((int)&o4 + 28))->sub_004a3a19((int)"PlayerHoseEnt: ");
    ((C_004a3a19 *)((int)&o4 + 28))->sub_004a3a19((int)"Building spline path");
    ((Class_00401220*)&o4)->sub_00401360(0);
    i7 = (Class_00401220*)&o4;
    i7->sub_004012c0();
    i3 = this->field_194->field_10;
    o6.field_0 = i3;
    c19 = i3 == 0;
    if (c19) {
        *(int *)((int)i17 + -8) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)&o4 + 16))->sub_004a3118(1);
        *(int *)((int)i17 + -4) = (int)"hose\\PlayerHoseEnt.cpp";
        i17->field_0 = 417;
        i17->field_4 = 0;
        ((C_004a3a19 *)((int)&o4 + 28))->sub_004a3a19((int)"PlayerHoseEnt: ");
        ((C_004a3a19 *)((int)&o4 + 28))->sub_004a3a19((int)"Error: Invalid FirstPathPoint.");
        ((Class_00401220*)&o4)->sub_00401360(0);
        i15 = (Class_00401220*)&o4;
    } else {
        i7 = (Class_00401220*)1;
        i5 = (Class_00401220*)&o6;
        i23 = (Class_00401220*)&o6;
        for (;;) {
            i2 = (Data_00401040*)(*(int *)(i5->field_0 + 16));
            if ((int)i2 == i3) {
                break;
            }
            if (0 != (int)i2) {
                i5->field_4 = i2;
                i7 = (Class_00401220*)((int)i7 + 1);
                i5 = (Class_00401220*)((int)i5 + 4);
                if ((int)i7 >= 32) {
                    break;
                }
                i3 = i23->field_0;
                continue;
            }
            *(int *)(((Local_004661a0_1*)((int)&o1 + (int)i7 * 4))->field_0 + 16) = i3;
            *(int *)((int)i17 + -8) = (int)DAT_004dc554;
            ((C_004a3118 *)((int)&o4 + 16))->sub_004a3118(1);
            *(int *)((int)i17 + -4) = (int)"hose\\PlayerHoseEnt.cpp";
            i17->field_0 = 429;
            i17->field_4 = 0;
            ((C_004a3a19 *)((int)&o4 + 28))->sub_004a3a19((int)"PlayerHoseEnt: ");
            ((C_004a3a19 *)((int)&o4 + 28))->sub_004a3a19((int)"Closing loop at HosePathPoint ");
            ((C_004a3f7a *)((int)&o4 + 28))->sub_004a3f7a((int)i7 - 1);
            ((Class_00401220*)&o4)->sub_00401360(0);
            ((Class_00401220*)&o4)->sub_004012c0();
            break;
        }
        *(int *)((int)i17 + -8) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)&o4 + 16))->sub_004a3118(1);
        i17->field_0 = 438;
        i22 = (int*)((int)i17 + -4);
        *i22 = (int)"hose\\PlayerHoseEnt.cpp";
        i17->field_4 = 0;
        ((C_004a3a19 *)((int)&o4 + 28))->sub_004a3a19((int)"PlayerHoseEnt: ");
        ((C_004a3a19 *)((int)&o4 + 28))->sub_004a3a19((int)"Found ");
        ((C_004a3f7a *)((int)&o4 + 28))->sub_004a3f7a((int)i7);
        ((C_004a3a19 *)((int)&o4 + 28))->sub_004a3a19((int)" HosePathPoints.");
        ((Class_00401220*)&o4)->sub_00401360(0);
        ((Class_00401220*)&o4)->sub_004012c0();
        i8 = (Class_00490510*)((int)this + 6696);
        i9 = 0;
        i14 = 0;
        i13 = 0;
        i12 = 0;
        i8->sub_00490510((int)i7, 10, 1);
        if ((int)i7 > 0) {
            do {
                i10 = (Data_00465b90*)((Class_00401220*)((int)&o6 + i9 * 4))->field_0;
                i11 = i10->field_14;
                if ((int)i11 == 0) {
                    *(int *)((int)i17 + -8) = (int)DAT_004dc554;
                    ((C_004a3118 *)((int)&o4 + 16))->sub_004a3118(1);
                    *(int *)((int)i17 + -4) = (int)"hose\\PlayerHoseEnt.cpp";
                    i17->field_0 = 448;
                    i17->field_4 = 0;
                    ((C_004a3a19 *)((int)&o4 + 28))->sub_004a3a19((int)"PlayerHoseEnt: ");
                    ((C_004a3a19 *)((int)&o4 + 28))->sub_004a3a19((int)"Invalid LookAtPoint for HosePathPoint ");
                    ((C_004a3f7a *)((int)&o4 + 28))->sub_004a3f7a(i9);
                    ((Class_00401220*)&o4)->sub_00401360(0);
                    ((Class_00401220*)&o4)->sub_004012c0();
                } else {
                    i12 = i11->field_4;
                    i13 = i11->field_8;
                    i14 = i11->field_c;
                }
                i8->sub_00490d00(*(float *)&i10->field_4, *(float *)&i10->field_c, 0.0f, i12, i13, i14, (int)i10);
                if (i10->field_18 != 0) {
                    ((Class_004660f0*)o1.field_0)->sub_004660f0(i10);
                }
                i9 = i9 + 1;
            } while (i9 < (int)i7);
        }
        i8->sub_004905a0();
        o6.field_0 = (int)DAT_004dc554;
        ((C_004a3118 *)((int)&o6 + 16))->sub_004a3118(1);
        o6.field_4 = (Data_00401040*)((int)"hose\\PlayerHoseEnt.cpp");
        o6.field_8 = 463;
        o6.field_c = 0;
        ((C_004a3a19 *)((int)o0))->sub_004a3a19((int)"PlayerHoseEnt: ");
        ((C_004a3a19 *)((int)o0))->sub_004a3a19((int)"Finished building spline.");
        ((Class_00401220*)&o6)->sub_00401360(0);
        i15 = (Class_00401220*)&o6;
    }
    i15->sub_004012c0();
}
