struct Data_004817a0;
struct Data_004817a0_2;
struct Data_004817a0_3;
struct Class_004817a0 { float field_0; float field_4; float field_8; float field_c; float field_10; float field_14; char sub_004817a0(Data_004817a0* a1, Data_004817a0_2* a2, Data_004817a0_3* a3, float a4); };
struct Data_004817a0 { float field_0; float field_4; float field_8; };
struct Data_004817a0_2 { float field_0; float field_4; float field_8; };
struct Data_004817a0_3 { float field_0; float field_4; float field_8; };

char Class_004817a0::sub_004817a0(Data_004817a0* a1, Data_004817a0_2* a2, Data_004817a0_3* a3, float a4)
{
    if (!(this->field_0 - a4 > a1->field_0 + a3->field_0) && !(a4 + this->field_c < a1->field_0 + a2->field_0) && !(this->field_4 - a4 > a3->field_4 + a1->field_4) && !(a4 + this->field_10 < a2->field_4 + a1->field_4) && !(this->field_8 - a4 > a3->field_8 + a1->field_8) && !(a4 + this->field_14 < a2->field_8 + a1->field_8)) {
        return 1;
    }
    return 0;
}
