struct Class_00401220;
struct Class_0042c240;
struct Data_00000000_820;
struct Data_00401040;
struct Data_0049fef0;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_0049f6f0 { char field_0; char field_1; char unknown_2; char unknown_3; Data_0049fef0* field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; char field_20; void sub_0049f6f0(int a1); };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dc554[];
int __stdcall sub_004a29ea(int, int, int);
void __stdcall sub_004a29f0(int);
extern "C" __declspec(dllimport) int __stdcall GetForegroundWindow();
struct T0 {
    int w[22];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"sound\\SoundEngine.cpp";
        *(int *)((int)this + 8) = 36;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};

void Class_0049f6f0::sub_0049f6f0(int a1)
{
    if (this->field_0 == 0) {
        sub_004a29f0(GetForegroundWindow());
        if ((char)sub_004a29ea(a1, 512, 0) == 0) {
            {
                T0 o0;
                ((C_004a3a19 *)((int)&o0 + 28))->sub_004a3a19((int)"TSoundEngine::open(): Error opening sound engine.");
                ((Class_00401220*)((int)&o0))->sub_00401360(2);
            }
        }
        this->field_0 = 1;
    }
}
