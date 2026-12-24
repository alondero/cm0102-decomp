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
extern "C" s32 fn_0094af63(F9 *);

extern "C" s32 fn_0094b003(s32 flag)
{
    s32 i;
    s32 count = 0;
    s32 err = 0;
    F9 *f;
    for (i = 0; i < g_00de42c0; i++) {
        f = g_00de32bc[i];
        if (f != 0 && (f->flag & 0x83)) {
            if (flag == 1) {
                if (fn_0094af63(f) != -1) {
                    count++;
                }
            } else if (flag == 0 && (f->flag & 2)) {
                if (fn_0094af63(f) == -1) {
                    err = -1;
                }
            }
        }
    }
    return flag == 1 ? count : err;
}
