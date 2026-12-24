#include "match.h"

extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_0049b830(s32);
void fn_00717cc0(s32, s32);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
};

struct Screen {
    u8 p0[0x382a];
    s16 cur;
    u8 p1[0x262000];
    s32 row_a(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba966) : 0; }
    s32 row_b(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba9a6) : 0; }
    s16 row_usual(s16 id) { s16 v = 0; v |= (s16)row_a(id); return v != 0 ? v : *(s16 *)((u8 *)this + 0x26278e); }
};
extern "C" Screen g_00b74450;
s32 fn_00718930(s32 a1)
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
    if ((s16)a1 != -1) {
        ((T *)&g_00b74450)->fn_007ff270(2, ((T *)&g_00b74450)->fn_00803320(((T *)&g_00b74450)->fn_007ff010(3)), 0);
    }
    v8 = g_00b74450.row_usual((s16)a1);
    if (v8 == 1) {
        v7 = g_00b74450.row_b((s16)a1);
        fn_00717cc0(*(s32 *)((u32)g_00b74c26 + g_00b74450.cur * 768), v7);
        return -11;
    }
    v4 = g_00b74450.row_usual((s16)a1);
    if (v4 == 2) {
        fn_0049b830(g_00b74450.row_b((s16)a1));
        return -11;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
