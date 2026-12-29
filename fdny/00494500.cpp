struct Class_0041ff40;
struct Class_0042d350;
struct Class_00432960;
struct Class_0044b9b0;
struct Class_004922a0;
struct Class_00492a60;
struct Class_004934e0;
struct Data_00000000_910;
struct Data_004304e0;
struct Data_00493bd0;
struct Data_00494500;
struct Class_00432960 { Data_004304e0* field_0; int field_4; void sub_0048d9d0(Class_0044b9b0*); };
struct Class_00492a60 { Data_00493bd0* field_0; int field_4; int field_8; int field_c; int unknown_10[84]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int sub_00494500(int a1, Data_00494500* a2, int a3, int a4); };
struct Class_004934e0 { int unknown_0[12]; Data_00000000_910* field_30; int field_34; int sub_004934e0(int); };
struct Data_00494500 { Class_004922a0* field_0; };
struct C_004922a0 { int w[34]; C_004922a0(Class_00492a60*, Class_0041ff40*, Class_0042d350*, int, int); };

int Class_00492a60::sub_00494500(int a1, Data_00494500* a2, int a3, int a4)
{
    Class_004934e0* i0;
    int i2;
    Class_004922a0* i6;
    int i8;
    if (this->field_160 != 0) {
        i0 = (Class_004934e0*)((int)this + 180);
    } else {
        i0 = (Class_004934e0*)((int)this + 8);
    }
    i2 = i0->sub_004934e0(a1);
    if (i2 == 0) {
        return -1;
    }
    i6 = (Class_004922a0*)(int)new C_004922a0(this, (Class_0041ff40*)i2, (Class_0042d350*)a3, this->field_16c, a4);
    this->field_16c = this->field_16c + 1;
    a2->field_0 = i6;
    if (this->field_160 != 0) {
        i8 = (int)this + 180;
    } else {
        i8 = (int)this + 8;
    }
    ((Class_00432960*)(i8 + 124))->sub_0048d9d0((Class_0044b9b0*)i6);
    return this->field_16c - 1;
}
