#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
s8 fn_0053c590(s32, u8, s32);
void fn_0077a270();
void fn_0077a610();
struct T {
    s32 fn_00785830(s32);
    void fn_00786b70(s32, s32, s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_0077a140(s32 a1, s32 a2)
{
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0077a270, (u32)fn_0077a610, 1, 0, 0) != 0) {
        Message o_frame(0, 0);
        ((T *)*(s32 *)g_00b7431c)->fn_00786b70(a1, a2, (u32)(u8 *)&o_frame);
        v3 = *(s32 *)g_00ae23b4 + ((T *)(u32)(u8 *)&o_frame)->fn_00785830(4) * 581;
        v2 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(5);
        v1 = fn_0053c590(v3, (s8)(v2 != 0 ? 8 : 4), 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(0, v3, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, v2, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, a1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(3, a2, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(4, v1, 0);
    }
}
