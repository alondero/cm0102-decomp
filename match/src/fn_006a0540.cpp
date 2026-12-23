#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00dd6ec8[];
struct T {
    void fn_006a0540(s32, s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
};

void T::fn_006a0540(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_f4[8];
    if (a1 != 0 && *(s32 *)(a1 + 57) != 0 && a2 != 0) {
        *(Words2 *)local_f4 = *(Words2 *)g_00dd6ec8;
        if (date_later((u32)local_f4, (u32)g_00ae2c90) == 0) {
            Message o_frame(0x1775, 0);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(a1 + 4) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(a1 + 8) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(a1 + 12) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)*(s32 *)(a1 + 57));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)a2);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s8 *)(a1 + 61));
            ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)(a1 + 57));
        }
    }
}
