struct Class_00429d20;
struct Class_004373f0;
struct Class_0049c0c0;
struct Data_00429c00;
struct Data_0049b700;
struct Class_00429d20 { int field_0; Data_00429c00* field_4; Data_00429c00* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00* field_10; Data_00429c00* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_00429d20(int); };
struct Class_0049c0c0 { Class_004373f0* field_0; Data_0049b700* field_4; int field_8; int field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int unknown_14[1]; int field_18; char unknown_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; };
struct Data_00429c00 { Class_0049c0c0* field_0; Data_00429c00* field_4; char field_8; };
struct C_0049c820 { int sub_0049c820(int a1, int a2); };
void sub_004b7b63(int);
struct V0 { virtual void call(int); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void call(); };

int C_0049c820::sub_0049c820(int a1, int a2)
{
    Class_00429d20* i0;
    Data_00429c00* i1;
    Data_00429c00* i2;
    Class_0049c0c0* i3;
    bool c4;
    i0 = (Class_00429d20*)((int)this - 64);
    for (;;) {
        i1 = i0->field_10;
        c4 = (int)i1 == 0 || (int)i1->field_0 == 0;
        if (c4) {
            break;
        }
        if ((int)i1 == 0) {
            i3 = 0;
        } else {
            i2 = i1->field_4;
            i3 = i1->field_0;
            i0->field_10 = i2;
            if ((int)i2 == 0) {
                i0->field_14 = i2;
            }
            i0->sub_00429d20((int)i1);
            sub_004b7b63((int)i1);
            i0->field_18 = i0->field_18 - 1;
        }
        if (i3->field_1d == 0) {
            ((V0 *)((int)i3))->call(1);
        } else {
            ((V1 *)((int)i3))->call();
        }
    }
    return (int)i1;
}
