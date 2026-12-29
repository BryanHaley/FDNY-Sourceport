struct Data_004807d0_2;
struct Data_004807d0_2_20 { int field_0; char field_4; char unknown_5; char unknown_6; char field_7; int unknown_8[6]; };
struct Local_00480c20_1_200 { int field_0; int unknown_4[127]; };
int sub_004807d0(Data_004807d0_2*);
int sub_00480900(Data_004807d0_2*, int);
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(int);

struct I_sub_00480c20 {
    __forceinline char in() {
    Data_004807d0_2_20 o0;
    Local_00480c20_1_200 o1;
    Data_004807d0_2* i2;
        OutputDebugStringA((int)"Don't blame Mekada");
        if (sub_00480900((Data_004807d0_2*)&o0, (int)"texture.dat") == 0) {
            return 2;
        }
        if (o0.field_4 == 86 && o0.field_7 == 46) {
            o1.field_0 = o0.field_0 - 8;
            i2 = (Data_004807d0_2*)&o1;
        } else {
            i2 = (Data_004807d0_2*)&o0;
        }
        return sub_004807d0(i2) != 0 ? 3 : 0;
    }
};

bool sub_00480c20()
{
    return !(char)((I_sub_00480c20 *)0)->in();
}
