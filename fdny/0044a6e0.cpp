struct Class_0047f1e0;
struct Data_00000000_474;
struct Class_0044a6e0 { int unknown_0[24]; Data_00000000_474* field_60; void sub_0044a6e0(); };
struct Class_0047f1e0 { int unknown_0[51]; char field_cc; void sub_0047f1e0(); };
struct Data_00000000_474 { int unknown_0[51]; char field_cc; };

void Class_0044a6e0::sub_0044a6e0()
{
    int* i0;
    int i1;
    i0 = (int*)((int)this + 96);
    if (this->field_60->field_cc != 0) {
        i1 = 4;
        do {
            ((Class_0047f1e0*)(*i0))->sub_0047f1e0();
            i0 = (int*)((int)i0 + 4);
            i1 = i1 - 1;
        } while (i1 != 0);
    }
}
