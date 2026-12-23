#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 previous;
    u32 handler;
    u32 scope;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
void fn_004dd0f0(u32, u32, u32, u32);
struct T {
    u32 fn_00785830(u32);
    void fn_00786b70(u32, u32, u32);
};

void fn_004dc9b0(u32 first_arg, u32 second_arg)
{
    u32 index;
    u32 index5;
    u32 index11;
    u32 index55;
    u32 index110;
    u32 base;
    u32 context;
    Message o_local_area(0, 0);
    ((T *)(u32 *)*(u32 *)g_00b7431c)->fn_00786b70(first_arg, second_arg, (u32)(u8 *)&o_local_area);
    index = ((T *)(u8 *)&o_local_area)->fn_00785830(2);
    fn_004dd0f0(*(u32 *)g_00ae23bc + (index + index * 5u * 2u) * 5u * 2u, 0, 0, 1);
}
