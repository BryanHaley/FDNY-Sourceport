struct Data_00000000_700;
struct Class_0046e2b0 { Data_00000000_700* field_0; int sub_0046e2b0(int a1); };
struct Data_00000000_700 { int unknown_0[1]; int field_4; };

int Class_0046e2b0::sub_0046e2b0(int a1)
{
    if (a1 != 0) {
        return this->field_0->field_4 + a1;
    }
    return 0;
}
