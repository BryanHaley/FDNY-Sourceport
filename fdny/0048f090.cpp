struct Class_0040cdd0;
struct Class_0048efb0 { Class_0040cdd0* field_0; int field_4; int unknown_8[4]; int field_18; void sub_0048efb0(int, int); void sub_0048f090(int a1, int a2); };
void sub_00498e20(int, int, int, int*, int*);
extern "C" __declspec(dllimport) int geEngine_GetDriverSystem(int, ...);

void Class_0048efb0::sub_0048f090(int a1, int a2)
{
    int o0[1];
    int o1[1];
    int i2;
    i2 = geEngine_GetDriverSystem(this->field_18);
    *(int*)((int)o1) = 0;
    *(int*)((int)o0) = 0;
    sub_00498e20(a1, a2, i2, (int*)((int)o1), (int*)((int)o0));
    sub_0048efb0(*(int*)((int)o1), *(int*)((int)o0));
}
