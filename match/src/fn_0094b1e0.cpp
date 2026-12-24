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
extern "C" s32 g_00de42c0;
extern "C" F9 **g_00de32bc;
extern "C" void *fn_00944e46(u32);

extern "C" F9 *fn_0094b1e0()
{
    F9 *s = 0;
    s32 i;
    for (i = 0; i < g_00de42c0; i++) {
        if (g_00de32bc[i] != 0) {
            if (!(g_00de32bc[i]->flag & 0x83)) {
                s = g_00de32bc[i];
                break;
            }
        } else {
            g_00de32bc[i] = (F9 *)fn_00944e46(32);
            if (g_00de32bc[i] != 0) {
                s = g_00de32bc[i];
            }
            break;
        }
    }
    if (s != 0) {
        s->file = -1;
        s->cnt = 0;
        s->flag = 0;
        s->base = 0;
        s->ptr = 0;
        s->tmp = 0;
    }
    return s;
}
