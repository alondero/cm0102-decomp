#include "match.h"
#pragma optimize("s", on)

struct Try { s32 a; s32 catchHigh; s32 b; s32 c; s32 d; };
struct Info { u32 magic; s32 maxState; s32 u; u32 nTry; Try *tries; };
extern "C" void fn_0094a5e2();

extern "C" Try *fn_00945161(Info *info, s32 depth, s32 state, u32 *first, u32 *last)
{
    Try *tries = info->tries;
    u32 n = info->nTry;
    u32 start = n;
    u32 end = n;
    while (depth >= 0) {
        if (n == 0xffffffff) {
            fn_0094a5e2();
        }
        n--;
        if ((tries[n].catchHigh < state && state <= tries[n].b) || n == 0xffffffff) {
            depth--;
            end = start;
            start = n;
        }
    }
    n++;
    *first = n;
    *last = end;
    if (end > info->nTry || n > end) {
        fn_0094a5e2();
    }
    return &tries[n];
}
