#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00dd6ec8[];
extern "C" u8 g_00de1f54[];
s32 fn_0090cfc0(s32);
struct T {
    void fn_0069fd50(s32, s32);
    void fn_00785790(s8, s32);
    void fn_007861e0(s32, s32);
    s8 fn_008d1da0(s32, s32, s32, s32);
};

void T::fn_0069fd50(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_16c[8];
    u8 local_84[120];
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    if (a1 != 0 && *(s32 *)(a1 + 57) != 0 && fn_0090cfc0(4) != 0) {
        *(Words2 *)local_16c = *(Words2 *)g_00dd6ec8;
        if (date_later((u32)local_16c, (u32)g_00ae2c90) == 0) {
            Message o_frame(0x1776, 0);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(a1 + 4) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(a1 + 8) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(a1 + 12) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s8 *)(a1 + 61));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)*(s32 *)(a1 + 57));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s32 *)a2);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, (s16)fn_0090cfc0(4));
            v4 = *(s32 *)g_00de1f54;
            if (v4 != 0) {
                v2 = ((T *)v4)->fn_008d1da0(a1, 82, (u32)local_84, 30);
            } else {
                v2 = 0;
            }
            for (v1 = 0; v1 < v2; v1++) {
                ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, ((s32 *)local_84)[v1]);
            }
        }
    }
}
