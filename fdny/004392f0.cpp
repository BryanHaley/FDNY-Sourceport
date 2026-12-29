struct Class_00437890;
struct Data_00437890_4;
struct Class_00437890 { Data_00437890_4* field_0; void sub_00437890(int); };
struct Class_004392f0 { int unknown_0[202]; char field_328; void sub_004392f0(int a1); };

void Class_004392f0::sub_004392f0(int a1)
{
    ((Class_00437890*)((int)this + 8))->sub_00437890(a1);
    this->field_328 = 0;
}
