struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Data_00000000_220;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0048d490(int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_004373f0* field_4; Class_004373f0* field_8; Class_004373f0* field_c; Class_004373f0* field_10; Class_004373f0* field_14; Class_004373f0* field_18; Class_004373f0* field_1c; Class_004373f0* field_20; Class_004373f0* field_24; int unknown_28[1]; Class_0042c240* field_2c; char field_30; };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_0042cf10(int); void sub_0042d3e0(int a1); };
struct V0 { virtual void call(int); };

void Class_0042c240::sub_0042d3e0(int a1)
{
    int i1;
    Class_0040cdd0* i2;
    int i3;
    Class_004373f0* i4;
    Class_00423bd0* i5;
    Class_004373f0* i6;
    Class_004373f0* i7;
    if (a1 >= 0 && a1 < this->field_15c) {
        i1 = this->field_15c;
        i2 = (Class_0040cdd0*)((int)this + 344);
        i3 = 0;
        if (i1 > 0) {
            i4 = this->field_10;
            i5 = i2->field_0;
            do {
                if ((int)i5->field_0 == (int)i4) {
                    goto L42d41f;
                }
                i3 = i3 + 1;
                i5 = (Class_00423bd0*)((int)i5 + 4);
            } while (i3 < i1);
        }
        i3 = -1;
    L42d41f:;
        if (a1 != i3) {
            i6 = this->field_10;
            if ((int)i6 != 0) {
                ((V0 *)((int)i6))->call(0);
            }
            i2->sub_0048d490(a1);
            i7 = ((Class_00423bd0*)((int)i2->field_0 + a1 * 4))->field_0;
            this->field_10 = i7;
            ((V0 *)((int)i7))->call(1);
            sub_0042cf10(a1);
        }
    }
}
