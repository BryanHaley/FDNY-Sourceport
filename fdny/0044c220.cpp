struct Class_0042c240;
struct Class_004373f0;
struct Class_0043b580;
struct Class_0044bc40;
struct Class_00481b00;
struct Data_00000000_522;
struct Data_00422060;
struct Data_0044d550_2;
struct Data_0044d550_5;
struct Local_0044c220_1;
struct Class_0044bc40 { Class_0042c240* field_0; Class_0042c240* field_4; float field_8; int unknown_c[17]; float field_50; int unknown_54[8]; float field_74; int unknown_78[31]; int field_f4; int unknown_f8[10]; int field_120; int unknown_124[2]; char field_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[3]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[16]; int field_180; int unknown_184[2]; int field_18c; int unknown_190[1]; Data_0044d550_5* field_194; int unknown_198[22]; int field_1f0; int field_1f4; int field_1f8; char field_1fc; char unknown_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[96]; char field_380; char unknown_381; char unknown_382; char unknown_383; int field_384; int field_388; int field_38c; int field_390; int unknown_394[102]; char field_52c; char unknown_52d; char unknown_52e; char unknown_52f; int field_530; int field_534; int field_538; int field_53c; Data_0044d550_2* field_540; int field_544; int unknown_548[4]; int field_558; int unknown_55c[27]; Class_004373f0* field_5c8; Class_00481b00* field_5cc; int unknown_5d0[2966]; int field_3428; Class_0042c240* field_342c; int field_3430; int field_3434; int field_3438; float field_343c; Class_0043b580* field_3440; int unknown_3444[3]; float field_3450; int unknown_3454[1]; int field_3458; char field_345c; char unknown_345d; char unknown_345e; char unknown_345f; int unknown_3460[11]; float field_348c; int field_3490; int unknown_3494[3]; int field_34a0; int unknown_34a4[33]; int field_3528; int field_352c; int field_3530; Class_0044bc40* field_3534; int field_3538; char field_353c; char field_353d; char field_353e; char field_353f; int unknown_3540[9]; Data_00000000_522* field_3564; int field_3568; int unknown_356c[4]; int field_357c; int sub_0044c220(); };
struct Local_0044c220_1 { int unknown_0[794]; int field_c68; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct H0 {
    __forceinline int then(int i3) {
    int o4[6];
        if (i3 < 0 || i3 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o4), 0, 24);
            *(int *)((int)o4) = 1;
            *(int *)((int)o4 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o4 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o4 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o4));
        }
        return *(int *)((int)this) + i3 * 4;
    }
};

int Class_0044bc40::sub_0044c220()
{
    Local_0044c220_1* i1;
    int i2;
    int i3;
    i3 = 4;
    i1 = (Local_0044c220_1*)(*(int *)((H0 *)((int)this + 13668))->then(i3));
    if ((int)i1 == 0) {
        return (int)((int)((int)i1 >> 8)) << 8 | 0;
    }
    i2 = i1->field_c68;
    if (i2 != 2 && i2 != 3) {
        return 0;
    }
    return 1;
}
