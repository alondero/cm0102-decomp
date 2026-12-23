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
    void fn_006a5d10(s32);
    void fn_00785790(s32, s32);
    void fn_00786090(s32, s32, s32, s32, s32, s32);
};

void T::fn_006a5d10(s32 a1)
{
    s32 self = (s32)this;
    u8 local_f4[8];
    *(Words2 *)local_f4 = *(Words2 *)g_00dd6ec8;
    if (date_later((u32)local_f4, (u32)g_00ae2c90) == 0) {
        Message o_frame(0x1782, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)*(s32 *)(a1 + 207));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(*(s32 *)(a1 + 207) + 4) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(*(s32 *)(a1 + 207) + 8) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)(*(s32 *)(*(s32 *)(a1 + 207) + 12) + 51));
        ((T *)*(s32 *)g_00b7431c)->fn_00786090((u32)(u8 *)&o_frame, a1, 0, 0, 0, 0);
    }
}
