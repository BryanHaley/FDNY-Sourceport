struct Class_004011c0;
struct Class_00405d00;
struct Class_0042c240;
struct Class_00454730;
struct Class_00405d00 { Class_00454730* field_0; void sub_00405d00(); void sub_00407100(int); };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_0042c240* field_14; };
struct C_0048c270 { void sub_0048c270(); };

void C_0048c270::sub_0048c270()
{
    Class_00405d00* i0;
    i0 = (Class_00405d00*)((int)this + 256);
    if (i0->field_0->field_0 > 1) {
        i0->sub_00405d00();
    }
    if (i0->field_0->field_4 != 0) {
        i0->sub_00407100(0);
    }
}
