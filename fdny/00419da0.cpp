struct Data_00000000_122;
struct Class_00419da0 { Data_00000000_122* field_0; int unknown_4[14]; int field_3c; int field_40; int field_44; int field_48; int unknown_4c[79]; int field_188; void sub_00420340(); int sub_00419da0(int a1); };
void sub_004b7b63(int);

int Class_00419da0::sub_00419da0(int a1)
{
    sub_00420340();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
