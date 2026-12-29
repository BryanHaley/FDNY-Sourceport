struct Class_00401a00;
struct Data_00401040;
struct Data_00422060;
struct Class_004210a0 { int unknown_0[1]; char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; int unknown_c[2]; int field_14; void sub_004210a0(int a1, int a2); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void call(int, int); };

void Class_004210a0::sub_004210a0(int a1, int a2)
{
    Data_00422060_18 o0;
    int i2;
    if ((this->field_4 & 4) != 0 && a2 > this->field_14 - ((V0 *)((int)this))->call()) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Attempt to write past end of buffer");
        o0.field_8 = (Data_00401040*)((int)"\\Everblaze2\\Src\\BluelAPI\\Stream\\StdStreams.cpp");
        o0.field_c = 37;
        sub_00422060((Data_00422060*)&o0);
    }
    if (a2 != 0) {
        i2 = this->field_8;
        ((V1 *)i2)->call(a1, a2);
    }
}
