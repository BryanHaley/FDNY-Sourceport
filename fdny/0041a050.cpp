struct Class_004011c0;
struct Class_00419da0;
struct Data_00000000_122;
struct Class_00419da0 { Data_00000000_122* field_0; int unknown_4[14]; int field_3c; int field_40; int field_44; int field_48; int unknown_4c[79]; int field_188; void sub_00420500(int, int); };
struct Class_00419e90 { int unknown_0[1]; Class_00419da0* field_4; int sub_00419e90(Class_004011c0*); void sub_0041a050(int a1, int a2); };

void Class_00419e90::sub_0041a050(int a1, int a2)
{
    this->field_4->sub_00420500(sub_00419e90((Class_004011c0*)a2), (int)((unsigned char)a1));
}
