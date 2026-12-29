struct Class_0040cdd0;
struct Class_0042c240;
struct Class_00492390;
struct Class_00480d00 { Class_00492390* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; float field_20; float field_24; Class_0042c240* field_28; int field_2c; char field_30; void sub_00480d00(Class_00492390* a1); };
struct Class_00492390 { int unknown_0[24]; int field_60; int field_64; int unknown_68[1]; float field_6c; int field_70; int unknown_74[1]; float field_78; float field_7c; char unknown_80; char field_81; char unknown_82; char unknown_83; Class_0040cdd0* field_84; };
extern "C" __declspec(dllimport) int __fastcall geActor_GetMotionCount(int);
extern "C" __declspec(dllimport) int __fastcall geActor_GetActorDef(int);

void Class_00480d00::sub_00480d00(Class_00492390* a1)
{
    int i1;
    int i2;
    this->field_0 = a1;
    this->field_4 = (int)a1 + 16;
    a1->field_81 = 1;
    i1 = this->field_0->field_60;
    this->field_8 = i1;
    i2 = geActor_GetActorDef(i1);
    this->field_c = i2;
    this->field_10 = geActor_GetMotionCount(i2);
}
