struct Class_0042c240;
struct Class_0045fe60;
struct Data_0048c120;
struct Data_0048c120_2;
struct Class_0044ba20 { Class_0042c240* field_0; int unknown_4[49]; Data_0048c120* field_c8; int unknown_cc[8]; Class_0045fe60* field_ec; int unknown_f0[4]; Data_0048c120_2* field_100; void sub_0048c1d0(); int sub_0048c760(int a1); };
void sub_004b7b63(int);

int Class_0044ba20::sub_0048c760(int a1)
{
    sub_0048c1d0();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
