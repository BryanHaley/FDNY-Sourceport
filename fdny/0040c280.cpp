
char sub_0040c280(int a1)
{
    int i1;
    i1 = ((unsigned char)a1 & 63) - 1;
    switch (i1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
        return 1;
    default:
        return 0;
    }
}
