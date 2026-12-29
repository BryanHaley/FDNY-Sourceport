struct Data_00000000_122;
struct Class_00419da0 { Data_00000000_122* field_0; int unknown_4[14]; int field_3c; int field_40; int field_44; int field_48; int unknown_4c[79]; int field_188; void sub_004201e0(int); void sub_00420250(); void sub_004203d0(int); void sub_00420500(int a1, int a2); };

void Class_00419da0::sub_00420500(int a1, int a2)
{
    sub_004203d0(a1 | 0x20000000);
    sub_004201e0(a2);
    sub_00420250();
}
