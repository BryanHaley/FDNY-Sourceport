struct Data_00401240_2;
struct Data_00401240_2 { char field_0; char field_1; };

void sub_00401240(char* a1, Data_00401240_2* a2, int a3)
{
    char c4;
    Data_00401240_2* i5;
    bool c8;
    if (0 >= a3) {
        return;
    }
    c4 = a2->field_0;
    c8 = c4 != 0;
    if (c8) {
        do {
            a3 = a3 - 1;
            if (a3 <= 0) {
                break;
            }
            i5 = a2;
            *a1 = c4;
            a1 = (char*)((int)a1 + 1);
            a2 = (Data_00401240_2*)((int)a2 + 1);
            i5 = (Data_00401240_2*)((int)i5 + 1);
            c4 = i5->field_0;
        } while (c4 != 0);
    }
    *a1 = 0;
}
