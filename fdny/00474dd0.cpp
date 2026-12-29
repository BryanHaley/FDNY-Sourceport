struct Data_00497be0;
struct C_00474dd0 { int sub_00474dd0(int a1, int a2, int a3); };
void sub_00497be0(int, Data_00497be0*);

int C_00474dd0::sub_00474dd0(int a1, int a2, int a3)
{
    if ((int)this + 16 != 0) {
        sub_00497be0((int)this + 28, (Data_00497be0*)((int)&a1));
        return (int)this;
    }
    sub_00497be0(0, (Data_00497be0*)((int)&a1));
    return (int)this;
}
