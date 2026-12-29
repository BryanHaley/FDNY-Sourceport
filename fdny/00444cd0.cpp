
float sub_00444cd0(float a1, float a2, float a3)
{
    if (a1 < a2) {
        return a2;
    }
    if (a1 > a3) {
        return a3;
    }
    return a1;
}
