struct Class_00407d20;
struct Class_00407d20 { int field_0; void sub_00407d20(); int sub_00408590(int a1); };
extern char DAT_004dd98c[];
void sub_004b7b63(int);

int Class_00407d20::sub_00408590(int a1)
{
    int* i0;
    Class_00407d20* i1;
    i0 = (int*)((int)this - 8);
    i1 = (Class_00407d20*)((int)i0 + 8);
    *(int *)(*(int *)(*i0 + 4) - 8 + (int)i1) = (int)DAT_004dd98c;
    i1->sub_00407d20();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)i0);
    }
    return (int)i0;
}
