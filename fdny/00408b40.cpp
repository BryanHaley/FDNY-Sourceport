struct Class_00408990;
struct Data_00000000_45;
struct Data_00000000_46;
struct Data_00408b40;
struct Class_00408990 { Data_00000000_45* field_0; void sub_00408990(); };
struct Class_00408b40 { Data_00408b40* field_0; char field_4; int sub_00408b40(Data_00408b40* a1); };
struct Data_00000000_46 { int unknown_0[1]; int field_4; };
struct Data_00408b40 { Data_00000000_46* field_0; };
struct H0 {
    __forceinline int then(Data_00408b40* a1) {
    Data_00408b40* i1;
    Class_00408990* i2;
        i1 = a1;
        i1 = (Data_00408b40*)((int)i1 + a1->field_0->field_4);
        i2 = (Class_00408990*)(*(int *)((int)i1 + 4) == 0 ? *(int *)((int)i1 + 44) : 0);
        if ((int)i2 != 0) {
            i2->sub_00408990();
        }
        return (int)this;
    }
};

int Class_00408b40::sub_00408b40(Data_00408b40* a1)
{
    Data_00000000_46* i3;
    this->field_0 = a1;
    ((H0 *)((int)this))->then(a1);
    i3 = a1->field_0;
    this->field_4 = *(int *)(((char*)i3->field_4 + 4 ? i3->field_4 + 4 : 0) + (int)a1) == 0;
    return (int)this;
}
