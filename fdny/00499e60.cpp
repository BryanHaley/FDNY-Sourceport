struct Class_00499e60;
struct Data_00499e60;
struct Class_00499e60 { int unknown_0[28]; Data_00499e60* field_70; Data_00499e60* field_74; char field_78; char field_79; char unknown_7a; char unknown_7b; Data_00499e60* field_7c; int sub_00499e60(); };
struct Data_00499e60 { int field_0; Data_00499e60* field_4; };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void call(); };

int Class_00499e60::sub_00499e60()
{
    Data_00499e60* i0;
    char* i1;
    Class_00499e60* i3;
    char c4;
    Data_00499e60* i5;
    bool c6;
    int* i7;
    i5 = this->field_7c;
    this->field_70 = i5;
    this->field_74 = 0;
    this->field_78 = 0;
    i1 = (char*)((int)this + 121);
    *i1 = 1;
    i3 = this;
    i3 = (Class_00499e60*)((unsigned int)i3 + 120);
    for (;;) {
        i7 = (int*)((int)this + 112);
        i0 = (Data_00499e60*)(*i7);
        if ((int)i0 == 0) {
            break;
        }
        i5 = (Data_00499e60*)((int)this + 121);
        if (*(char *)&i5->field_0 != 0) {
            *(char *)&i5->field_0 = 0;
            i0 = (Data_00499e60*)i0->field_0;
        L499eac:;
            if ((int)i0 == 0) {
                break;
            }
            ((V0 *)((int)i0))->call();
            continue;
        }
        c4 = *(char *)((unsigned int)i3);
        if (c4 != 0) {
            i0 = this->field_70;
            *(char *)((unsigned int)i3) = 0;
            i0 = (Data_00499e60*)i0->field_0;
            goto L499eac;
        }
        this->field_74 = i0;
        i0 = this->field_70->field_4;
        this->field_70 = i0;
        c6 = (int)i0 == 0;
        if (c6) {
            break;
        }
        i0 = (Data_00499e60*)i0->field_0;
        goto L499eac;
    }
    return (int)i0;
}
