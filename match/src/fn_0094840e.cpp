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
    void fn_009483a8(s32, F9 *, s32 *) throw();
}

extern "C" void fn_0094840e(char *s, s32 len, F9 *f, s32 *n)
{
    while (len-- > 0) {
        here::fn_009483a8(*s++, f, n);
        if (*n == -1) {
            break;
        }
    }
}
