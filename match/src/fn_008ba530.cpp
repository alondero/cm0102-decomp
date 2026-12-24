#include "match.h"

extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00dd6bde[];
s32 fn_007643d0(s32);
extern "C" void fn_00944c94(s32);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    s16 fn_00468b10(s32);
    s32 fn_00468b40(s32);
    s32 fn_004739a0(s32);
    void fn_005a53c0();
    s32 fn_007ff010(s32);
    void fn_008b0c90(s32);
    void fn_008b4f30(s32, s32);
    void fn_008b5090(s32);
    void fn_008b50c0(s32);
    void fn_008ba920(s32);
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
s32 fn_008ba530(s32 a1)
{
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s16 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    v2 = ((T *)(u32)&g_00b74450)->fn_007ff010(0);
    v1 = ((T *)(u32)&g_00b74450)->fn_007ff010(1);
    v23 = g_00b74450.row_first_or_usual((s16)a1);
    if (v23 == 3) {
        ((T *)v1)->fn_008b4f30(g_00b74450.row_second((s16)a1), 0);
        return -11;
    }
    v21 = g_00b74450.row_first_or_usual((s16)a1);
    if (v21 == 4) {
        ((T *)v1)->fn_008b4f30(g_00b74450.row_second((s16)a1), 10);
        return -11;
    }
    v19 = g_00b74450.row_first_or_usual((s16)a1);
    if (v19 == 9) {
        v18 = ((T *)(u32)&g_00b74450)->fn_007ff010(2);
        v17 = strcmp((s8 *)v18, (s8 *)(v1 + 9));
        if (v17 != 0) {
            *(s8 *)(v1 + 21) = 8;
            *(s32 *)(v1 + 147) = 0;
        }
        return -11;
    }
    v14 = g_00b74450.row_first_or_usual((s16)a1);
    if (v14 == 5) {
        ((T *)v1)->fn_008b4f30(g_00b74450.row_second((s16)a1), 25);
        return -11;
    }
    v12 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b74450.cur * 768))->fn_00468b10(a1);
    if ((v12 != 0 ? v12 : *(s16 *)g_00dd6bde) == 6) {
        v11 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b74450.cur * 768))->fn_004739a0(a1);
        ((T *)v1)->fn_008b4f30(v11, 50);
        return -11;
    }
    v9 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b74450.cur * 768))->fn_00468b10(a1);
    if ((v9 != 0 ? v9 : *(s16 *)g_00dd6bde) == 7) {
        v8 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b74450.cur * 768))->fn_004739a0(a1);
        ((T *)v1)->fn_008b5090(v8);
        return -11;
    }
    v6 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b74450.cur * 768))->fn_00468b10(a1);
    if ((v6 != 0 ? v6 : *(s16 *)g_00dd6bde) == 8) {
        v5 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b74450.cur * 768))->fn_004739a0(a1);
        ((T *)v1)->fn_008b50c0(v5);
        return -11;
    }
    v3 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b74450.cur * 768))->fn_00468b10(a1);
    if ((v3 != 0 ? v3 : *(s16 *)g_00dd6bde) == 2) {
        if (v1 != 0) {
            ((T *)v1)->fn_005a53c0();
            fn_00944c94(v1);
        }
        return -9;
    }
    if (((T *)(u32)&g_00b74450)->fn_00468b40(a1) == 1) {
        ((T *)v2)->fn_008b0c90(v1);
        if (v1 != 0) {
            ((T *)v1)->fn_008ba920(1);
        }
        return -9;
    }
    return fn_007643d0(a1);
}
