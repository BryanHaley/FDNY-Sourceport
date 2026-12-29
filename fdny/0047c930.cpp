struct Class_0040cdd0;
struct Data_0041b3f0_8;
struct Data_0047c930;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_0047c930(Data_0041b3f0_8* a1, Data_0047c930* a2); };
struct Data_0041b3f0_8 { char field_0; char field_1; };
struct Data_0047c930 { char field_0; char field_1; };
extern "C" int sub_004ca140(int, int);

int Class_0041ae50::sub_0047c930(Data_0041b3f0_8* a1, Data_0047c930* a2)
{
    int i2;
    char c3;
    unsigned char c5;
    char* i7;
    bool c8;
    char* i9;
    char c10;
    bool c11;
    c8 = this->field_18 != 0;
    if (c8) {
        do {
            c3 = a1->field_0;
            i2 = (char)a2->field_0;
            c5 = (unsigned char)i2 > (unsigned char)c3;
            i7 = (char*)((int)a2 + 1);
            i9 = (char*)((int)a1 + 1);
            if (c3 == i2) {
                if (c3 == 0) {
                    break;
                }
                c3 = *i9;
                c10 = *i7;
                c5 = (unsigned char)c10 > (unsigned char)c3;
                if (c3 != c10) {
                    goto L47c96c;
                }
            } else {
            L47c96c:;
                c11 = 0 < c5;
                return -c5 + 1 - c11;
            }
            a1 = (Data_0041b3f0_8*)((int)a1 + 2);
            a2 = (Data_0047c930*)((int)a2 + 2);
        } while (0 != c3);
        return 0;
    } else {
        return sub_004ca140((int)a1, (int)a2);
    }
}
