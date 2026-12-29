struct Class_004373f0;
struct Data_0040de00;
int sub_0040d080(Class_004373f0*);
char sub_0040de00(Data_0040de00*, Class_004373f0*);

void __stdcall sub_0040de90(Data_0040de00* a1, Class_004373f0* a2, int a3)
{
    Class_004373f0* i3;
    if ((char)a3 == 0 || (char)sub_0040de00(a1, a2) == 0) {
        i3 = (Class_004373f0*)sub_0040d080(a2);
        if ((int)i3 != 0) {
            do {
                if ((char)sub_0040de00(a1, i3) != 0) {
                    return;
                }
                i3 = (Class_004373f0*)sub_0040d080(i3);
            } while ((int)i3 != 0);
        }
        return;
    }
}
