struct Data_00426240;
struct Class_00426240 { Data_00426240* field_0; bool sub_00426240(int a1); };
struct Data_00426240 { int unknown_0[1]; int field_4; int unknown_8[1]; char field_c; };

struct I_sub_00426240 : Class_00426240 {
    __forceinline int in(int a1) {
    Data_00426240* i0;
        i0 = this->field_0;
        if (i0->field_4 == 1 && i0->field_c == (char)a1) {
            return 1;
        }
        return 0;
    }
};

bool Class_00426240::sub_00426240(int a1)
{
    return !(char)((I_sub_00426240 *)this)->in(a1);
}
