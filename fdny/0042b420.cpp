struct Class_00429d20;
struct Data_00429c00_2;
struct Class_00429d20 { int field_0; Data_00429c00_2* field_4; Data_00429c00_2* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00_2* field_10; Data_00429c00_2* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_0042afc0(); };
struct C_0042b420 { void sub_0042b420(); };
void __stdcall sub_004b95c2(int, int, int, int);
void sub_0042b400(...);
// State 0: its destructor is not where it ends.

void C_0042b420::sub_0042b420()
{
    Class_00429d20* i0;
    sub_004b95c2((int)this + 72, 72, 9, (int)sub_0042b400);
    if ((int)this != 0) {
        i0 = (Class_00429d20*)((int)this + 4);
    } else {
        i0 = 0;
    }
    i0->sub_0042afc0();
}
