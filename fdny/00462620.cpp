struct C_004625f0 { void sub_004625f0(); };
struct C_00462620 { int sub_00462620(int a1); };
void sub_004b7b63(int);

int C_00462620::sub_00462620(int a1)
{
    ((C_004625f0 *)((int)this))->sub_004625f0();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
