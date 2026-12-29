struct Class_004079a0;
struct Data_00407a20;
struct Class_004079a0 { int unknown_0[1]; int field_4; int sub_004079a0(); };
struct Class_00407a20 { Class_004079a0* field_0; int sub_00407a20(Data_00407a20* a1); };
struct Data_00407a20 { Class_004079a0* field_0; };
struct C_00407990 { void sub_00407990(); };
struct V0 { virtual void call(int); };

int Class_00407a20::sub_00407a20(Data_00407a20* a1)
{
    Class_004079a0* i1;
    int i2;
    Class_004079a0* i3;
    i1 = this->field_0;
    if ((int)i1 != (int)a1->field_0) {
        i2 = i1->sub_004079a0();
        if (i2 != 0) {
            ((V0 *)i2)->call(1);
        }
        i3 = a1->field_0;
        this->field_0 = i3;
        ((C_00407990 *)((int)i3))->sub_00407990();
    }
    return (int)this;
}
