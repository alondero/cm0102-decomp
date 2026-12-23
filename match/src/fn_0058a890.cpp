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
    u32 fn_00786780(u32);
};

u32 fn_0058a890(u32 argument)
{
    u32 value;
    u32 service;
    u32 result;
    Message o_scratch(0xfc1, 0);
    ((T *)(u8 *)&o_scratch)->fn_00785790(0, (u32)(s32)(s8)argument);
    result = ((T *)(void *)*(u32 *)g_00b7431c)->fn_00786780((u32)(u8 *)&o_scratch);
    return result;
}
