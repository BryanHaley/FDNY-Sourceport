struct Data_0049c530;
struct Data_0049c530_2;
struct Class_0049c530 { int unknown_0[1]; Data_0049c530* field_4; Data_0049c530* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_0049c530* field_10; void sub_0049c530(int a1); };
struct Data_0049c530 { Data_0049c530_2* field_0; Data_0049c530* field_4; };
struct Data_0049c530_2 { int unknown_0[17]; int field_44; };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual int call(); };
struct V1 { virtual void s0(); virtual void call(int, int); };

void Class_0049c530::sub_0049c530(int a1)
{
    Data_0049c530* i1;
    Data_0049c530_2* i2;
    Data_0049c530* i4;
    char* i6;
    Data_0049c530* i7;
    bool c8;
    char* i9;
    i7 = this->field_10;
    this->field_4 = i7;
    this->field_8 = 0;
    i9 = (char*)((int)this + 12);
    *i9 = 0;
    i6 = (char*)((int)this + 13);
    *i6 = 1;
    for (;;) {
        i1 = this->field_4;
        c8 = (int)i1 == 0;
        if (c8) {
            break;
        }
        if (this->field_d != 0) {
            this->field_d = 0;
            i2 = i1->field_0;
        L49c586:;
            if ((int)i2 == 0) {
                break;
            }
            if ((i2->field_44 & ((V0 *)a1)->call()) == 0) {
                continue;
            }
            ((V1 *)((int)i2 + 4))->call(a1, 1);
            continue;
        }
        i6 = (char*)((int)this + 4);
        if (this->field_c != 0) {
            i7 = (Data_0049c530*)(*(int *)&*i6);
            this->field_c = 0;
            i2 = i7->field_0;
            goto L49c586;
        }
        this->field_8 = i1;
        i4 = this->field_4->field_4;
        this->field_4 = i4;
        if ((int)i4 == 0) {
            break;
        }
        i2 = i4->field_0;
        goto L49c586;
    }
}
