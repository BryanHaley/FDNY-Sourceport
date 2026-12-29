struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d280;
struct Class_004373f0;
struct Class_004463f0;
struct Class_0044bc40;
struct Class_00458d70;
struct Class_0048dbe0;
struct Class_00491bd0;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_613;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0044ae80;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_00503a78;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; };
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_0049f350(int, int, int); void sub_004a10d0(); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_004a12f0 { int field_0; int field_4; int field_8; };
struct Data_00503a78 { Class_00499c70* field_0; };
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern char DAT_00503a78[];
void sub_00495d20(Class_0042d280*, Class_0042d0a0*, Class_0042d280*);

void Class_004373f0::sub_004a10d0()
{
    Class_0042d280_c o0;
    Class_0042d280_c o1;
    Data_004a12f0* i2;
    Class_0040cdd0* i3;
    float f4;
    Class_0042d0a0* i5;
    float f6;
    float f7;
    float f8;
    i2 = this->field_10;
    if ((int)i2 != 0 && this->field_1c != 0) {
        if ((int)this->field_18 == 2) {
            i3 = ((Data_00503a78*)DAT_00503a78)->field_0->field_8;
            f4 = *(float *)&i2->field_8 - *(float *)&i3->field_84;
            i5 = (Class_0042d0a0*)((int)i3 + 84);
            f6 = *(float *)&i2->field_4 - *(float *)&i5->field_2c;
            f7 = *(float *)&i2->field_0 - *(float *)&i5->field_28;
            f8 = (float)sqrt(f4 * f4 + (f6 * f6 + f7 * f7));
            if (f8 < 10.0f) {
                f8 = 10.0f;
            }
            o0.field_8 = f8;
            o0.field_0 = 0.0f;
            o0.field_4 = 0.0f;
            sub_00495d20((Class_0042d280*)&o1, i5, (Class_0042d280*)&o0);
            sub_0049f350(*(int *)&o1.field_0, *(int *)&o1.field_4, *(int *)&o1.field_8);
            return;
        }
        sub_0049f350(i2->field_0, i2->field_4, i2->field_8);
    }
}
