struct C_00474920 { void sub_00474920(); };
struct C_00474960 { int sub_00474960(int a1); };
void sub_004b7b63(int);

int C_00474960::sub_00474960(int a1)
{
    ((C_00474920 *)((int)this))->sub_00474920();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
