struct Class_004228f0;
struct Data_00480e00;
struct Data_00502afc;
struct Class_00480e00 { Data_00480e00* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; Class_004228f0* field_28; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int sub_00480e00(Data_00480e00* a1); };
struct Data_00480e00 { int unknown_0[24]; int field_60; int unknown_64[7]; char unknown_80; char field_81; };
struct Data_00502afc { Class_004228f0* field_0; };
extern char DAT_00502afc[];
extern "C" __declspec(dllimport) int __fastcall geActor_GetMotionCount(int);
extern "C" __declspec(dllimport) int __fastcall geActor_GetActorDef(int);

int Class_00480e00::sub_00480e00(Data_00480e00* a1)
{
    int i1;
    int i2;
    int* i3;
    int* i4;
    int* i5;
    this->field_14 = 0;
    this->field_1c = 0;
    this->field_20 = 0;
    i5 = (int*)((int)this + 40);
    *i5 = 0;
    i4 = (int*)((int)this + 44);
    *i4 = 0;
    i3 = (int*)((int)this + 24);
    *i3 = -1;
    this->field_24 = 0x3f800000;
    this->field_44 = 0x3f800000;
    this->field_34 = 0;
    this->field_38 = -1;
    this->field_3c = 0;
    this->field_40 = 0;
    this->field_48 = 0;
    this->field_4c = 0;
    this->field_0 = 0;
    this->field_4 = 0;
    this->field_8 = 0;
    this->field_c = 0;
    this->field_10 = 0;
    this->field_30 = 0;
    if ((int)a1 != 0) {
        this->field_0 = a1;
        this->field_4 = (int)a1 + 16;
        a1->field_81 = 1;
        i1 = this->field_0->field_60;
        this->field_8 = i1;
        i2 = geActor_GetActorDef(i1);
        this->field_c = i2;
        this->field_10 = geActor_GetMotionCount(i2);
        this->field_28 = ((Data_00502afc*)DAT_00502afc)->field_0;
        return (int)this;
    }
    this->field_28 = ((Data_00502afc*)DAT_00502afc)->field_0;
    return (int)this;
}
