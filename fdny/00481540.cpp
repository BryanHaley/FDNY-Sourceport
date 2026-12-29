struct Class_00481540 { int unknown_0[1]; int field_4; int field_8; int field_c; int field_10; int field_14; int sub_00481540(); };
struct Local_00481540_0 { int field_0; };
struct Local_00481540_4 { int field_0; int field_4; int field_8; float field_c; int field_10; int field_14; };
extern "C" __declspec(dllimport) int __stdcall mixerGetControlDetailsA(int, int, int);
struct H0 {
    __forceinline int then(int p0, int p4) {
        *(float *)(p4 + 12) = 0.0f;
        *(int *)(p4 + 16) = 4;
        *(int *)(p4 + 20) = p0;
        return (int)this;
    }
};
struct H1 {
    __forceinline int then() {
        *(float *)((int)this + 20) = 0.0f;
        return (int)this;
    }
};

int Class_00481540::sub_00481540()
{
    Local_00481540_0 o0;
    int i1;
    int i2;
    int i3;
    Local_00481540_4 o4;
    int* i5;
    if (0 == this->field_14) {
        return 0;
    }
    o4.field_4 = this->field_8;
    i5 = (int*)16;
    i5 = (int*)((int)i5 + (int)this);
    i5 = (int*)(*i5);
    o4.field_8 = (int)i5;
    i2 = this->field_4;
    ((H1 *)((int)this))->then();
    o4.field_0 = 24;
    ((H0 *)((int)this))->then((int)&o0, (int)&o4);
    i3 = mixerGetControlDetailsA(i2, (int)&o4, 0);
    this->field_c = i3;
    if (i3 != 0) {
        return 0;
    }
    i1 = o0.field_0;
    this->field_14 = 1;
    return i1;
}
