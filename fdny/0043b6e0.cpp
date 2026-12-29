struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int a1); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_004373f0* field_4; Class_004373f0* field_8; Class_004373f0* field_c; Class_004373f0* field_10; Class_004373f0* field_14; Class_004373f0* field_18; Class_004373f0* field_1c; Class_004373f0* field_20; Class_004373f0* field_24; int unknown_28[1]; Class_0042c240* field_2c; char field_30; };
void __stdcall sub_00492b50(int);
extern "C" int sub_004b7bfd(int, int);

void Class_0040cdd0::sub_0043b6e0(int a1)
{
    int i1;
    Class_004373f0* i2;
    int i3;
    int i5;
    int i6;
    if (a1 != this->field_4) {
        sub_00492b50(a1);
        i1 = a1;
        if (a1 < this->field_4) {
            do {
                i2 = ((Class_00423bd0*)((int)this->field_0 + i1 * 4))->field_0;
                if ((int)i2 != 0) {
                    ((void (*)(int, int))((int)this->field_10))((int)i2, (int)this->field_c);
                }
                i1 = i1 + 1;
            } while (i1 < this->field_4);
        }
        i5 = a1;
        if (a1 > 0) {
            i3 = this->field_14;
            i5 = a1;
            if (i3 != 1) {
                i5 = a1 - 1;
                i5 = i5 + (i3 - i5 % i3);
            }
        }
        if (i5 != this->field_8) {
            this->field_0 = (Class_00423bd0*)sub_004b7bfd((int)this->field_0, i5 * 4);
            this->field_8 = i5;
        }
        i6 = this->field_4;
        if (i6 < a1) {
            do {
                *(float *)&((Class_00423bd0*)((int)this->field_0 + i6 * 4))->field_0 = 0.0f;
                i6 = i6 + 1;
            } while (i6 < a1);
        }
        this->field_4 = a1;
    }
}
