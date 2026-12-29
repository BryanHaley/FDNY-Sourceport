struct Class_004011c0;
struct Class_0042c240;
struct Class_00454730;
struct Class_00405d00 { Class_00454730* field_0; int sub_00405d00(); void sub_00406e70(); };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_0042c240* field_14; };

void Class_00405d00::sub_00406e70()
{
    if (this->field_0->field_0 > 1) {
        sub_00405d00();
        return;
    }
}
