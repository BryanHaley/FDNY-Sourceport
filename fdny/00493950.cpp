struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Data_00000000_956;
struct Data_00401040;
struct Data_00422060;
struct Data_0044f210;
struct Data_004590c0;
struct Data_00493950_3;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; int sub_00474e70(); };
struct Class_00493950 { int field_0; int field_4; int unknown_8[10]; Data_00493950_3* field_30; int field_34; int unknown_38[16]; int field_78; void sub_00493950(); };
struct Data_00000000_956 { int unknown_0[1]; Class_0040cdd0* field_4; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_00493950_3 { Data_00000000_956* field_0; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
extern "C" __declspec(dllimport) void geWorld_AddActor(int, ...);
extern "C" __declspec(dllimport) int __fastcall geActor_Create(int);
extern "C" __declspec(dllimport) void geWorld_RemoveActor(int, ...);
struct H0 {
    __forceinline int then(int i4, int i6) {
    int o7[6];
        if (i4 < 0 || i4 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o7), 0, 24);
            *(int *)((int)o7) = 1;
            *(int *)((int)o7 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o7 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o7 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o7));
        }
        return *(int *)((int)this) + i6;
    }
};
struct H1 {
    __forceinline int then(int i4, int i6) {
    int o8[6];
        if (0 > i4 || i4 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o8), 0, 24);
            *(int *)((int)o8) = 1;
            *(int *)((int)o8 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o8 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o8 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o8));
        }
        return *(int *)((int)this) + i6;
    }
};

void Class_00493950::sub_00493950()
{
    Data_00422060_18 o0;
    Data_00422060_18 o1;
    int i4;
    Data_00493950_3* i5;
    int i6;
    if (this->field_78 != 0) {
        i4 = 0;
        if (this->field_34 > 0) {
            do {
                if (i4 < 0 || i4 >= this->field_34) {
                    memset((void *)((int)&o0), 0, 24);
                    o0.field_0 = 1;
                    o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                    o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                    o0.field_c = 461;
                    sub_00422060((Data_00422060*)&o0);
                }
                if (i4 < 0 || i4 >= this->field_34) {
                    memset((void *)((int)&o1), 0, 24);
                    o1.field_0 = 1;
                    o1.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                    o1.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                    o1.field_c = 461;
                    sub_00422060((Data_00422060*)&o1);
                }
                i5 = this->field_30;
                i6 = i4 * 4;
                *(int *)(*(int *)((int)i5 + i6) + 8) = geActor_Create(((Data_00493950_3*)((int)this->field_30 + i4 * 4))->field_0->field_4->sub_00474e70());
                geWorld_AddActor(this->field_78, *(int *)(*(int *)((H0 *)((int)this + 48))->then(i4, i6) + 8), 4096, -1);
                geWorld_RemoveActor(this->field_78, *(int *)(*(int *)((H1 *)((int)this + 48))->then(i4, i6) + 8));
                i4 = i4 + 1;
            } while (i4 < this->field_34);
        }
    }
}
