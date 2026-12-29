struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0043f180;
struct Class_0049d140;
struct Data_00000000_987;
struct Class_0043f180 { int field_0; int unknown_4[2]; Data_00000000_987* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; int field_18; char field_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; Class_0042c240* field_24; int unknown_28[142]; int field_260; Class_0040cdd0* field_264; int unknown_268[1]; int field_26c; int field_270; };
struct Class_0049d140 { int field_0; int unknown_4[2]; Data_00000000_987* field_c; };

struct C_0049d420 {
    virtual void sub_0049d550();
    C_0049d420(Class_0049d140* a1);
};

C_0049d420::C_0049d420(Class_0049d140* a1)
{
    ((Class_0043f180*)((int)this))->field_14 = 65515;
    ((Class_0043f180*)((int)this))->field_20 = 0;
    ((Class_0043f180*)((int)this))->field_18 = 0;
    ((Class_0043f180*)((int)this))->field_c = a1->field_c;
    ((Class_0043f180*)((int)this))->field_10 = 0;
    ((Class_0043f180*)((int)this))->field_1c = 0;
    ((Class_0043f180*)((int)this))->field_1d = 0;
}
