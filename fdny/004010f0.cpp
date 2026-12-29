struct Data_004010f0;
struct Data_004010f0_2;
struct Data_004010f0 { char field_0; char field_1; };
struct Data_004010f0_2 { char field_0; char field_1; };

int sub_004010f0(Data_004010f0* a1, Data_004010f0_2* a2)
{
    char c2;
    char c3;
    unsigned char c4;
    char c5;
    int i6;
    char c7;
    char* i8;
    bool c9;
    do {
        c2 = a1->field_0;
        c3 = a2->field_0;
        c4 = (unsigned char)c2 < (unsigned char)c3;
        if (c2 == c3) {
            if (c2 == 0) {
                break;
            }
            i8 = (char*)((int)a1 + 1);
            c5 = *i8;
            c7 = a2->field_1;
            i6 = (char)c7;
            c4 = (unsigned char)i6 > (unsigned char)c5;
            if (c5 != i6) {
                goto L401129;
            }
        } else {
        L401129:;
            c9 = 0 < c4;
            return -c4 + 1 - c9;
        }
        a2 = (Data_004010f0_2*)((unsigned int)a2 + 2);
        a1 = (Data_004010f0*)((int)a1 + 2);
    } while (c5 != 0);
    return 0;
}
