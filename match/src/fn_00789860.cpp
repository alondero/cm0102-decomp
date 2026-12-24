#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
extern "C" s32 fn_00944cf1(s32);
void fn_00789990();
void fn_00789bb0();
struct T {
    s32 fn_00785830(s8);
    void fn_00786b70(s32, s32, s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_00789860(s32 a1, s32 a2)
{
    s32 early_2;
    s32 early_1;
    s32 v1;
    s32 v2;
    s32 v3;
    Message o_frame(0, 0);
    ((T *)*(s32 *)g_00b7431c)->fn_00786b70(a1, a2, (u32)(u8 *)&o_frame);
    v2 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(0);
    if (((T *)(u32)(u8 *)&o_frame)->fn_00785830(1) != 0) {
        v3 = *(s32 *)g_00ae23bc;
        early_1 = v3 + v2 * 110;
        if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00789990, (u32)fn_00789bb0, 1, 0, 0) == 0) {
            return;
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(0, early_1, 0);
    } else {
        if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00789990, (u32)fn_00789bb0, 1, 0, 0) == 0) {
            return;
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
    }
    early_2 = fn_00944cf1(101);
    ((T *)(u32)g_00b74450)->fn_007ff270(1, early_2, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(2, a2, 0);
    *(s8 *)((T *)(u32)g_00b74450)->fn_007ff010(1) = 0;
}
