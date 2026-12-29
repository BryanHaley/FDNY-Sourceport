struct Data_00401140;
struct Local_00401140_1;
struct Class_00401140 { int field_0; int sub_00401140(int a1, Data_00401140* a2); };
struct Data_00401140 { char field_0; char field_1; };
struct Local_00401140_1 { char field_0; char field_1; };

int Class_00401140::sub_00401140(int a1, Data_00401140* a2)
{
    Local_00401140_1* i1;
    char c2;
    char c3;
    unsigned char c4;
    char c5;
    char c6;
    bool c7;
    i1 = (Local_00401140_1*)12;
    i1 = (Local_00401140_1*)((int)i1 + this->field_0);
    do {
        c2 = i1->field_0;
        c3 = a2->field_0;
        c4 = (unsigned char)c2 < (unsigned char)c3;
        if (c2 == c3) {
            if (c2 == 0) {
                break;
            }
            c5 = i1->field_1;
            c6 = a2->field_1;
            c4 = (unsigned char)c5 < (unsigned char)c6;
            if (c6 != c5) {
                goto L40117b;
            }
        } else {
        L40117b:;
            c7 = 0 < c4;
            return -c4 + 1 - c7;
        }
        i1 = (Local_00401140_1*)((int)i1 + 2);
        a2 = (Data_00401140*)((int)a2 + 2);
    } while (c5 != 0);
    return 0;
}
