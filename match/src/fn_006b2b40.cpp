#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b67a44[];
extern "C" u8 g_00b67a50[];
extern "C" u8 g_00b74318[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74448[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00dd7f00[];
extern "C" u8 g_00de1f54[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_004ccbf0(s32);
    void fn_004d0b50(s32);
    void fn_004d0bd0(s32);
    void fn_0054a130(s32, s32, s32, s32);
    void fn_005fd2f0(s32, s32);
    void fn_005fd590(u8, s32);
    void fn_005fe140(s32, s32);
    void fn_0069b790(s32, s32, s32, s32);
    void fn_0069ba50(s32, s32);
    void fn_006b5040();
    void fn_00775ba0(s32);
    void fn_00787630(s32);
    void fn_007fc310(s32);
    void fn_007ff990(s32, s32);
    void fn_0086fb80(s32);
    void fn_0086fc70(s32);
    void fn_008c4950(s32);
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
s32 fn_006b2b40(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    v12 = g_00b74450.row_first_or_usual((s16)a1);
    if (v12 == 1) {
        return -9;
    }
    v9 = g_00b74450.row_first_or_usual((s16)a1);
    if (v9 == 2) {
        v3 = *(s32 *)((u32)g_00b74c26 + g_00b74450.cur * 768);
        v7 = *(s32 *)(v3 + 57);
        if (v7 != 0) {
            ((T *)*(s32 *)g_00b67a44)->fn_0069b790(v7, 3, 0, 0);
            v8 = *(s32 *)g_00b67a50;
            if (v8 != 0) {
                ((T *)v8)->fn_006b5040();
            }
            ((T *)*(s32 *)g_00b67a44)->fn_0069ba50(v7, v3);
            ((T *)*(s32 *)g_00de1f54)->fn_008c4950(v7);
        }
        v5 = *(s32 *)(v3 + 36);
        if (v5 != 0) {
            ((T *)*(s32 *)g_00b67a44)->fn_0069b790(v5, 3, 0, 0);
            v6 = *(s32 *)g_00b67a50;
            if (v6 != 0) {
                ((T *)v6)->fn_006b5040();
            }
            ((T *)*(s32 *)g_00b67a44)->fn_0069ba50(v5, v3);
        }
        ((T *)*(s32 *)g_00b7431c)->fn_00787630(v3);
        ((T *)*(s32 *)g_00b63c98)->fn_005fd2f0(0, v3);
        ((T *)*(s32 *)g_00b63c98)->fn_005fd590(0, v3);
        ((T *)*(s32 *)g_00b63c98)->fn_005fe140(0, v3);
        ((T *)*(s32 *)g_00ae1050)->fn_004ccbf0(v3);
        ((T *)*(s32 *)g_00ae1050)->fn_004d0b50(v3);
        ((T *)*(s32 *)g_00ae1050)->fn_004d0bd0(v3);
        ((T *)*(s32 *)g_00b74318)->fn_00775ba0(v3);
        ((T *)*(s32 *)g_00dd7f00)->fn_0086fb80(v3);
        ((T *)*(s32 *)g_00dd7f00)->fn_0086fc70(v3);
        ((T *)*(s32 *)g_00b74448)->fn_007fc310(v3);
        *(s8 *)(v3 + 95) = 0;
        *(s8 *)*(s32 *)(v3 + 4) = 0;
        *(s8 *)*(s32 *)(v3 + 8) = 0;
        *(s8 *)*(s32 *)(v3 + 12) = 0;
        ((T *)(v3 + 16))->fn_0054a130(1, 0, 1966, -1);
        *(s16 *)(v3 + 24) = 1966;
        *(s32 *)(v3 + 36) = 0;
        *(s32 *)(v3 + 57) = 0;
        ((T *)(u32)&g_00b74450)->fn_007ff990(v3, -1);
        return -11;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
