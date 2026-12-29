
bool sub_0043b120(float a1, float a2, int a3)
{
    float f2;
    int i3;
    int i4;
    unsigned int* i5;
    float f7;
    bool c8;
    unsigned int i9;
    unsigned int* i10;
    bool c11;
    c8 = a1 == 0.0f;
    if (c8) {
        if (a2 < 1e-28) {
            f2 = a2;
        L43b171:;
            c11 = -1e-28 < f2;
            if (c11) {
                return 1;
            }
        }
        return 0;
    }
    if (a2 == 0.0f) {
        if (!(a1 < 1e-28)) {
            return 0;
        }
        f2 = a1;
        goto L43b171;
    } else {
        i5 = (unsigned int*)((int)&a1);
        i9 = *i5;
        i9 = i9 >> 23 & 255;
        i3 = i9;
        i10 = (unsigned int*)((int)&a2);
        i4 = *i10 >> 23 & 255;
        if ((unsigned int)i4 > (unsigned int)i3) {
            i3 = i4;
        }
        if (i3 == 255) {
            return a2 == a1 ? 1 : 0;
        }
        if (i3 == 0) {
            i5 = (unsigned int*)((*(int *)&a1 & 0x7fffff) - (*(int *)&a2 & 0x7fffff));
            if ((int)i5 < 0) {
                i5 = (unsigned int*)(-((int)i5));
            }
            return (int)i5 < 1 << a3;
        }
        f7 = a1 - a2;
        return (*(unsigned int *)((int)&f7) >> 23 & 255) < (unsigned int)(i3 - 23 + a3);
    }
}
