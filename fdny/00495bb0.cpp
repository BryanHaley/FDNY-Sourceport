struct Data_00497be0;
struct C_004a3a19 { int sub_004a3a19(int); };
void sub_00497be0(int, Data_00497be0*);

int sub_00495bb0(int a1, int a2)
{
    sub_00497be0(((C_004a3a19 *)a1)->sub_004a3a19((int)" u"), (Data_00497be0*)(a2 + 4));
    sub_00497be0(((C_004a3a19 *)a1)->sub_004a3a19((int)" v"), (Data_00497be0*)(a2 + 16));
    sub_00497be0(((C_004a3a19 *)a1)->sub_004a3a19((int)" w"), (Data_00497be0*)(a2 + 28));
    sub_00497be0(((C_004a3a19 *)a1)->sub_004a3a19((int)" loc"), (Data_00497be0*)(a2 + 40));
    return a1;
}
