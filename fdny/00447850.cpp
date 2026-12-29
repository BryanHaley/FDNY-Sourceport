struct Data_00447850;
struct C_00447850 { int sub_00447850(Data_00447850* a1); };
struct S12 { int w[3]; };

int C_00447850::sub_00447850(Data_00447850* a1)
{
    *(S12 *)((int)a1) = *(S12 *)((int)this + 68);
    return (int)a1;
}
