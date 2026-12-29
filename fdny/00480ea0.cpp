struct C_00401290;
struct Class_00401220;
struct Class_0042c240;
struct Class_00492390;
struct Data_00000000_820;
struct Data_00401040;
struct Data_00502afc;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_00480d00 { Class_00492390* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; float field_20; float field_24; Class_0042c240* field_28; int field_2c; char field_30; void sub_00480ea0(int a1, float a2, int a3); };
struct Data_00502afc { Class_0042c240* field_0; };
struct Local_00480ea0_0 { int field_0; };
struct Local_00480ea0_1 { float field_0; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dc554[];
extern char DAT_00502afc[];
extern "C" __declspec(dllimport) int __fastcall geMotion_GetTimeExtents(int, int, int);
extern "C" __declspec(dllimport) int __fastcall geActor_GetMotionByIndex(int, int);
struct H0 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)"Error retrieving time extents for motion");
        ((Class_00401220*)((int)this))->sub_00401360(0);
        return (int)this;
    }
};
struct C_00401290 {
    int w[22];
    C_00401290(int, int); int at() { return (int)this; }
    ~C_00401290() { ((Class_00401220 *)this)->sub_004012c0(); }
};
struct T0 {
    int w[7];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"basic\\ActorAnimator.cpp";
        *(int *)((int)this + 8) = 44;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};

void Class_00480d00::sub_00480ea0(int a1, float a2, int a3)
{
    Local_00480ea0_0 o0;
    Local_00480ea0_1 o1;
    int o3[15];
    int i6;
    float f9;
    int i10;
    float f11;
    if (a1 < 0) {
        a1 = this->field_18;
        if (a1 < 0) {
        L480f8a:;
            {
                T0 o2;
                ((C_004a3a19 *)((int)o3))->sub_004a3a19((int)"Invalid motion ID");
                ((Class_00401220*)((int)&o2))->sub_00401360(0);
            }
            goto L480fea;
        }
    }
    if (a1 < this->field_10) {
        i6 = geActor_GetMotionByIndex(this->field_c, a1);
        if (i6 != 0) {
            if (geMotion_GetTimeExtents(i6, (int)&o0, (int)&o1) == 0) {
                ((H0 *)((int)&C_00401290((int)"basic\\ActorAnimator.cpp", 53)))->then();
            } else {
                f9 = o1.field_0 - *(float *)&o0.field_0;
                i10 = o0.field_0;
                this->field_24 = a2;
                this->field_1c = i10;
                this->field_20 = f9;
                this->field_14 = i6;
                f11 = f9 / a2;
                this->field_18 = a1;
                this->field_28 = ((Data_00502afc*)DAT_00502afc)->field_0;
                this->field_2c = (int)(f11 * 1000.0);
                this->field_30 = 1;
            }
        }
    } else {
        goto L480f8a;
    }
L480fea:;
}
