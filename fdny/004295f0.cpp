struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Data_00000000_220;
struct Class_004295f0 { int unknown_0[403]; char field_64c; char unknown_64d; char unknown_64e; char unknown_64f; int unknown_650[14]; int field_688; int unknown_68c[24]; int field_6ec; int sub_004295f0(int a1, int a2); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_0042cef0(); void sub_0042cf10(int); int sub_0042d1b0(); void sub_0042d3e0(int); int sub_0042d480(); };
extern char DAT_00502ab0[];

int Class_004295f0::sub_004295f0(int a1, int a2)
{
    char c1;
    Class_0042c240* i3;
    c1 = (char)a2;
    if (c1 != 0) {
        c1 = *(char*)DAT_00502ab0;
        if (c1 == 0 && a1 == 27) {
            c1 = this->field_64c;
            *(char*)DAT_00502ab0 = 1;
            if (c1 != 0) {
                if (this->field_688 != 0 && this->field_6ec == 0) {
                    return ((Class_0042c240*)((int)this + 968))->sub_0042d1b0();
                }
                if (c1 != 0) {
                    goto L429694;
                }
            }
            i3 = (Class_0042c240*)((int)this + 968);
            i3->sub_0042d480();
            i3->sub_0042cef0();
            i3->sub_0042cf10(0);
            i3->sub_0042cf10(1);
            i3->sub_0042d3e0(2);
            return i3->sub_0042d480();
        }
    L429694:;
        return (int)0 << 8 | (unsigned char)c1;
    }
    if (a1 == 27) {
        *(char*)DAT_00502ab0 = 0;
    }
    return (int)0 << 8 | (unsigned char)c1;
}
