struct Class_00425690;
struct Data_00000000_167;
struct Data_00000000_232;
struct Class_00425690 { Data_00000000_167* field_0; int field_4; void sub_00425690(int); };
struct Class_0042fd70 { int unknown_0[10]; Data_00000000_232* field_28; int field_2c; void sub_0042fd70(int a1); };
struct Data_00000000_232 { int unknown_0[85]; int field_154; };

void Class_0042fd70::sub_0042fd70(int a1)
{
    int i0;
    i0 = this->field_2c;
    if (i0 >= 0) {
        if ((char)a1 != 0) {
            ((Class_00425690*)(this->field_28->field_154 + 1740))->sub_00425690(i0);
        }
        this->field_2c = -1;
    }
}
