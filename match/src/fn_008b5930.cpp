#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
extern "C" u8 g_00b74450[];
struct fn_008b0a00 { u8 body[0x819]; fn_008b0a00(u32); };
void fn_008b5a10();
void fn_008b83f0();
void fn_008b97a0();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    void fn_007ff270(u32, u32, u32);
};

void fn_008b5930(u32 argument)
{
    u32 allocation_slot;
    u64 allocation_result;
    u32 allocation;
    u32 value;
    u32 initialized;
    initialized = ((T *)(void *)g_00b74450)->fn_007fe600((u32)fn_008b5a10, (u32)fn_008b83f0, 1u, 0u, (u32)fn_008b97a0);
    if (initialized != 0u) {
        value = (u32)new fn_008b0a00(argument);
        ((T *)(void *)g_00b74450)->fn_007ff270(0u, value, 0u);
        ((T *)(void *)g_00b74450)->fn_007ff270(1u, 0u, 0u);
        ((T *)(void *)g_00b74450)->fn_007ff270(2u, 0u, 0u);
        ((T *)(void *)g_00b74450)->fn_007ff270(3u, 0u, 0u);
        ((T *)(void *)g_00b74450)->fn_007ff270(4u, 1u, 0u);
        ((T *)(void *)g_00b74450)->fn_007ff270(5u, 0xffffffffu, 0u);
    }
}
