struct Class_0042d280;
char sub_00482f60(Class_0042d280*, Class_0042d280*);

char sub_00495cd0(int a1, int a2)
{
    if ((char)sub_00482f60((Class_0042d280*)(a1 + 4), (Class_0042d280*)(a2 + 4)) != 0 && (char)sub_00482f60((Class_0042d280*)(a1 + 16), (Class_0042d280*)(a2 + 16)) != 0 && (char)sub_00482f60((Class_0042d280*)(a1 + 28), (Class_0042d280*)(a2 + 28)) != 0) {
        return 1;
    }
    return 0;
}
