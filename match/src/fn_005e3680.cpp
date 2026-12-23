#include "match.h"

extern "C" u8 g_00aebdd0[];
extern "C" u8 g_00aebe08[];
extern "C" u8 g_00aebe0c[];

u32 fn_005e3680(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v1 = 1;
    if (*(s32 *)g_00aebe0c != 0) {
        return 0;
    }
    if (a5 == 0) {
        return 0;
    }
    v5 = a1;
    if (a1 >= a3) {
        v5 = a3;
    }
    *(s32 *)a5 = v5;
    v4 = a2;
    if (a2 >= a4) {
        v4 = a4;
    }
    *(s32 *)(a5 + 4) = v4;
    if (a1 <= a3) {
        a1 = a3;
    }
    *(s32 *)(a5 + 8) = a1;
    if (a2 > a4) {
        a4 = a2;
    }
    *(s32 *)(a5 + 12) = a4;
    if (v5 < 0) {
        *(s32 *)a5 = 0;
        v1 = 0;
    }
    if (v4 < 0) {
        *(s32 *)(a5 + 4) = 0;
        v1 = 0;
    }
    v3 = *(s32 *)g_00aebe08 - 1;
    if (a1 > v3) {
        *(s32 *)(a5 + 8) = v3;
        v1 = 0;
    }
    v2 = *(s32 *)g_00aebdd0 - 1;
    if (a4 > v2) {
        *(s32 *)(a5 + 12) = v2;
        v1 = 0;
    }
    return v1;
}
