#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00b74350[];
extern "C" u8 g_00de1d08[];
extern "C" u8 g_00de1f54[];
struct T {
    s32 fn_004cf5a0(s32);
    void fn_00690730(s32, s32);
    void fn_007c5fe0(s32, s32, s8, s8, s32, s32);
    void fn_00843e10(s32, s32, s32, s32);
    void fn_00896c60(s32, s32, s32, s32);
};

void T::fn_00690730(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s32 v7;
    if (*(s32 *)(a1 + 57) == a2) {
        v7 = *(s8 *)(a1 + 61);
        switch (v7) {
        default:
            *(s8 *)(a1 + 61) = 11;
            v5 = 0;
            goto L9_l;
        case 15:
            *(s8 *)(a1 + 61) = 8;
            break;
        case 13:
            *(s8 *)(a1 + 61) = 6;
            break;
        case 12:
            *(s8 *)(a1 + 61) = 5;
            break;
        }
        v5 = 1;
    L9_l:;
        ;
        ((T *)*(s32 *)g_00b74350)->fn_007c5fe0(a1, -1, 0, 0, -1, 0);
        ((T *)*(s32 *)(*(s32 *)g_00de1f54 + 2134))->fn_00843e10(a1, a2, 4, 2);
        ((T *)*(s32 *)g_00de1d08)->fn_00896c60(a2, a1, 0, 1);
        ((T *)*(s32 *)g_00de1d08)->fn_00896c60(a2, a1, 1, 1);
        v6 = 0;
        while (v6 < 50) {
            if (*(s32 *)(a2 + v6 * 4 + 215) == a1) {
                *(s32 *)(a2 + v6 * 4 + 215) = 0;
                break;
            }
            v6 = v6 + 1;
        }
        if (v5 == 0) {
            *(s32 *)(a1 + 57) = 0;
        }
    }
    if (*(s32 *)(a1 + 36) == a2) {
        v4 = *(s8 *)(a1 + 40);
        switch (v4) {
        default:
            *(s8 *)(a1 + 40) = 11;
            v2 = 0;
            goto L25_l;
        case 15:
            *(s8 *)(a1 + 40) = 8;
            break;
        case 13:
            *(s8 *)(a1 + 40) = 6;
            break;
        case 12:
            *(s8 *)(a1 + 40) = 5;
            break;
        }
        v2 = 1;
    L25_l:;
        ;
        ((T *)*(s32 *)g_00de1d08)->fn_00896c60(a2, a1, 0, 1);
        ((T *)*(s32 *)g_00de1d08)->fn_00896c60(a2, a1, 1, 1);
        v3 = 0;
        while (v3 < 50) {
            if (*(s32 *)(a2 + v3 * 4 + 215) == a1) {
                *(s32 *)(a2 + v3 * 4 + 215) = 0;
                break;
            }
            v3 = v3 + 1;
        }
        if (v2 == 0) {
            *(s32 *)(a1 + 36) = 0;
        }
    }
    v1 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
    if (v1 != 0) {
        *(s8 *)(v1 + 78) = 4;
    }
}
