#include "match.h"
#pragma optimize("s", on)

struct F9 {
    char *ptr;
    s32 cnt;
    char *base;
    s32 flag;
    s32 file;
    s32 charbuf;
    s32 bufsiz;
    char *tmp;
};
extern "C" void fn_0094ec37(F9 *);

extern "C" s32 fn_0094e3c4(s32 c, F9 *f)
{
    if (c != -1 && ((f->flag & 1) || ((f->flag & 0x80) && !(f->flag & 2)))) {
        if (f->base == 0) {
            fn_0094ec37(f);
        }
        if (f->ptr == f->base) {
            if (f->cnt != 0) {
                return -1;
            }
            f->ptr++;
        }
        if (f->flag & 0x40) {
            if (*--f->ptr != (char)c) {
                f->ptr++;
                return -1;
            }
        } else {
            *--f->ptr = (char)c;
        }
        f->cnt++;
        f->flag &= ~0x10;
        f->flag |= 1;
        return c & 0xff;
    }
    return -1;
}
