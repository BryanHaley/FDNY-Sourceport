struct Class_00408000 { int field_0; int field_4; int unknown_8[2]; int field_10; int field_14; int sub_00408100(unsigned char* a1, int a2); };
extern "C" char sub_004a5aa8(int, int);

int Class_00408000::sub_00408100(unsigned char* a1, int a2)
{
    if ((int)a1 != a2) {
        do {
            *(char *)&*a1 = sub_004a5aa8((int)(*a1), (int)this + 8);
            a1 = (unsigned char*)((int)a1 + 1);
        } while ((int)a1 != a2);
    }
    return (int)a1;
}
