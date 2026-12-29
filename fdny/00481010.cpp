struct Class_00401220;
struct Class_0042c240;
struct Data_00000000_833;
struct Data_00401040;
struct Data_00481010;
struct Data_00481010_2;
struct Data_00481010_3;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_00481010 { Data_00481010_3* field_0; int unknown_4[2]; int field_c; int sub_00481010(Data_00481010* a1, Data_00481010_2* a2); };
struct Data_00481010 { float field_0; float field_4; float field_8; };
struct Data_00481010_2 { float field_0; float field_4; float field_8; };
struct Data_00481010_3 { int unknown_0[16]; float field_40; float field_44; float field_48; };
struct Local_00481010_1_14 { int field_0; int field_4; int field_8; int unknown_c[2]; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
struct S12 { int w[3]; };
extern char DAT_004dc554[];
extern "C" __declspec(dllimport) int __fastcall geBody_GetBoundingBox(int, int, int, int);
extern "C" __declspec(dllimport) int __fastcall geActor_GetBody(int);
struct T0 {
    int w[22];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"basic\\ActorAnimator.cpp";
        *(int *)((int)this + 8) = 104;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};

int Class_00481010::sub_00481010(Data_00481010* a1, Data_00481010_2* a2)
{
    int o0[3];
    Local_00481010_1_14 o1;
    Data_00481010_3* i4;
    float f5;
    float f6;
    float f7;
    if (geBody_GetBoundingBox(geActor_GetBody(this->field_c), -1, (int)&o1, (int)o0) == 0) {
        {
            T0 o2;
            ((C_004a3a19 *)((int)&o2 + 28))->sub_004a3a19((int)"Error getting bounding box for actor");
            ((Class_00401220*)((int)&o2))->sub_00401360(2);
        }
    }
    i4 = this->field_0;
    f5 = i4->field_40;
    f7 = i4->field_44;
    f6 = i4->field_48;
    *(S12 *)((int)a2) = *(S12 *)((int)o0);
    a2->field_0 = f5 * a2->field_0;
    a2->field_4 = f7 * a2->field_4;
    a2->field_8 = f6 * a2->field_8;
    *(int *)&a1->field_0 = o1.field_0;
    *(int *)&a1->field_4 = o1.field_4;
    *(int *)&a1->field_8 = o1.field_8;
    a1->field_0 = f5 * a1->field_0;
    a1->field_4 = f7 * a1->field_4;
    a1->field_8 = f6 * a1->field_8;
    return (int)a1;
}
