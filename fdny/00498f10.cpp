struct Class_00498f10 { int unknown_0[14]; char field_38; char unknown_39; char unknown_3a; char unknown_3b; int unknown_3c[1]; int field_40; int unknown_44[12]; int field_74; void sub_00498f10(int a1); };
extern "C" __declspec(dllimport) void geEngine_Activate(int, ...);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void call(); };

void Class_00498f10::sub_00498f10(int a1)
{
    int i1;
    int i2;
    char* i3;
    i3 = (char*)((int)this + 56);
    *i3 = a1;
    i1 = this->field_74;
    if (i1 != 0) {
        geEngine_Activate(i1, (int)(*(unsigned char *)&this->field_38));
    }
    i2 = this->field_40;
    if (i2 != 0) {
        if (this->field_38 != 0) {
            ((V0 *)i2)->call();
            return;
        }
        ((V1 *)i2)->call();
    }
}
