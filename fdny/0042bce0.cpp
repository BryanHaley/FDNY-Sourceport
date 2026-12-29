struct Data_0042bce0_2;
struct P3;
struct Class_0042bce0 { Data_0042bce0_2* field_0; int field_4; int field_8; void sub_0042bce0(Data_0042bce0_2* a1, int a2, int a3); };
struct Data_0042bce0_2 { int unknown_0[1]; int field_4; };
struct Local_0042bce0_1 { int field_0; };
// State 0: its end is not found.
struct P3_0;
struct P3 {
    int w[3];
    P3(const P3&);
    ~P3();
    __forceinline P3(int a) { w[0] = a; }
    __forceinline P3(P3_0 *, int a2, int a3, int p1) {
        *(int *)((int)this) = *(int *)p1;
        *(int *)((int)this + 4) = a2;
        *(int *)((int)this + 8) = a3;
    }
};

void Class_0042bce0::sub_0042bce0(Data_0042bce0_2* a1, int a2, int a3)
{
    Local_0042bce0_1 o1;
    o1.field_0 = (int)a1;
    ((void (*)(P3, int, int, int))this->field_0->field_4)(P3((P3_0 *)0, a2, a3, (int)&o1), o1.field_0, a2, a3);
}
