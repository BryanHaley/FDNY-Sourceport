struct Class_00407d20;
struct Class_00407d20 { int field_0; void sub_00407d20(); void sub_0040b1d0(); };
struct C_0040b380 { int sub_0040b380(int a1); };
void sub_004b7b63(int);

int C_0040b380::sub_0040b380(int a1)
{
    int i0;
    Class_00407d20* i1;
    i0 = (int)this - 104;
    i1 = (Class_00407d20*)(i0 + 104);
    i1->sub_0040b1d0();
    i1->sub_00407d20();
    if ((a1 & 1) != 0) {
        sub_004b7b63(i0);
    }
    return i0;
}
