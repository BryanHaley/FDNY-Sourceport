struct Class_00493950;
struct Data_00493950_3;
struct Class_00493950 { int field_0; int field_4; int unknown_8[10]; Data_00493950_3* field_30; int field_34; int unknown_38[16]; int field_78; int sub_00493950(); };
struct Class_00493d40 { int unknown_0[88]; char field_160; void sub_00493d40(); };

void Class_00493d40::sub_00493d40()
{
    if (this->field_160 != 0) {
        ((Class_00493950*)((int)this + 180))->sub_00493950();
        return;
    }
    ((Class_00493950*)((int)this + 8))->sub_00493950();
}
