struct C_00447870 { int sub_00447870(int a1); };
struct S12 { int w[3]; };

int C_00447870::sub_00447870(int a1)
{
    *(S12 *)a1 = *(S12 *)((int)this + 40);
    return a1;
}
