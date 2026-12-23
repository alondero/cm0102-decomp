#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];
struct T {
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(u32, u32);
    u32 fn_0085aec0(u32);
};

u32 T::fn_0085aec0(u32 input)
{
    u32 unused_this = (u32)this;
    u32 value;
    u32 result;
    u32 self;
    Message o_scratch(0x18, 0);
    ((T *)(u8 *)&o_scratch)->fn_00785790(0, *(u32 *)input);
    ((T *)(u8 *)&o_scratch)->fn_00785790(1, 0);
    result = ((T *)(void *)*(u32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_scratch, input);
    return result;
}
