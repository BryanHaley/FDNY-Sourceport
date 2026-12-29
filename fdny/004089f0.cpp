struct Data_004089f0_2;
struct Class_004089f0 { int unknown_0[8]; Data_004089f0_2* field_20; int unknown_24[3]; int* field_30; int sub_004089f0(); };
struct Data_004089f0_2 { unsigned char* field_0; };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(); };

int Class_004089f0::sub_004089f0()
{
    unsigned char* i0;
    int* i1;
    int i2;
    Data_004089f0_2* i3;
    unsigned char* i4;
    int i5;
    unsigned char* i6;
    i0 = this->field_20->field_0;
    if ((int)i0 != 0) {
        i1 = this->field_30;
        i2 = *i1;
        if ((unsigned int)((int)i0) < (unsigned int)(i2 + (int)i0)) {
            *i1 = i2 - 1;
            i3 = this->field_20;
            i4 = i3->field_0;
            i3->field_0 = (unsigned char*)((int)i4 + 1);
            i5 = *i4;
        } else {
            goto L408a1c;
        }
    } else {
    L408a1c:;
        i5 = ((V0 *)((int)this))->call();
    }
    if (i5 == -1) {
        return i5;
    }
    i6 = this->field_20->field_0;
    if ((int)i6 != 0 && (unsigned int)((int)i6) < (unsigned int)(*this->field_30 + (int)i6)) {
        return *i6;
    }
    return ((V1 *)((int)this))->call();
}
