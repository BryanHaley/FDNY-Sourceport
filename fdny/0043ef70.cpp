struct Class_00405d00;
struct Class_0040cdd0;
struct Class_00454730;
struct Local_0043ef70_1;
struct Class_00405d00 { Class_00454730* field_0; void sub_0043ef30(); };
struct Class_0043ef70 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; void sub_0043ef70(int a1); };
struct Local_0043ef70_1 { int unknown_0[1]; int field_4; int field_8; };

void Class_0043ef70::sub_0043ef70(int a1)
{
    Local_0043ef70_1* i1;
    int i2;
    int i3;
    Class_00405d00* i4;
    i1 = (Local_0043ef70_1*)(a1 != 0 ? this->field_4 + a1 : 0);
    if ((int)i1 != 0) {
        i2 = i1->field_4;
        if (i2 != 0) {
            sub_0043ef70(i2);
        }
        i3 = i1->field_8;
        if (i3 != 0) {
            sub_0043ef70(i3);
        }
        i4 = (Class_00405d00*)((int)i1 + 12);
        if ((int)i4 != 0) {
            i4->sub_0043ef30();
        }
    }
}
