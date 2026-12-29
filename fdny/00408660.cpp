struct Data_00408660_2;
struct Class_00408660 { int unknown_0[8]; Data_00408660_2* field_20; int unknown_24[3]; int* field_30; int sub_00408660(); };
struct Data_00408660_2 { unsigned char* field_0; };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int call(); };

int Class_00408660::sub_00408660()
{
    unsigned char* i0;
    int* i1;
    int i2;
    Data_00408660_2* i3;
    unsigned char* i4;
    i0 = this->field_20->field_0;
    if ((int)i0 != 0) {
        i1 = this->field_30;
        i2 = *i1;
        if ((unsigned int)((int)i0) < (unsigned int)(i2 + (int)i0)) {
            *i1 = i2 - 1;
            i3 = this->field_20;
            i4 = i3->field_0;
            i3->field_0 = (unsigned char*)((int)i4 + 1);
            return *i4;
        }
    }
    return ((V0 *)((int)this))->call();
}
