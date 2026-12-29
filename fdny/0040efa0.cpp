struct Data_00000000_107;
struct Class_0040efa0 { int field_0; int field_4; int unknown_8[3]; int field_14; int field_18; int unknown_1c[63]; int field_118; Data_00000000_107* field_11c; void sub_0041f680(); int sub_0040efa0(int a1); };
void sub_004b7b63(int);

int Class_0040efa0::sub_0040efa0(int a1)
{
    sub_0041f680();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
