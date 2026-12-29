struct Class_004079a0;
struct Data_00408300;
struct Class_004079a0 { int unknown_0[1]; int field_4; int sub_004079a0(); };
struct Class_00408300 { int field_0; int unknown_4[13]; Data_00408300* field_38; void sub_00408300(); };
struct Data_00408300 { Class_004079a0* field_0; };
extern char DAT_004dd994[];
void sub_004b7b63(int);
struct V0 { virtual void call(int); };

void Class_00408300::sub_00408300()
{
    Data_00408300* i0;
    Class_004079a0* i1;
    int i2;
    i0 = this->field_38;
    this->field_0 = (int)DAT_004dd994;
    if ((int)i0 != 0) {
        i1 = i0->field_0;
        if ((int)i1 != 0) {
            i2 = i1->sub_004079a0();
            if (i2 != 0) {
                ((V0 *)i2)->call(1);
            }
        }
        sub_004b7b63((int)i0);
    }
}
