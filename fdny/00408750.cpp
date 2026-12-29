struct Class_00408e70;
struct Data_00408750;
struct Data_004087b0;
struct Data_004090c0;
struct Data_0040a9a0;
struct Data_0040b260;
struct Class_004083a0 { int field_0; int unknown_4[3]; Data_00408750* field_10; Data_00408750* field_14; int unknown_18[2]; Data_004087b0* field_20; Data_004087b0* field_24; int unknown_28[2]; int* field_30; int* field_34; Data_004090c0* field_38; Data_0040b260* field_3c; int field_40; int unknown_44[1]; Class_00408e70* field_48; char field_4c; char unknown_4d; char unknown_4e; char unknown_4f; int field_50; char field_54; char unknown_55; char unknown_56; char unknown_57; Data_0040a9a0* field_58; Data_004087b0* field_5c; void sub_00408750(); };
struct Data_00408750 { unsigned char* field_0; };
struct Data_004087b0 { unsigned char* field_0; };

void Class_004083a0::sub_00408750()
{
    Data_00408750* i0;
    this->field_20 = (Data_004087b0*)((int)this + 24);
    this->field_24 = (Data_004087b0*)((int)this + 28);
    this->field_10 = (Data_00408750*)((int)this + 8);
    this->field_30 = (int*)((int)this + 40);
    i0 = (Data_00408750*)((int)this + 12);
    this->field_14 = i0;
    this->field_34 = (int*)((int)this + 44);
    *(float *)&i0->field_0 = 0.0f;
    *(float *)&this->field_24->field_0 = 0.0f;
    *(float *)&*this->field_34 = 0.0f;
    *(float *)&this->field_10->field_0 = 0.0f;
    *(float *)&this->field_20->field_0 = 0.0f;
    *(float *)&*this->field_30 = 0.0f;
}
