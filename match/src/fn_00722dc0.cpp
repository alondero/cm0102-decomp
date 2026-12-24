#include "match.h"

extern "C" u8 g_00b6b7a8[];
extern "C" u8 g_00b6b7ac[];
extern "C" u8 g_00b6b7b0[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00dd6bde[];
void fn_00721cd0(s32, s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

inline s16 month_of(s32 value)
{
    return (s16)value == 0 ? *(s16 *)g_00dd6bde : (s16)value;
}
u32 fn_00722dc0(s16 a1)
{
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v1 = ((T *)(u32)g_00b74450)->fn_007ff010(28);
    if (*(s32 *)g_00b6b7ac != 0 && (s8)(*(s8 *)*(s32 *)(v7 + 91) & 4) != 0 && *(s32 *)g_00b6b7b0 == 0) {
        fn_00721cd0(0, -1);
        *(s32 *)g_00b6b7a8 = 1;
    }
    if (a1 != -1) {
        v4 = a1 * 396;
        v6 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768) + v4 + 0xba966);
        if (month_of(v6) == 9) {
            ((T *)(u32)g_00b74450)->fn_007ff270(28, v1 - 1, 0);
            *(s32 *)g_00b6b7b0 = 1;
        }
        v3 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768) + v4 + 0xba966);
        if (month_of(v3) == 10) {
            ((T *)(u32)g_00b74450)->fn_007ff270(28, v1 + 1, 0);
            *(s32 *)g_00b6b7b0 = 1;
        }
    }
    return 0;
}
