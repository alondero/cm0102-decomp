#include "match.h"
#pragma optimize("s", on)

struct StrFlt { s32 sign; s32 decpt; s32 flag; char *mantissa; };
extern "C" u8 is_general_format;  // g_00de3028
extern "C" StrFlt *g_00de3024;
extern "C" u8 decimal_point;  // g_00ad91e0
extern "C" char g_009715a8[];
extern "C" StrFlt *fn_0094fb44(double);
extern "C" void fn_0094ab27(char *, s32);
extern "C" void fn_0094facd(char *, s32, StrFlt *);
extern "C" char *fn_0094c3a0(char *, char *);

extern "C" char *fn_0094a80f(double *value, char *buf, s32 ndec, s32 caps)
{
    StrFlt *pflt;
    char *p;
    if (is_general_format) {
        char *q = buf + (g_00de3024->sign == 45);
        pflt = g_00de3024;
        fn_0094ab27(q, ndec > 0);
    } else {
        pflt = fn_0094fb44(*value);
        fn_0094facd(buf + (pflt->sign == 45) + (ndec > 0), ndec + 1, pflt);
    }
    p = buf;
    if (pflt->sign == 45) {
        *p++ = 45;
    }
    if (ndec > 0) {
        *p = p[1];
        *++p = decimal_point;
    }
    p = fn_0094c3a0(p + ndec + (is_general_format == 0), g_009715a8);
    if (caps != 0) {
        *p = 69;
    }
    p++;
    if (*pflt->mantissa != 48) {
        s32 exp = pflt->decpt - 1;
        if (exp < 0) {
            exp = -exp;
            *p = 45;
        }
        p++;
        if (exp >= 100) {
            *p += exp / 100;
            exp %= 100;
        }
        p++;
        if (exp >= 10) {
            *p += exp / 10;
            exp %= 10;
        }
        p[1] += exp;
    }
    return buf;
}
