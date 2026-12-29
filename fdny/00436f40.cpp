struct Class_004228f0;
struct Data_00436f40;
struct Class_00436d70 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int* field_18; int unknown_1c[366]; int field_5d4; int field_5d8; int field_5dc; int field_5e0; Class_004228f0* field_5e4; int unknown_5e8[65]; float field_6ec; float field_6f0; float field_6f4; void sub_00436f40(Data_00436f40* a1); };
struct Data_00436f40 { int field_0; int field_4; };
struct V0 { virtual void s0(); virtual void s1(); virtual void call(int, float); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual float call(); };

void Class_00436d70::sub_00436f40(Data_00436f40* a1)
{
    int i1;
    int i2;
    int i3;
    int i5;
    int* i6;
    int* i7;
    i1 = a1->field_4;
    i2 = a1->field_0;
    i7 = (int*)((int)this + 1492);
    if (i2 >= *i7 && i1 >= this->field_5dc && i2 <= this->field_5d8 && i1 <= this->field_5e0) {
        i3 = this->field_5d4;
        i6 = (int*)((int)this + 1496);
        this->field_6ec = (float)((float)((int)((float)(i2 - i3) / (float)(*i6 - i3) * 21.0f)) * 0.05);
        if (this->field_6ec > 1.0f) {
            *(int *)&this->field_6ec = 0x3f800000;
        }
        i5 = *this->field_18;
        ((V0 *)((int)this->field_18))->call(this->field_4, ((V1 *)((int)this))->call());
    }
}
