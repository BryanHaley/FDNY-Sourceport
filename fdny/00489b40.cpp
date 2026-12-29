struct Data_0043b340;
struct Data_0043b340_2;
struct C_00489b40 { char sub_00489b40(Data_0043b340_2* a1, int a2, float* a3); };
struct S12 { int w[3]; };
bool sub_0043b340(Data_0043b340*, Data_0043b340_2*);

char C_00489b40::sub_00489b40(Data_0043b340_2* a1, int a2, float* a3)
{
    Data_0043b340* i1;
    i1 = (Data_0043b340*)((int)this + 24);
    if ((char)sub_0043b340(i1, a1) != 0) {
        return 0;
    }
    if (a2 != 0) {
        *(S12 *)a2 = *(S12 *)((int)i1);
    }
    if ((int)a3 != 0) {
        *a3 = 1.0f;
    }
    return 1;
}
