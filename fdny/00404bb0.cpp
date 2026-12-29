struct Local_00404bb0_2;
struct Local_00404bb0_2 { char unknown_0; char field_1; };

char sub_00404bb0(int a1, int a2)
{
    char c0;
    Local_00404bb0_2* i2;
    c0 = *(char *)((int)"aeiouAEIOU");
    if (c0 != 0) {
        i2 = (Local_00404bb0_2*)((int)"aeiouAEIOU");
        do {
            if ((char)a1 == c0) {
                return 1;
            }
            c0 = i2->field_1;
            i2 = (Local_00404bb0_2*)((int)i2 + 1);
        } while (c0 != 0);
    }
    if ((char)a2 == 0) {
        return 0;
    }
    return (char)a1 != 121 && (char)a1 != 89 ? 0 : 1;
}
