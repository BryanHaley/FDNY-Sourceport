struct C_004367b0 { void sub_004367b0(int a1); };
struct C_0047ec80 { void sub_0047ec80(int, float, int, float); };

void C_004367b0::sub_004367b0(int a1)
{
    float f1;
    f1 = (float)a1 * 0.3333333333333333;
    ((C_0047ec80 *)((int)this + 596))->sub_0047ec80(0, (float)f1, 0x3f800000, (float)(f1 + 0.3333333333333333));
}
