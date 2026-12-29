struct C_00420850 { void sub_00420850(int a1, int a2); };
struct V0 { virtual void s0(); virtual int call(int, int); };
struct V1 { virtual void s0(); virtual void s1(); virtual void call(int, int); };

void C_00420850::sub_00420850(int a1, int a2)
{
    char o0[4096];
    int i3;
    while (a2 == -1 || a2 > 0) {
        do {
            i3 = ((V0 *)a1)->call((int)o0, 4096);
            ((V1 *)((int)this))->call((int)o0, i3);
            if (i3 == 4096) {
                continue;
            }
            return;
        } while (a2 == -1);
        a2 = a2 - i3;
    }
}
