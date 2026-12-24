#include "match.h"

extern "C" u8 g_00ad9c60[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
void fn_008702a0(s32, s8, s8, s32, s8);
struct T {
    void fn_004148e0(s32, s32, s32, s32);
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
s32 fn_004172f0(s32 a1)
{
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v2 = ((T *)(u32)&g_00b74450)->fn_007ff010(0);
    v8 = g_00b74450.row_first_or_usual((s16)a1);
    if (v8 == 1) {
        v7 = g_00b74450.row_second((s16)a1);
        ((T *)*(s32 *)g_00ad9c60)->fn_004148e0(*(s32 *)((u32)g_00b74c26 + g_00b74450.cur * 768), v7, *(s32 *)(v2 + 13), *(s32 *)(v2 + 17));
        fn_008702a0(v7, 1, 1, 0, 0);
        return -4;
    }
    v4 = g_00b74450.row_first_or_usual((s16)a1);
    if (v4 == 2) {
        ((T *)*(s32 *)g_00ad9c60)->fn_004148e0(*(s32 *)((u32)g_00b74c26 + g_00b74450.cur * 768), 0, *(s32 *)(v2 + 13), *(s32 *)(v2 + 17));
        return -9;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        return fn_007643d0(a1);
    }
    return v1;
}
