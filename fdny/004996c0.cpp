struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Data_00000000_227;
struct Data_00503a70;
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_00498f50(); void sub_00498fc0(int); void sub_00499040(int); void sub_00499070(int); void sub_004990d0(int, int, int); };
struct Data_00503a70 { Class_0042c240* field_0; };
extern char DAT_00502a78[];
extern char DAT_00503a70[];
void sub_004851c0();
char sub_004851d0();
void sub_00485260();
extern "C" __declspec(dllimport) int __stdcall DefWindowProcA(int, int, int, int);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void call(); };

int __stdcall sub_004996c0(int a1, int a2, int a3, int a4)
{
    int i2;
    Class_0042c240* i3;
    int* i5;
    Class_0042d350* i6;
    Class_0042d350* i7;
    if ((unsigned int)a2 <= 514) {
        if ((unsigned int)a2 < 512) {
            if ((unsigned int)a2 <= 256) {
                switch (a2) {
                case 2:
                    ((Data_00503a70*)DAT_00503a70)->field_0->field_38 = 0;
                    break;
                case 256:
                    ((Data_00503a70*)DAT_00503a70)->field_0->sub_00498fc0(a3);
                    if (*(char*)DAT_00502a78 != 0 && a3 == 123) {
                        ((Data_00503a70*)DAT_00503a70)->field_0->sub_00498f50();
                    }
                    if ((char)sub_004851d0() == 0) {
                        break;
                    }
                    sub_004851c0();
                    break;
                }
            } else {
                switch (a2) {
                case 258:
                    ((Data_00503a70*)DAT_00503a70)->field_0->sub_00499070(a3);
                    break;
                case 257:
                    ((Data_00503a70*)DAT_00503a70)->field_0->sub_00499040(a3);
                    break;
                }
            }
            return DefWindowProcA(a1, a2, a3, a4);
        }
    L499793:;
        i3 = ((Data_00503a70*)DAT_00503a70)->field_0;
        i5 = (int*)((int)i3 + 92);
        i3->field_54 = i3->field_5c;
        i3->field_58 = i3->field_60;
        *i5 = (unsigned short)a4;
        i3->field_60 = (unsigned int)a4 >> 16;
        ((Data_00503a70*)DAT_00503a70)->field_0->sub_004990d0(a2, (int)((unsigned short)a4), (unsigned int)a4 >> 16);
        return 0;
    }
    if ((unsigned int)a2 <= 1025) {
        if (a2 != 1025) {
            i2 = a2 - 516;
            switch (i2) {
            case 0:
            case 1:
            case 3:
            case 4:
                goto L499793;
            default:
                return DefWindowProcA(a1, a2, a3, a4);
            }
        }
        i6 = ((Data_00503a70*)DAT_00503a70)->field_0->field_40;
        if ((int)i6 != 0) {
            ((V0 *)((int)i6))->call();
        }
        ((Data_00503a70*)DAT_00503a70)->field_0->field_39 = 0;
        return DefWindowProcA(a1, a2, a3, a4);
    }
    if (a2 != 1026) {
        if (a2 == 32769) {
            sub_00485260();
        }
    } else {
        i7 = ((Data_00503a70*)DAT_00503a70)->field_0->field_40;
        if ((int)i7 != 0) {
            ((V1 *)((int)i7))->call();
        }
        ((Data_00503a70*)DAT_00503a70)->field_0->field_3a = 0;
    }
    return DefWindowProcA(a1, a2, a3, a4);
}
