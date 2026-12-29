struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_409;
struct Data_00401040;
struct Data_00422060;
struct Data_0042ab00;
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_409* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0049b4c0* field_3bc; Data_0042ab00* field_3c0; int field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; int field_6e8; int sub_0041cd70(int a1, int a2); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00401040(int, Class_00401a00*, Data_00401040*, int);
void sub_00422060(Data_00422060*);

int Class_00401a00::sub_0041cd70(int a1, int a2)
{
    Data_00422060_18 o0;
    if ((this->field_4 & 1) == 0) {
        sub_00401040(1, (Class_00401a00*)((int)"Function not available for this type of stream"), (Data_00401040*)((int)"..\\BluelAPI/Stream/ByteStream.h"), 69);
    }
    memset((void *)((int)&o0), 0, 24);
    o0.field_0 = 1;
    o0.field_4 = (Class_00401a00*)((int)"read() not implemented");
    o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Stream/ByteStream.h");
    o0.field_c = 77;
    sub_00422060((Data_00422060*)&o0);
    return 0;
}
