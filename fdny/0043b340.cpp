struct Data_0043b340;
struct Data_0043b340_2;
struct Data_0043b340 { int field_0; int field_4; int field_8; };
struct Data_0043b340_2 { int field_0; int field_4; int field_8; };
bool sub_0043b120(float, float, int);

bool sub_0043b340(Data_0043b340* a1, Data_0043b340_2* a2)
{
    bool c2;
    if ((char)sub_0043b120(*(float *)&a1->field_0, *(float *)&a2->field_0, 2) != 0) {
        return 0;
    } else {
        if ((char)sub_0043b120(*(float *)&a1->field_8, *(float *)&a2->field_8, 2) != 0) {
            return 0;
        }
        c2 = (char)sub_0043b120(*(float *)&a1->field_4, *(float *)&a2->field_4, 2) == 0;
        return c2;
    }
}
