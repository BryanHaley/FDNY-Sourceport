void sub_004b7b63(int);

struct C_00407a60 {
    virtual void sub_00407a60();
    C_00407a60(int a1);
};

C_00407a60::C_00407a60(int a1)
{
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
}
