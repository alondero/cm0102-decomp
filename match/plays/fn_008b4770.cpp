#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8ccd0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s8 fn_00544380(s32, s32);
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_008b4770(s32, s16);
};

u32 T::fn_008b4770(s32 a1, s16 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    u32 v8;
    v1 = *(s32 *)(a1 + 97);
    if (a2 <= 32) {
        if (a2 != 32) {
            v8 = a2 - 1;
            switch ((s32)v8) {
            case 0:
                v7 = fn_00544380(v1, *(s8 *)(v1 + 57));
                return (*(s8 *)(v1 + 53) + v7 + fn_00544380(v1, *(s8 *)(v1 + 42)) + *(s8 *)(a1 + 86)) / 4;
            case 1:
            case 3:
                v6 = fn_00544380(v1, *(s8 *)(v1 + 62));
                v5 = v6 + fn_00544380(v1, *(s8 *)(v1 + 57));
                return (*(s8 *)(a1 + 86) + v5 + fn_00544380(v1, *(s8 *)(v1 + 50))) / 4;
            case 7:
            case 15:
                break;
            default:
                goto L16_l;
            }
        }
        v4 = fn_00544380(v1, *(s8 *)(v1 + 55));
        v2 = v4 + fn_00544380(v1, *(s8 *)(v1 + 50)) + *(s8 *)(a1 + 86) + *(s8 *)(v1 + 64) + *(s8 *)(v1 + 63);
    } else if (a2 <= 512) {
        switch (a2) {
        case 128:
            return (*(s8 *)(a1 + 86) + *(s8 *)(v1 + 48)) / 2;
        case 64:
            v3 = fn_00544380(v1, *(s8 *)(v1 + 51));
            v2 = v3 + fn_00544380(v1, *(s8 *)(v1 + 39)) + *(s8 *)(a1 + 86) + *(s8 *)(v1 + 64) + *(s8 *)(v1 + 54);
            break;
        case 512:
            return (u8)*(s8 *)(a1 + 86);
        default:
            goto L16_l;
        }
    } else {
        if (a2 != 2048) {
            goto L16_l;
        }
        return (*(s8 *)(a1 + 86) + *(s8 *)(v1 + 59)) / 2;
    }
    return v2 / 5;
L16_l:;
    ;
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_00a8ccd0, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2373);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}
