#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00ae2364[];
struct fn_005aff00 { u8 body[0x8]; fn_005aff00(u32); };
struct T {
    void fn_005afd70(u32);
};

void T::fn_005afd70(u32 input)
{
    u32 self = (u32)this;
    u32 result;
    u32 index;
    u32 value;
    if (input) {
        index = *(u32 *)g_00ae2364;
        index = index - *(u32 *)input - 1;
        result = (u32)new fn_005aff00(input);
        *(u32 *)(self + index * 4) = result;
    }
    result;
}
