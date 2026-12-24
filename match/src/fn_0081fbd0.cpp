#include "match.h"

extern "C" u8 g_00a649d4[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00b77c90[];
extern "C" u8 g_00dd70dc[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
s32 fn_008388e0(s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void fn_007fc690();
    void fn_007fdc00();
    s16 fn_007ff010(s32);
    void fn_007ff5f0();
    void fn_008aec90(s32, s32, s32, s32, s32, s32);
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
s32 fn_0081fbd0(s32 a1)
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
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    v19 = g_00b74450.row_first_or_usual((s16)a1);
    v18 = *(s32 *)g_00b77c90;
    if (v19 == 21) {
        if (v18 == 0) {
            goto L9_l;
        }
        *(s16 *)(v18 + 0xc3a6a) = 0;
        ((T *)v18)->fn_008aec90((u32)g_00a649d4, strlen((s8 *)g_00a649d4) + 1, 0x1a0b, 0, 0, 0);
    }
    v17 = *(s32 *)g_00b77c90;
    if (v17 == 0) {
L9_l:;
        v16 = 0;
    } else {
        v16 = *(s16 *)(v17 + 0xc3a6a);
    }
    if ((s16)v16 != (s16)((T *)(u32)&g_00b74450)->fn_007ff010(0)) {
        return -11;
    }
    v14 = g_00b74450.row_first_or_usual((s16)a1);
    if (v14 == 22) {
        return -11;
    }
    v12 = g_00b74450.row_first_or_usual((s16)a1);
    if (v12 == 23) {
        if ((s16)a1 != -1) {
            v11 = *(s32 *)((u32)g_00b74c4c + g_00b74450.cur * 768) + (s16)a1 * 396 + 0xba9de;
        } else {
            v11 = 0;
        }
        strcpy((s8 *)g_00dd70dc, (s8 *)v11);
        return -11;
    }
    v9 = g_00b74450.row_first_or_usual((s16)a1);
    if (v9 == -3) {
        if (strlen((s8 *)g_00dd70dc) == 0) {
            return -11;
        }
        v7 = fn_008388e0(1, (u32)g_00dd70dc);
        if (v7 != 0) {
            v8 = *(s32 *)g_00b77c90;
            if (v8 != 0) {
                *(s16 *)(v8 + 0xc3a6a) = 0;
                ((T *)v8)->fn_008aec90((u32)g_00a649d4, strlen((s8 *)g_00a649d4) + 1, 0x1a0b, 0, 0, 0);
            }
            return v7;
        }
        ((T *)(u32)&g_00b74450)->fn_007fdc00();
        ((T *)(u32)&g_00b74450)->fn_007fc690();
        ((T *)(u32)&g_00b74450)->fn_007ff5f0();
        return -2;
    }
    v3 = g_00b74450.row_first_or_usual((s16)a1);
    if (v3 == -2) {
        ((T *)(u32)&g_00b74450)->fn_007ff5f0();
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
