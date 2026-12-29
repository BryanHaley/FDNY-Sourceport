struct Data_0041c410;
struct Data_0041cf60;
struct Class_0041cf60 { Data_0041c410* field_0; int unknown_4[5]; Data_0041cf60* field_18; void sub_0041d160(); int sub_0041d1f0(int a1); };
void sub_004b7b63(int);

int Class_0041cf60::sub_0041d1f0(int a1)
{
    sub_0041d160();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
