struct Class_0042c240;
struct Class_00492a60;
struct Class_00491ea0 { Class_0042c240* field_0; int unknown_4[20]; int field_54; int field_58; Class_00492a60* field_5c; int unknown_60[4]; int field_70; char field_74; void sub_00491f70(); int sub_00492080(int a1); };
void sub_004b7b63(int);

int Class_00491ea0::sub_00492080(int a1)
{
    sub_00491f70();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
