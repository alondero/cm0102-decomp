#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f54[];
void fn_008f0f90();
void fn_008f16c0();
struct T {
    s32 fn_0068d1b0();
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
    void fn_008c5cf0(s32, s32, s32);
    s32 fn_008c61e0(s32);
};

void fn_008f0e40(s32 a1, s32 a2, s16 a3, s8 a4)
{
    s32 v1;
    s32 v2;
    s8 v3;
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008f0f90, (u32)fn_008f16c0, 1, 0, 0) != 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, a1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, a2, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, a3, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(4, a4, 0);
        if (a3 == 18 || a3 == 32) {
            List o_frame;
            ((T *)*(s32 *)g_00de1f54)->fn_008c5cf0(a1, (u32)(u8 *)&o_frame, 0);
            *(s32 *)((u8 *)&o_frame + 10) = *(s32 *)((u8 *)&o_frame + 2);
            v1 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
            if (v1 != 0) {
                do {
                    v2 = *(s32 *)((T *)*(s32 *)g_00de1f54)->fn_008c61e0(*(s32 *)v1);
                    v3 = *(s8 *)(v2 + 44);
                    if (v3 == 11 || v3 == 12 || v3 == 13 || v3 == 14 || v3 == 19) {
                        ((T *)(u32)g_00b74450)->fn_007ff270(3, *(s32 *)(v2 + 8), 0);
                    }
                    v1 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
                } while (v1 != 0);
            }
        }
    }
}
