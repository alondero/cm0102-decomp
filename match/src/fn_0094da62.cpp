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
extern "C" s32 fn_0094b307(F9 *);

extern "C" s32 fn_0094da62(F9 *f)
{
    return --f->cnt >= 0 ? (u8)*f->ptr++ : fn_0094b307(f);
}
