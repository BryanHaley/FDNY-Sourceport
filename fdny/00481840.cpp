struct Data_0044be90;
struct Class_00481840 { float field_0; float field_4; float field_8; float field_c; float field_10; float field_14; char sub_00481840(Data_0044be90* a1); };
struct Data_0044be90 { float field_0; float field_4; float field_8; };

char Class_00481840::sub_00481840(Data_0044be90* a1)
{
    if (!(this->field_0 > a1->field_0) && !(this->field_c < a1->field_0) && !(this->field_4 > a1->field_4) && !(this->field_10 < a1->field_4) && !(this->field_8 > a1->field_8) && !(this->field_14 < a1->field_8)) {
        return 1;
    }
    return 0;
}
