struct Class_0042c240;
struct Data_00502afc;
struct Class_0045f9f0 { int unknown_0[86]; char field_158; char unknown_159; char unknown_15a; char unknown_15b; int unknown_15c[40]; char field_1fc; char unknown_1fd; char unknown_1fe; char unknown_1ff; int field_200; int unknown_204[547]; int field_a90; void sub_0045f9f0(int a1); };
struct Data_00502afc { Class_0042c240* field_0; };
extern char DAT_00502afc[];
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual int call(int); };

void Class_0045f9f0::sub_0045f9f0(int a1)
{
    int i1;
    this->field_1fc = a1;
    if ((char)a1 != 0 && this->field_158 != 0) {
        i1 = this->field_200;
        this->field_a90 = (int)((Data_00502afc*)DAT_00502afc)->field_0 + 100;
        ((V0 *)((int)this + 512))->call(1);
        return;
    }
}
