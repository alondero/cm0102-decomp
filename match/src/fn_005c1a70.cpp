#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009cf300[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00b7431c[];
struct T {
    Date fn_0040a7d0(s32);
    void fn_005c1a70(s32, s8, s32);
    void fn_00785790(s32, s32);
    void fn_00786520(s32, s32);
};

void T::fn_005c1a70(s32 a1, s8 a2, s32 a3)
{
    s32 self = (s32)this;
    if (*(s8 *)(a1 + 1) != 1) {
        Date o_frame_0 = ((T *)a1)->fn_0040a7d0(a3);
        Message o_frame_8(4018, 0);
        ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(0, *(s8 *)(self + 9));
        ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(1, a2);
        ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(2, *(s8 *)(a1 + 1));
        ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(3, *(s16 *)&o_frame_0);
        ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(4, (u16)*(s32 *)((u8 *)&o_frame_0 + 2));
        ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(5, *(s32 *)g_009cf300);
        ((T *)*(s32 *)g_00b7431c)->fn_00786520((u32)(u8 *)&o_frame_8, *(s32 *)g_00ae23a8 + *(s32 *)g_009cf300 * 290);
    }
}
