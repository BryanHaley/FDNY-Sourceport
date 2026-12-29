struct Data_005030dc;
struct Class_004852e0 { Data_005030dc* field_0; void sub_004852e0(); void sub_004853d0(int); void sub_004854b0(short* a1); };
struct Data_005030dc { int field_0; int field_4; int field_8; };
extern char DAT_005030dc[];
extern "C" int sub_004b9c6a(int);
extern "C" void sub_004b9caa(int, int);

void Class_004852e0::sub_004854b0(short* a1)
{
    Data_005030dc* i1;
    int i2;
    if (*a1 == 0) {
        i1 = this->field_0;
        if ((int)i1 != (int)DAT_005030dc) {
            i1->field_0 = i1->field_0 - 1;
            if (this->field_0->field_0 > 0) {
                this->field_0 = (Data_005030dc*)DAT_005030dc;
                return;
            }
            sub_004852e0();
            return;
        }
        return;
    }
    if ((int)a1 != (int)this->field_0 + 12) {
        i2 = sub_004b9c6a((int)a1);
        sub_004853d0(i2 + 1);
        sub_004b9caa((int)this->field_0 + 12, (int)a1);
        this->field_0->field_4 = i2;
    }
}
