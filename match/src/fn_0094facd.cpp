#include "match.h"
#pragma optimize("s", on)

struct F { s32 sign; s32 decpt; s32 flag; char *mant; };
extern "C" u32 fn_009488e0(char *);
extern "C" void fn_0094f0f0(void *, void *, u32);

extern "C" void fn_0094facd(char *buf, s32 digits, F *f)
{
    char *s = buf + 1;
    char *q = s;
    char *p = f->mant;
    *buf = 48;
    while (digits > 0) {
        *q++ = *p ? *p++ : 48;
        digits--;
    }
    *q = 0;
    if (digits >= 0 && *p >= 53) {
        while (*--q == 57) {
            *q = 48;
        }
        ++*q;
    }
    if (*buf == 49) {
        f->decpt++;
    } else {
        fn_0094f0f0(buf, s, fn_009488e0(s) + 1);
    }
}
