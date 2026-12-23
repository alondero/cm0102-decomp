#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
u32 fn_008f6770(u32 *, u32, u32, u32);
struct T {
    u32 fn_00785830(u32);
    u32 fn_00786b70(u32, u32, u32);
};

u32 fn_008f66d0(u32 first, u32 second)
{
    u32 arg2;
    u32 arg1;
    u32 global_self;
    u32 index;
    u32 address;
    u32 result;
    Message o_local(0, 0);
    arg2 = second;
    arg1 = first;
    ((T *)(u32 *)*(u32 *)g_00b7431c)->fn_00786b70(arg1, arg2, (u32)(u8 *)&o_local);
    index = ((T *)(void *)(u8 *)&o_local)->fn_00785830(2u);
    result = fn_008f6770((u32 *)(*(u32 *)g_00ae23bc + index * 110u), arg1, arg2, 1u);
    return result;
}
