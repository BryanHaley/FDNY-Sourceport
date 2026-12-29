struct Class_0041af80 { int field_0; int unknown_4[1]; int field_8; bool sub_0041af80(); };

struct I_sub_0041af80 : Class_0041af80 {
    __forceinline int in() {
        if (this->field_0 != 0 && this->field_8 != 0) {
            return 0;
        }
        return 1;
    }
};

bool Class_0041af80::sub_0041af80()
{
    return !(char)((I_sub_0041af80 *)this)->in();
}
