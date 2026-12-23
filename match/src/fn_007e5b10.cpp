#include "match.h"

extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b74450[];
void fn_005a8f60();
void fn_007e5c00();
void fn_007e5e30();
struct T {
    s8 fn_0062ed30(s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_007e5b10(s32 a1, s8 a2)
{
    s8 v1;
    u32 v2;
    if (a1 != 0 && *(s32 *)(a1 + 57) != 0 && ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_007e5c00, (u32)fn_007e5e30, 1, (u32)fn_005a8f60, 0) != 0) {
        if (a2 != 0) {
            v1 = 81;
        } else {
            v2 = ((T *)*(s32 *)g_00b63d28)->fn_0062ed30(a1) - 11;
            switch ((s32)v2) {
            case 0:
            case 6:
            case 12:
            case 19:
            case 24:
            case 30:
            case 48:
                v1 = 78;
                break;
            case 1:
            case 2:
            case 7:
            case 9:
            case 14:
            case 15:
            case 16:
            case 17:
            case 20:
            case 25:
            case 26:
            case 33:
            case 34:
                v1 = 79;
                break;
            default:
                v1 = 77;
                break;
            }
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(0, *(s32 *)a1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, v1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, *(s32 *)*(s32 *)(a1 + 57), 0);
    }
}
