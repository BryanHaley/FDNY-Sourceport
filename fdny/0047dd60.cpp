struct Class_0048a5c0;
struct Class_0047dd60 { int unknown_0[5]; float field_14; int unknown_18[26]; float field_80; int sub_0047dd60(); };
struct Class_0048a5c0 { int field_0; int field_4; int field_8; int field_c; void sub_0048a5c0(int*); };
extern char DAT_004ffad8[];

int Class_0047dd60::sub_0047dd60()
{
    int o0[1];
    *(int*)((int)o0) = (int)(this->field_80 - this->field_14);
    ((Class_0048a5c0*)DAT_004ffad8)->sub_0048a5c0((int*)((int)o0));
    return *(int*)((int)o0);
}
