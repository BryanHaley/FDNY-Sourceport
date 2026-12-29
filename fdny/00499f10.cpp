struct Class_00499f10 { int field_0; int unknown_4[9]; float field_28; float field_2c; int unknown_30[10]; char field_58; char unknown_59; char unknown_5a; char unknown_5b; int unknown_5c[20]; int* field_ac; void sub_00499f10(int a1, int a2); };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void call(int, int); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void call(int, int); };

void Class_00499f10::sub_00499f10(int a1, int a2)
{
    int i2;
    int i3;
    int* i4;
    int i5;
    int i6;
    if ((this->field_58 & 64) != 0) {
        i2 = this->field_0;
        i3 = (int)this->field_2c;
        ((V0 *)((int)this))->call(a1 - (int)this->field_28, a2 - i3);
    }
    i4 = this->field_ac;
    if ((int)i4 != 0) {
        i5 = *i4;
        i6 = (int)this->field_2c;
        ((V1 *)((int)i4))->call(a1 - (int)this->field_28, a2 - i6);
    }
}
