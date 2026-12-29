struct Data_00408370_2;
struct Class_00408370 { int unknown_0[8]; Data_00408370_2* field_20; int unknown_24[3]; int* field_30; int sub_00408370(); };
struct Data_00408370_2 { unsigned char* field_0; };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(); };

int Class_00408370::sub_00408370()
{
    int i0;
    int* i1;
    Data_00408370_2* i2;
    unsigned char* i3;
    i0 = ((V0 *)((int)this))->call();
    if (i0 == -1) {
        return i0;
    }
    i1 = this->field_30;
    *i1 = *i1 - 1;
    i2 = this->field_20;
    i3 = i2->field_0;
    i2->field_0 = (unsigned char*)((int)i3 + 1);
    return *i3;
}
