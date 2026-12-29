struct C_0049c5b0 { void sub_0049c5b0(int a1, int a2); };
struct V0 { virtual void call(int, int); };

void C_0049c5b0::sub_0049c5b0(int a1, int a2)
{
    int* i0;
    int i1;
    int* i2;
    int* i3;
    char* i4;
    char* i5;
    *(int *)((int)this - 60) = *(int *)((int)this - 48);
    *(int *)((int)this - 56) = 0;
    *(char *)((int)this - 52) = 0;
    i5 = (char*)((int)this - 51);
    *i5 = 1;
    i4 = (char*)((int)this - 52);
    for (;;) {
        i0 = (int*)(*(int *)((int)this - 60));
        if ((int)i0 == 0) {
            break;
        }
        if (*(char *)((int)this - 51) != 0) {
            *(char *)((int)this - 51) = 0;
            i1 = *i0;
        L49c5fc:;
            if (0 == i1) {
                break;
            }
            ((V0 *)i1)->call(0, 0);
            continue;
        }
        if (*i4 != 0) {
            i2 = (int*)(*(int *)((int)this - 60));
            *i4 = 0;
            i1 = *i2;
            goto L49c5fc;
        }
        *(int *)((int)this - 56) = (int)i0;
        i3 = (int*)(*(int *)((char*)(*(int *)((int)this - 60)) + 4 ? *(int *)((int)this - 60) + 4 : 0));
        *(int *)((int)this - 60) = (int)i3;
        if ((int)i3 == 0) {
            break;
        }
        i1 = *i3;
        goto L49c5fc;
    }
}
