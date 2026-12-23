#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
void fn_00779a50();
void fn_00779df0();
struct T {
    s32 fn_00785830(s32);
    void fn_00786b70(s32, s32, s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_007798c0(s32 a1, s32 a2)
{
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v1 = 0;
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00779a50, (u32)fn_00779df0, 1, 0, 0) != 0) {
        Message o_frame(0, 0);
        ((T *)*(s32 *)g_00b7431c)->fn_00786b70(a1, a2, (u32)(u8 *)&o_frame);
        v4 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(0);
        v3 = *(s32 *)g_00ae23b4 + v4 * 581;
        v2 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(1);
        v7 = v3 + 215;
        v5 = 50;
        do {
            v6 = *(s32 *)v7;
            if (v6 != 0) {
                if (v2 != 0) {
                    if ((s8)(*(s8 *)(v6 + 94) & 4) != 0) {
                        goto L8_l;
                    }
                } else {
                    if ((s8)(*(s8 *)(v6 + 94) & 8) != 0) {
                        goto L8_l;
                    }
                }
                v1 = v1 + 1;
            }
        L8_l:;
            ;
            v7 = v7 + 4;
            v5 = v5 - 1;
        } while (v5 != 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(0, v3, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, v2, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, a1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(3, a2, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(4, v1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(5, ((T *)(u32)(u8 *)&o_frame)->fn_00785830(5), 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(6, ((T *)(u32)(u8 *)&o_frame)->fn_00785830(6), 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(7, ((T *)(u32)(u8 *)&o_frame)->fn_00785830(7), 0);
    }
}
