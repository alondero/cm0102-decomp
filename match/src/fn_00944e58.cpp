#include "game.h"
#pragma optimize("s", on)

extern "C" void *fn_00944e58(s32 n, s32 mode)
{
    void *p;
    for (;;) {
        if (n > 0xffffffe0) {
            return 0;
        }
        p = fn_00944e84(n);
        if (p != 0 || mode == 0) {
            break;
        }
        if (!fn_0094895b(n)) {
            return 0;
        }
    }
    return p;
}
