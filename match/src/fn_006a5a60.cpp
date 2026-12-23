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
    void fn_006a5a60(s32, s32, s8);
    void fn_00785790(s32, s32);
    void fn_00786090(s32, s32, s32, s32, s32, s32);
};

void T::fn_006a5a60(s32 a1, s32 a2, s8 a3)
{
    s32 self = (s32)this;
    u8 local_f4[8];
    *(Words2 *)local_f4 = *(Words2 *)g_00dd6ec8;
    if (date_later((u32)local_f4, (u32)g_00ae2c90) == 0) {
        Message o_frame(0x1781, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a2);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)a1);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, a3);
        ((T *)*(s32 *)g_00b7431c)->fn_00786090((u32)(u8 *)&o_frame, a2, 0, 0, 0, 0);
    }
}
