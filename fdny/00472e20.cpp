struct Class_0040cdd0;
struct Class_0041ff40;
struct Class_004228f0;
struct Class_00471dd0;
struct Class_00472dd0;
struct Data_0040cdf0;
struct Data_0044f210;
struct Data_004a0d60_3;
struct Local_00472dd0_1;
struct Local_00472e20_3;
struct Class_0040cdd0 { Data_0040cdf0* field_0; Class_004228f0* field_4; Class_004228f0* field_8; int field_c; int field_10; int field_14; Class_0041ff40* field_18; Class_004228f0* field_1c; int field_20; int field_24; Class_0041ff40* field_28; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int unknown_54[1]; int field_58; int unknown_5c[2]; int field_64; int unknown_68[3]; int field_74; int field_78; int field_7c; int field_80; int field_84; int unknown_88[2]; int field_90; int unknown_94[1]; int field_98; int unknown_9c[4]; int field_ac; int unknown_b0[6]; int field_c8; int unknown_cc[6]; int field_e4; int unknown_e8[6]; int field_100; int unknown_104[6]; int field_11c; int unknown_120[27]; int field_18c; int unknown_190[6]; Data_0044f210* field_1a8; void sub_0043b6e0(Class_004228f0* a1); };
struct Class_00471dd0 { Class_004228f0* field_0; int* field_4; int* field_8; int sub_00471dd0(); void sub_00472da0(); };
struct Class_00472dd0 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; void sub_00472dd0(int a1); void sub_00472e20(); };
struct Data_0040cdf0 { Class_0041ff40* field_0; int unknown_4[3]; Class_0041ff40* field_10; };
struct Local_00472dd0_1 { int unknown_0[1]; int field_4; int field_8; };
struct Local_00472e20_3 { int unknown_0[1]; int field_4; int field_8; };
void __stdcall of_sub_00492b50_0043b6e0(int);
extern "C" int of_sub_004b7bfd_0043b6e0(int, int);
__declspec(noinline) void Class_0040cdd0::sub_0043b6e0(Class_004228f0* a1)
{
    Class_004228f0* i1;
    Class_0041ff40* i2;
    int i3;
    int i4;
    Class_004228f0* i5;
    Class_004228f0* i6;
    if ((int)a1 != (int)this->field_4) {
        of_sub_00492b50_0043b6e0((int)a1);
        i1 = a1;
        if ((int)a1 < (int)this->field_4) {
            do {
                i2 = ((Data_0040cdf0*)((int)this->field_0 + (int)i1 * 4))->field_0;
                if ((int)i2 != 0) {
                    ((void (*)(int, int))this->field_10)((int)i2, this->field_c);
                }
                i1 = (Class_004228f0*)((int)i1 + 1);
            } while ((int)i1 < (int)this->field_4);
        }
        i5 = a1;
        if ((int)a1 > 0) {
            i3 = this->field_14;
            i5 = a1;
            if (i3 != 1) {
                i4 = (int)a1 - 1;
                i5 = (Class_004228f0*)(i4 + (i3 - i4 % i3));
            }
        }
        if ((int)i5 != (int)this->field_8) {
            this->field_0 = (Data_0040cdf0*)of_sub_004b7bfd_0043b6e0((int)this->field_0, (int)i5 * 4);
            this->field_8 = i5;
        }
        i6 = this->field_4;
        if ((int)i6 < (int)a1) {
            do {
                ((Data_0040cdf0*)((int)this->field_0 + (int)i6 * 4))->field_0 = 0;
                i6 = (Class_004228f0*)((int)i6 + 1);
            } while ((int)i6 < (int)a1);
        }
        this->field_4 = a1;
    }
}

__declspec(noinline) void Class_00471dd0::sub_00472da0()
{
    sub_00471dd0();
}

__declspec(noinline) void Class_00472dd0::sub_00472dd0(int a1)
{
    Local_00472dd0_1* i1;
    int i2;
    int i3;
    Class_00471dd0* i4;
    if (a1 != 0) {
        i1 = (Local_00472dd0_1*)(this->field_4 + a1);
        if ((int)i1 != 0) {
            i2 = i1->field_4;
            if (i2 != 0) {
                sub_00472dd0(i2);
            }
            i3 = i1->field_8;
            if (i3 != 0) {
                sub_00472dd0(i3);
            }
            i4 = (Class_00471dd0*)((int)i1 + 12);
            if ((int)i4 != 0) {
                i4->sub_00472da0();
            }
        }
    }
}

extern "C" void sub_004b7585(int);

void Class_00472dd0::sub_00472e20()
{
    Class_0040cdd0* i0;
    int i1;
    Local_00472e20_3* i3;
    int i4;
    int i5;
    Class_00471dd0* i6;
    i0 = this->field_0;
    if ((int)i0 != 0 && (int)i0->field_4 != 0) {
        i0->sub_0043b6e0(0);
    }
    i1 = this->field_4;
    if (i1 != 0) {
        i0 = (Class_0040cdd0*)this->field_14;
        if ((int)i0 != 0) {
            i3 = (Local_00472e20_3*)(i1 + (int)i0);
            if ((int)i3 != 0) {
                i4 = i3->field_4;
                if (i4 != 0) {
                    sub_00472dd0(i4);
                }
                i5 = i3->field_8;
                if (i5 != 0) {
                    sub_00472dd0(i5);
                }
                i6 = (Class_00471dd0*)((int)i3 + 12);
                if ((int)i6 != 0) {
                    i6->sub_00472da0();
                }
            }
        }
        sub_004b7585(this->field_4);
    }
    this->field_4 = 0;
    this->field_8 = 0;
    this->field_c = 0;
    this->field_10 = 0;
    this->field_14 = 0;
}
