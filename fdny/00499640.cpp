struct Class_00427170;
struct Class_00429490;
struct Class_0042d350;
struct Class_004373f0;
struct Data_00000000_220;
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_00499640(); };
extern char DAT_00503a74[];
extern "C" __declspec(dllimport) void __stdcall DispatchMessageA(int);
extern "C" __declspec(dllimport) void __stdcall TranslateMessage(int);
extern "C" __declspec(dllimport) int __stdcall PeekMessageA(int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetMessageA(int, int, int, int);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void call(); };

void Class_0042c240::sub_00499640()
{
    int o0[7];
    Class_0042d350* i1;
    Class_0042d350* i2;
    *(char*)DAT_00503a74 = 1;
    if (PeekMessageA((int)o0, 0, 0, 0, 0) != 0) {
        if (GetMessageA((int)o0, 0, 0, 0) != 0) {
            TranslateMessage((int)o0);
            DispatchMessageA((int)o0);
            return;
        }
        return;
    }
    i1 = this->field_40;
    if ((int)i1 != 0) {
        ((V0 *)((int)i1))->call();
    }
    i2 = this->field_40;
    if ((int)i2 != 0) {
        ((V1 *)((int)i2))->call();
    }
}
