#include "match.h"
/* _lseeki64: moves the place in a file. */
extern "C" u32 g_00de43e0;                      /* how many files there may be */
extern "C" u32 g_00de42e0[];                    /* the tables of 32 files */
extern "C" s32 g_00de2f8c;                      /* errno */
extern "C" s32 g_00de2f90;
extern "C" s32 (__stdcall *g_009670a0)(s32, u32, u32 *, u32);       /* SetFilePointer */
extern "C" u32 (__stdcall *g_009670e8)();                           /* GetLastError */
extern "C" s32 fn_0094fded(u32);
extern "C" void fn_0094b2a0(u32);

struct Halves {
    u32 low;
    u32 high;
};

extern "C" s64 fn_00951183(u32 file, Halves by, u32 from)
{
    union {
        Halves half;
        s64 whole;
    } place;
    if (file >= g_00de43e0 || (*(u8 *)(g_00de42e0[file >> 5] + (file & 31) * 8 + 4) & 1) == 0) {
        g_00de2f90 = 0;
        g_00de2f8c = 9;
        return -1;
    }
    place.half = by;
    s32 handle = fn_0094fded(file);
    if (handle == -1) {
        g_00de2f8c = 9;
        return -1;
    }
    place.half.low = g_009670a0(handle, place.half.low, &place.half.high, from);
    if (place.half.low == 0xffffffff) {
        u32 error = g_009670e8();
        if (error != 0) {
            fn_0094b2a0(error);
            return -1;
        }
    }
    *(u8 *)(g_00de42e0[file >> 5] + (file & 31) * 8 + 4) &= ~2;       /* no longer at its end */
    return place.whole;
}
