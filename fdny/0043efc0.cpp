struct Class_00405d00;
struct Class_0040cdd0;
struct Class_0041ff40;
struct Class_004228f0;
struct Class_00454730;
struct Data_0040cdf0;
struct Data_0044f210;
struct Data_004a0d60_3;
struct Local_0043efc0_3;
struct Class_00405d00 { Class_00454730* field_0; void sub_0043ef30(); };
struct Class_0040cdd0 { Data_0040cdf0* field_0; Class_004228f0* field_4; Class_004228f0* field_8; int field_c; int field_10; int field_14; Class_0041ff40* field_18; Class_004228f0* field_1c; int field_20; int field_24; Class_0041ff40* field_28; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int unknown_54[1]; int field_58; int unknown_5c[2]; int field_64; int unknown_68[3]; int field_74; int field_78; int field_7c; int field_80; int field_84; int unknown_88[2]; int field_90; int unknown_94[1]; int field_98; int unknown_9c[4]; int field_ac; int unknown_b0[6]; int field_c8; int unknown_cc[6]; int field_e4; int unknown_e8[6]; int field_100; int unknown_104[6]; int field_11c; int unknown_120[27]; int field_18c; int unknown_190[6]; Data_0044f210* field_1a8; void sub_0043b6e0(Class_004228f0*); };
struct Class_0043ef70 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; void sub_0043ef70(int); void sub_0043efc0(); };
struct Local_0043efc0_3 { int unknown_0[1]; int field_4; int field_8; };
extern "C" void sub_004b7585(int);

void Class_0043ef70::sub_0043efc0()
{
    Class_0040cdd0* i0;
    int i1;
    Local_0043efc0_3* i3;
    int i4;
    int i5;
    Class_00405d00* i6;
    int* i7;
    bool c8;
    i0 = this->field_0;
    if ((int)i0 != 0 && (int)i0->field_4 != 0) {
        i0->sub_0043b6e0(0);
    }
    i1 = this->field_4;
    if (i1 != 0) {
        i0 = (Class_0040cdd0*)this->field_14;
        if ((int)i0 != 0) {
            i3 = (Local_0043efc0_3*)(i1 + (int)i0);
            c8 = (int)i3 != 0;
            if (c8) {
                i4 = i3->field_4;
                if (i4 != 0) {
                    sub_0043ef70(i4);
                }
                i5 = i3->field_8;
                if (i5 != 0) {
                    sub_0043ef70(i5);
                }
                i6 = (Class_00405d00*)((int)i3 + 12);
                if ((int)i6 != 0) {
                    i6->sub_0043ef30();
                }
            }
        }
        sub_004b7585(this->field_4);
    }
    this->field_4 = 0;
    i7 = (int*)((int)this + 8);
    *i7 = 0;
    this->field_c = 0;
    this->field_10 = 0;
    this->field_14 = 0;
}
