struct Class_0040cdd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_004599b0;
struct Class_00480d00;
struct Class_0048dbe0;
struct Class_00492390;
struct Data_00000000_625;
struct Data_0044c840;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_00502afc;
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_625* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_004a11a0(int); void sub_0048d8e0();  };
struct Class_004599b0 { int unknown_0[85]; Class_004373f0* field_154; int unknown_158[38]; int field_1f0; int field_1f4; int field_1f8; char field_1fc; int sub_004599b0(); };
struct Class_00480d00 { Class_00492390* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; float field_20; float field_24; Class_0042c240* field_28; int field_2c; char field_30; int sub_00481140(int); };
struct Data_00502afc { Class_0042c240* field_0; };
__declspec(noinline) void Class_004373f0::sub_0048d8e0()
{
    sub_004a11a0(0);
}

extern char DAT_00502afc[];

int Class_004599b0::sub_004599b0()
{
    int i0;
    int i1;
    Class_0042c240* i2;
    Class_004373f0* i3;
    bool c5;
    int* i6;
    bool c7;
    i0 = this->field_1f0;
    i6 = (int*)((int)this + 340);
    i1 = 0;
    c5 = i0 != -1;
    if (c5) {
        i1 = this->field_1f4;
        i2 = ((Data_00502afc*)DAT_00502afc)->field_0;
        c7 = (unsigned int)((int)i2) > (unsigned int)i1 && (unsigned int)((int)i2) > (unsigned int)i0;
        if (c7) {
            if ((unsigned int)i1 > 0) {
                i3 = (Class_004373f0*)(*i6);
                if (0 != (int)i3) {
                    i3->sub_0048d8e0();
                }
                *(float *)&this->field_1f4 = 0.0f;
            }
            this->field_1f8 = this->field_1f8 - 5;
            if (this->field_1f8 != 0) {
                this->field_1f0 = this->field_1f8 + (int)((Data_00502afc*)DAT_00502afc)->field_0;
                this->field_1fc = 0 == this->field_1fc;
            } else {
                this->field_1fc = 0;
                this->field_1f0 = -1;
            }
            i1 = ((Class_00480d00*)((int)this + 368))->sub_00481140((int)(*(unsigned char *)&this->field_1fc));
        }
    }
    return i1;
}
