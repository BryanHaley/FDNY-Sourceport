struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004922a0;
struct Class_00492a60;
struct Data_00493bd0;
struct Local_00492620_2;
struct Local_00492620_3;
struct Class_004922a0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[13]; float field_40; float field_44; float field_48; int unknown_4c[3]; Class_00492a60* field_58; Class_0042d350* field_5c; int field_60; int field_64; int unknown_68[1]; int field_6c; int field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; float field_7c; char field_80; char field_81; char unknown_82; char unknown_83; Class_0040cdd0* field_84; };
struct Class_00492a60 { Data_00493bd0* field_0; int field_4; int field_8; int field_c; int unknown_10[84]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; };
struct Local_00492620_2 { int unknown_0[30]; int field_78; };
struct Local_00492620_3 { int unknown_0[30]; int field_78; };
extern char DAT_004dfc48[];
extern "C" __declspec(dllimport) void __fastcall geActor_Destroy(int);
extern "C" __declspec(dllimport) void geWorld_RemoveActor(int, ...);

struct C_00492620 {
    virtual void sub_004927b0();
    virtual void sub_004924a0();
    virtual void sub_00492560();
    virtual void sub_00474ec0();
    virtual void sub_004926e0();
    virtual void sub_00492690();
    virtual void sub_00492450();
    ~C_00492620();
};

C_00492620::~C_00492620()
{
    Class_00492a60* i1;
    Local_00492620_2* i2;
    Local_00492620_3* i3;
    int* i4;
    if (((Class_004922a0*)((int)this))->field_60 != 0) {
        i4 = (int*)((int)this + 96);
        if (((Class_004922a0*)((int)this))->field_74 == 0) {
            i1 = ((Class_004922a0*)((int)this))->field_58;
            if (i1->field_160 != 0) {
                i2 = (Local_00492620_2*)((int)i1 + 180);
            } else {
                i2 = (Local_00492620_2*)((int)i1 + 8);
            }
            if (i2->field_78 != 0) {
                if (i1->field_160 != 0) {
                    i3 = (Local_00492620_3*)((int)i1 + 180);
                } else {
                    i3 = (Local_00492620_3*)((int)i1 + 8);
                }
                geWorld_RemoveActor(i3->field_78, *i4);
            }
        }
        geActor_Destroy((int)this + 96);
    }
    ((Class_004922a0*)((int)this))->field_0 = (Class_0042c240*)DAT_004dfc48;
}
