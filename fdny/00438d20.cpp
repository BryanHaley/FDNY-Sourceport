struct Class_00438d00;
struct Data_0043c640;
struct Class_00438d00 { Data_0043c640* field_0; void sub_0043c640(); };
void sub_004b7b63(int);

void sub_00438d20(Class_00438d00* a1, int a2)
{
    if ((int)a1 != 0) {
        a1->sub_0043c640();
        sub_004b7b63((int)a1);
    }
}
