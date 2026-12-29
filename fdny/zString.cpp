#include "PtrArray.h"
#include "Text.h"

// Only for checking: makes every function of the string class exist

#pragma auto_inline(off)
#pragma inline_depth(0)
void Force(String& a, String& b, int i, char c, const char* p, bool f, double d, float g, unsigned int u)
{
    a.Init(); a.Set(p); a.Set(b); a.Append(p);
    a = b; a = c; a = p; a += b; a += c; a += p;
    f = a == p; f = a != p; i = a == c; f = a != c; c = a[i]; a.NoCase(); a.CompareNoCase(p); a.CopyTo((char*)p, i);
    String k(a), l(p), m(c), n, o(i);
    a.Left(i); a.SplitOffLeft(i); a.Right(i); a.SplitOffRight(i); a.SplitAtChar(c); a.Enclose(c, c, f); a.EnclosedCopy(c, c, f);
    a.ScanInt(&i); a.ScanUInt(&u); a.ScanFloat(&g); a.ScanDouble(&d); a.ScanBool(&f);
    a.FormatInt(i, f, i); a.FormatUInt(i, f, i); a.FormatDouble(d, i); a.FormatBool(f, p, p); a.Repeat(b, i); a.ToUpper(); a.ToLower();
    c + a; p + a; a + p; a + b; a + c;
    a.Resize(i); a.Reserve(i); a.Detach(); a.Edit(i); a.Truncate(i); a.Find(p, i, f); a.Reverse(); a.EraseBack(i); a.Mid(i, i); a.Trim(); a.GetReversed(); a.EraseFront(i); a.ReverseFind(p, i, f); a.Release();
}
#pragma inline_depth(8)
#pragma auto_inline(on)
