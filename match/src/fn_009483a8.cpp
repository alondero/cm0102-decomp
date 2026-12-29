#include "game.h"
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
namespace here {
    s32 fn_00947b52(s32, F9 *) throw();
}

extern "C" void fn_009483a8(s32 c, F9 *f, s32 *n)
{
    s32 r;
    if (--f->cnt >= 0) {
        r = (u8)(*f->ptr++ = (char)c);
    } else {
        r = here::fn_00947b52(c, f);
    }
    if (r == -1) {
        *n = -1;
    } else {
        ++*n;
    }
}
