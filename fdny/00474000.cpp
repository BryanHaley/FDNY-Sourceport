struct C_00473fb0 { void sub_00473fb0(); };
struct C_00474000 { int sub_00474000(int a1); };
void sub_004b7b63(int);

int C_00474000::sub_00474000(int a1)
{
    ((C_00473fb0 *)((int)this))->sub_00473fb0();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
