#include "match.h"

extern "C" u8 g_00b67a44[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_0069ca00(s32, s32);
    s32 fn_007ff010(s32);
};

struct Screen {
    u8 p0[0x382a];
    s16 cur;
    u8 p1[0x262000];
    s32 row_first(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba966) : 0; }
    s32 row_second(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba9a6) : 0; }
    s16 row_first_or_usual(s16 id) { s16 v = 0; v |= (s16)row_first(id); return v != 0 ? v : *(s16 *)((u8 *)this + 0x26278e); }
};
extern "C" Screen g_00b74450;
s32 fn_006b1c30(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v8 = g_00b74450.row_first_or_usual((s16)a1);
    if (v8 == 1) {
        return -9;
    }
    v5 = g_00b74450.row_first_or_usual((s16)a1);
    if (v5 == 2) {
        v3 = *(s32 *)((u32)g_00b74c26 + g_00b74450.cur * 768);
        ((T *)*(s32 *)g_00b67a44)->fn_0069ca00(((T *)(u32)&g_00b74450)->fn_007ff010(0), v3);
        return -9;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
