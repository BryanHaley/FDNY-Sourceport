struct Data_00000000_121;
struct Class_00420110 { Data_00000000_121* field_0; int sub_00420110(); };
struct Data_00000000_121 { int unknown_0[1]; int field_4; };

int Class_00420110::sub_00420110()
{
    return *(int *)(*(int *)(this->field_0->field_4 + 4 + (int)this) + 48) != -1;
}
