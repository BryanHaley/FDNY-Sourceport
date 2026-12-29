struct Class_0045c3d0;
struct Class_0045c3d0 { int field_0; int unknown_4[3]; char field_10; char unknown_11; char unknown_12; char unknown_13; int unknown_14[3]; int field_20; unsigned int field_24; };
struct C_004b8b3a { int sub_004b8b3a(); };
void sub_004b7b63(int);

struct C_0045c490 {
    virtual void sub_0045c470();
    ~C_0045c490();
};

C_0045c490::~C_0045c490()
{
    unsigned int* i0;
    i0 = (unsigned int*)((int)this + 36);
    if (*i0 >= 16) {
        sub_004b7b63(*(int *)&((Class_0045c3d0*)((int)this))->field_10);
    }
    *(int *)&((Class_0045c3d0*)((int)this))->field_24 = 15;
    ((Class_0045c3d0*)((int)this))->field_20 = 0;
    ((Class_0045c3d0*)((int)this))->field_10 = 0;
    ((C_004b8b3a *)((int)this))->sub_004b8b3a();
}
