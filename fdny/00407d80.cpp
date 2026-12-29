struct Class_004079a0;
struct Class_004079a0 { int unknown_0[1]; int field_4; int sub_004079a0(); };
struct Class_00407d80 { Class_004079a0* field_0; int sub_00407d80(int a1); };
void sub_004b7b63(int);
struct V0 { virtual void call(int); };

int Class_00407d80::sub_00407d80(int a1)
{
    Class_004079a0* i0;
    int i1;
    i0 = this->field_0;
    if ((int)i0 != 0) {
        i1 = i0->sub_004079a0();
        if (i1 != 0) {
            ((V0 *)i1)->call(1);
        }
    }
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
