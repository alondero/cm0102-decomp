#include "match.h"
#pragma optimize("s", on)

typedef s32 (*CMP)(char *, char *);
extern "C" void fn_009454d5(char *, char *, u32);

extern "C" void fn_00945487(char *, char *, u32, CMP);

extern "C" void fn_00945333(char *base, u32 num, u32 width, CMP comp)
{
    char *lo;
    char *hi;
    char *mid;
    char *loguy;
    char *higuy;
    u32 size;
    char *lostk[30];
    char *histk[30];
    s32 stkptr;
    if (num < 2 || width == 0) {
        return;
    }
    stkptr = 0;
    lo = base;
    hi = base + width * (num - 1);
recurse:
    size = (hi - lo) / width + 1;
    if (size <= 8) {
        fn_00945487(lo, hi, width, comp);
    } else {
        mid = lo + (size / 2) * width;
        fn_009454d5(mid, lo, width);
        loguy = lo;
        higuy = hi + width;
        for (;;) {
            do {
                loguy += width;
            } while (loguy <= hi && comp(loguy, lo) <= 0);
            do {
                higuy -= width;
            } while (higuy > lo && comp(higuy, lo) >= 0);
            if (higuy < loguy) {
                break;
            }
            fn_009454d5(loguy, higuy, width);
        }
        fn_009454d5(lo, higuy, width);
        if (higuy - 1 - lo >= hi - loguy) {
            if (lo + width < higuy) {
                lostk[stkptr] = lo;
                histk[stkptr] = higuy - width;
                ++stkptr;
            }
            if (loguy < hi) {
                lo = loguy;
                goto recurse;
            }
        } else {
            if (loguy < hi) {
                lostk[stkptr] = loguy;
                histk[stkptr] = hi;
                ++stkptr;
            }
            if (lo + width < higuy) {
                hi = higuy - width;
                goto recurse;
            }
        }
    }
    --stkptr;
    if (stkptr >= 0) {
        lo = lostk[stkptr];
        hi = histk[stkptr];
        goto recurse;
    }
}
