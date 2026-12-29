struct Class_00485220;
struct Class_004852e0;
struct Class_00485380;
struct Data_005030dc;
struct Class_00485220 { int field_0; };
struct Class_004852e0 { Data_005030dc* field_0; void sub_004854b0(short*); void sub_00485530(int a1, char* a2); };
struct Class_00485380 { short* field_0; int sub_00485380(char* a1); template<class A1> __forceinline int sub_00485380(A1 a1) { return sub_00485380((char*)a1); }  };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
extern "C" int of_sub_004b7dd1_00485380(int);
__declspec(noinline) int Class_00485380::sub_00485380(char* a1)
{
    short* i1;
    char c2;
    int i3;
    i3 = strlen((char *)((int)a1));
    i1 = (short*)of_sub_004b7dd1_00485380(i3 + 2 + i3);
    this->field_0 = i1;
    do {
        c2 = *a1;
        *i1 = c2;
        a1 = (char*)((int)a1 + 1);
        i1 = (short*)((int)i1 + 2);
    } while (c2 != 0);
    return (int)this;
}

extern "C" void sub_004b7585(int);
struct T0 {
    int w[1];
    __forceinline T0() {
        ((Class_00485380*)((int)this))->sub_00485380((char*)(*(int *)((int)this)));
    }
    ~T0() {
        sub_004b7585(((Class_00485220*)((int)this))->field_0);
    }
};

void Class_004852e0::sub_00485530(int a1, char* a2)
{
    {
        T0 o1;
        sub_004854b0((short*)(*(int *)((int)&o1)));
    }
}
