#include "match.h"

extern "C" u8 g_00a70150[];
extern "C" u8 g_00de1d08[];
extern "C" u8 g_00de1f64[];
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    void fn_007aace0(s32);
    void fn_00896c60(s32, s32, s32, s32);
};

void T::fn_007aace0(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    u32 v3;
    u32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    v10 = *(s32 *)(a1 + 57);
    if (v10 != 0) {
        ((T *)*(s32 *)g_00de1d08)->fn_00896c60(v10, a1, 0, 1);
        ((T *)*(s32 *)g_00de1d08)->fn_00896c60(*(s32 *)(a1 + 57), a1, 1, 1);
        v9 = *(s32 *)(a1 + 57);
        v8 = 0;
        while (v8 < 50) {
            if (*(s32 *)(v9 + v8 * 4 + 215) == a1) {
                *(s32 *)(v9 + v8 * 4 + 215) = 0;
                break;
            }
            v8 = v8 + 1;
        }
    }
    v7 = *(s32 *)(a1 + 36);
    if (v7 != 0) {
        ((T *)*(s32 *)g_00de1d08)->fn_00896c60(v7, a1, 0, 1);
        ((T *)*(s32 *)g_00de1d08)->fn_00896c60(*(s32 *)(a1 + 36), a1, 1, 1);
        v6 = *(s32 *)(a1 + 36);
        v5 = 0;
        while (v5 < 50) {
            if (*(s32 *)(v6 + v5 * 4 + 215) == a1) {
                *(s32 *)(v6 + v5 * 4 + 215) = 0;
                break;
            }
            v5 = v5 + 1;
        }
    }
    v4 = *(s8 *)(a1 + 61);
    switch ((s32)v4) {
    case 12:
        *(s8 *)(a1 + 61) = 5;
        v2 = 1;
        goto L20_l;
    case 13:
        *(s8 *)(a1 + 61) = 6;
        v2 = 1;
        goto L20_l;
    case 15:
        *(s8 *)(a1 + 61) = 8;
        v2 = 1;
        goto L20_l;
    case 16:
        fn_00944c9f((u32)g_00de1f64, (u32)g_00a70150, *(s32 *)(a1 + 4), *(s32 *)(a1 + 8), *(s32 *)a1);
        break;
    default:
        *(s8 *)(a1 + 61) = 16;
        break;
    case 0:
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        return;
    }
    v2 = 0;
L20_l:;
    ;
    v3 = *(s8 *)(a1 + 40);
    switch ((s32)v3) {
    case 12:
        *(s8 *)(a1 + 61) = 5;
        v1 = 1;
        goto L28_l;
    case 13:
        *(s8 *)(a1 + 61) = 6;
        v1 = 1;
        goto L28_l;
    case 15:
        *(s8 *)(a1 + 61) = 8;
        v1 = 1;
        goto L28_l;
    case 16:
        fn_00944c9f((u32)g_00de1f64, (u32)g_00a70150, *(s32 *)(a1 + 4), *(s32 *)(a1 + 8), *(s32 *)a1);
        break;
    default:
        *(s8 *)(a1 + 40) = 16;
        break;
    case 0:
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        return;
    }
    v1 = 0;
L28_l:;
    ;
    if (v2 == 0) {
        *(s32 *)(a1 + 57) = 0;
    }
    if (v1 == 0) {
        *(s32 *)(a1 + 36) = 0;
    }
}
