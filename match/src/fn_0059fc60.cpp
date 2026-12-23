#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 previous;
    u32 handler;
    u32 scope;
};
extern "C" u8 g_00b7431c[];
s32 fn_0090cfc0(s32);
struct T {
    u32 fn_0059fc60(u32);
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(u32, u32);
};

u32 T::fn_0059fc60(u32 input)
{
    u32 unused_this = (u32)this;
    u32 *buffer;
    s32 converted;
    u32 saved_argument;
    u32 result;
    u32 context;
    Message o_local_area(0x177bu, 0);
    saved_argument = input;
    ((T *)(u32 *)(u8 *)&o_local_area)->fn_00785790(0, *(u32 *)saved_argument);
    converted = fn_0090cfc0(2);
    ((T *)(u32 *)(u8 *)&o_local_area)->fn_00785790(1, (u32)(s32)(s16)converted);
    result = ((T *)(u32 *)*(u32 *)g_00b7431c)->fn_007861e0((u32)(u32 *)(u8 *)&o_local_area, saved_argument);
    return result;
}
