struct Data_00421240_2;
struct Class_00421240 { int field_0; int unknown_4[1]; int field_8; int unknown_c[1]; Data_00421240_2* field_10; int field_14; char field_18; void sub_00421240(char*, int, int); int sub_00421320(char* a1, int a2); };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(); };
struct V1 { virtual void s0(); virtual int call(int, int); };

int Class_00421240::sub_00421320(char* a1, int a2)
{
    int i0;
    int i1;
    int i4;
    i0 = ((V0 *)((int)this))->call();
    i1 = this->field_8;
    i4 = ((V1 *)i1)->call((int)a1, a2);
    sub_00421240(a1, i4, i0);
    return i4;
}
