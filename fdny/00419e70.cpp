struct Class_00419da0;
struct Data_0041c410;
struct Class_00419d70 { Data_0041c410* field_0; Class_00419da0* field_4; int* field_8; void sub_00419dd0(); int sub_00419e70(int a1); };
void sub_004b7b63(int);

int Class_00419d70::sub_00419e70(int a1)
{
    sub_00419dd0();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
