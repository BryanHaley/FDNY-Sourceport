struct Class_0040cdd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0048dbe0;
struct Data_00000000_613;
struct Data_0044c840;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_00502afc;
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_004a1080(); void sub_004a11a0(int); int sub_00481ce0(); };
struct Data_00502afc { Class_0042c240* field_0; };
extern char DAT_00502afc[];

int Class_004373f0::sub_00481ce0()
{
    Class_0042c240* i0;
    int i1;
    float f2;
    float f3;
    char c4;
    int i5;
    char c6;
    i0 = ((Data_00502afc*)DAT_00502afc)->field_0;
    c6 = (char)((int)i0);
    if ((unsigned int)((int)i0) >= *(unsigned int *)&this->field_4c) {
        if (this->field_50 != 0) {
            ((Class_004373f0*)((int)this + 36))->sub_004a1080();
            sub_004a11a0(0);
            i1 = (int)((Data_00502afc*)DAT_00502afc)->field_0 + 200;
            f2 = (1.0f - this->field_48) * 100.0f;
            f3 = (float)i1;
            c4 = i1 < 0;
        } else {
            sub_004a1080();
            ((Class_004373f0*)((int)this + 36))->sub_004a11a0(0);
            i5 = (int)((Data_00502afc*)DAT_00502afc)->field_0 + 250;
            f2 = (1.0f - this->field_48) * 400.0f;
            f3 = (float)i5;
            c4 = i5 < 0;
        }
        if (0 != c4) {
            f3 = f3 + 4294967300.0f;
        }
        this->field_4c = (int)(f3 + f2);
        c6 = this->field_50 == 0;
        this->field_50 = c6;
    }
    return (int)0 << 8 | (unsigned char)c6;
}
