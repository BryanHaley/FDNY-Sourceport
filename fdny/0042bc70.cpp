struct Class_004295f0;
struct Class_004295f0 { int unknown_0[403]; char field_64c; char unknown_64d; char unknown_64e; char unknown_64f; int unknown_650[14]; int field_688; int unknown_68c[24]; int field_6ec; void sub_004295f0(int, int); };
struct Class_0042bc70 { int unknown_0[45]; Class_004295f0* field_b4; void sub_0042bc70(int a1, int a2); };

void Class_0042bc70::sub_0042bc70(int a1, int a2)
{
    this->field_b4->sub_004295f0(a2, 1);
}
