struct C_0043f660 { void sub_0043f660(); };
struct C_0049f500 { int sub_0049f500(int a1); };
void sub_004b7b63(int);

int C_0049f500::sub_0049f500(int a1)
{
    ((C_0043f660 *)((int)this))->sub_0043f660();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
