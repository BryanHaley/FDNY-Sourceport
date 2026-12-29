struct Class_00422720;
struct Class_0042c240;
struct Class_00422720 { Class_0042c240* field_0; int* field_4; int* field_8; int* field_c; void sub_00422720(); };
void sub_004b7b63(int);

void sub_00422dc0(Class_00422720* a1, int a2)
{
    if ((int)a1 != 0) {
        a1->sub_00422720();
        sub_004b7b63((int)a1);
    }
}
