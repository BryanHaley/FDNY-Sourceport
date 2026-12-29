struct Data_00408690_2;
struct Class_00408690 { int unknown_0[9]; Data_00408690_2* field_24; int unknown_28[3]; int* field_34; int sub_00408690(int a1); };
struct Data_00408690_2 { char* field_0; };
struct V0 { virtual void s0(); virtual int call(int); };

int Class_00408690::sub_00408690(int a1)
{
    char* i0;
    int* i1;
    int i2;
    Data_00408690_2* i3;
    char* i4;
    i0 = this->field_24->field_0;
    if ((int)i0 != 0) {
        i1 = this->field_34;
        i2 = *i1;
        if ((unsigned int)((int)i0) < (unsigned int)(i2 + (int)i0)) {
            *i1 = i2 - 1;
            i3 = this->field_24;
            i4 = i3->field_0;
            i3->field_0 = (char*)((int)i4 + 1);
            *i4 = a1;
            return (unsigned char)a1;
        }
    }
    return ((V0 *)((int)this))->call((int)((unsigned char)a1));
}
