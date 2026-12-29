struct C_0047ec20 { void sub_0047ec20(int, int, int); };
struct C_0047ec80 { void sub_0047ec80(int a1, int a2, int a3, int a4); };

void C_0047ec80::sub_0047ec80(int a1, int a2, int a3, int a4)
{
    ((C_0047ec20 *)((int)this))->sub_0047ec20(0, a1, a2);
    ((C_0047ec20 *)((int)this))->sub_0047ec20(1, a3, a2);
    ((C_0047ec20 *)((int)this))->sub_0047ec20(2, a3, a4);
    ((C_0047ec20 *)((int)this))->sub_0047ec20(3, a1, a4);
}
