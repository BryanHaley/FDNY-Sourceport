struct Data_0043fc30;
struct Data_0043fc30_2;
struct Class_0043fc30 { int unknown_0[52]; Data_0043fc30_2* field_d0; int unknown_d4[19]; int field_120; int unknown_124[1]; Data_0043fc30* field_128; int unknown_12c[4]; float field_13c; float field_140; float field_144; float field_148; float field_14c; char field_150; void sub_0043fc30(float, float, float, float); char sub_0043fdb0(int a1, int a2); };

char Class_0043fc30::sub_0043fdb0(int a1, int a2)
{
    sub_0043fc30(*(float *)&a1, *(float *)&a1, *(float *)&a2, *(float *)&a2);
    return 1;
}
