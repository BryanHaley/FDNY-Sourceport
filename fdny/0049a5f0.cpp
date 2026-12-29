struct Data_0049a5f0;
struct Data_0049a5f0 { int field_0; int field_4; int unknown_8[1]; char field_c; };
void sub_0049a540(int, int);
extern "C" int sub_004b83a9(int);
extern "C" int sub_004b8429(int);
extern "C" int sub_004b8f68(int);
extern "C" void sub_004b91cb(int, ...);

int sub_0049a5f0(Data_0049a5f0* a1, char* a2, int a3, int* a4, int a5, int a6)
{
    char o0[4096];
    int i2;
    int i3;
    int i4;
    int i5;
    int i6;
    int i7;
    int i8;
    int i14;
    int* i15;
    i3 = 0;
    i5 = 0;
    if ((a1->field_c & 16) == 0) {
        i15 = (int*)((int)a1 + 4);
        do {
            i2 = sub_004b8f68((int)a1);
            switch (i3) {
            case 2:
                if (sub_004b83a9((int)((char)i2)) == 0 && sub_004b8429((int)((char)i2)) == 0) {
                    if ((char)i2 == 95) {
                        *(char *)(i5 + (int)a2) = i2;
                        i5 = i5 + 1;
                        continue;
                    }
                    *(char *)(i5 + (int)a2) = 0;
                    i7 = *i15;
                    a1->field_0 = a1->field_0 - 1;
                    *i15 = i7 + 1;
                    i14 = 1;
                    return i14;
                }
                *(char *)(i5 + (int)a2) = i2;
                i5 = i5 + 1;
                continue;
            case 3:
                if (sub_004b8429((int)((char)i2)) != 0) {
                    *(char *)((int)o0 + i5) = i2;
                    i5 = i5 + 1;
                    continue;
                }
                if ((char)i2 == 46) {
                    *(char *)((int)o0 + i5) = i2;
                    i5 = i5 + 1;
                    continue;
                }
                *(char *)((int)o0 + i5) = 0;
                sub_004b91cb((int)o0, (int)"%f", a3);
                i6 = a1->field_0;
                *i15 = *i15 + 1;
                a1->field_0 = i6 - 1;
                i14 = 2;
                return i14;
            case 4:
                if (sub_004b8429((int)((char)i2)) != 0) {
                    *(char *)((int)o0) = 45;
                    *(char *)((int)o0 + 1) = i2;
                    i3 = 3;
                    i5 = 2;
                    continue;
                }
                i4 = a1->field_0;
                *i15 = *i15 + 1;
                a1->field_0 = i4 - 1;
                i14 = 5;
                return i14;
            case 0:
                switch ((unsigned int)a5) {
                case 2:
                    if (i5 < (char)a6) {
                        *(char *)(i5 + (int)a2) = i2;
                        i5 = i5 + 1;
                        continue;
                    }
                    *(char *)(i5 + (int)a2) = 0;
                    i14 = 1;
                    return i14;
                case 1:
                    if ((char)i2 != (char)a6) {
                        *(char *)(i5 + (int)a2) = i2;
                        i5 = i5 + 1;
                        continue;
                    }
                    *(char *)(i5 + (int)a2) = 0;
                    i14 = 1;
                    return i14;
                case 0:
                    if (sub_004b8429((int)((char)i2)) != 0) {
                        *(char *)((int)o0) = i2;
                        i3 = 3;
                    L49a7c9:;
                        i5 = 1;
                    } else {
                        if (sub_004b83a9((int)((char)i2)) == 0 && (char)i2 != 95) {
                            i8 = (char)i2 + 1;
                            switch (i8) {
                            case 46:
                                i3 = 4;
                                continue;
                            case 11:
                                *a4 = *a4 + 1;
                                continue;
                            case 36:
                                sub_0049a540(*a4, (int)"Preprocessor flag found.  Try running PRECOMP.");
                                continue;
                            default:
                                sub_0049a540(*a4, (int)" Unrecognized character.");
                            case 0:
                            case 1:
                            case 10:
                            case 14:
                            case 33:
                                continue;
                            case 48:
                                i14 = 3;
                                return i14;
                            case 44:
                                i14 = 6;
                                return i14;
                            case 43:
                                i14 = 4;
                                return i14;
                            case 62:
                                i14 = 7;
                                return i14;
                            case 63:
                                i14 = 8;
                                return i14;
                            case 61:
                                i14 = 9;
                                return i14;
                            case 34:
                                i14 = 11;
                                return i14;
                            case 125:
                                i14 = 13;
                                return i14;
                            case 95:
                                i14 = 14;
                                return i14;
                            case 39:
                                i14 = 12;
                                return i14;
                            case 124:
                                i14 = 24;
                                return i14;
                            case 126:
                                i14 = 25;
                                return i14;
                            case 92:
                                i14 = 22;
                                return i14;
                            case 94:
                                i14 = 23;
                                return i14;
                            case 41:
                                i14 = 20;
                                return i14;
                            case 42:
                                i14 = 21;
                                return i14;
                            case 45:
                                i14 = 40;
                                return i14;
                            case 59:
                                i14 = 41;
                                return i14;
                            case 60:
                                i14 = 42;
                                return i14;
                            case 47:
                                i14 = 43;
                                return i14;
                            case 35:
                                i14 = 26;
                                return i14;
                            case 40:
                                i14 = 27;
                                return i14;
                            case 93:
                                i14 = 28;
                                return i14;
                            }
                        }
                        *a2 = i2;
                        i3 = 2;
                        goto L49a7c9;
                    }
                default:
                    continue;
                }
            default:
                continue;
            }
        } while ((a1->field_c & 16) == 0);
    }
    i14 = -1;
    return i14;
}
