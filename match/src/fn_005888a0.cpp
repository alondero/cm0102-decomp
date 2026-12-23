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
    u32 fn_007875e0(u32);
};

void fn_005888a0(u32 a, u32 b)
{
    u32 scratch_base;
    u32 p;
    u32 v;
    if (a == 0) {
        return;
    }
    if (*(u32 *)(a + 0x61u) == 0) {
        return;
    }
    if (b == 0) {
        return;
    }
    if (*(u32 *)(b + 0x61u) == 0) {
        return;
    }
    v = *(u32 *)(a + 0x39u);
    if (v != 0) {
        if (((T *)*(u32 *)g_00b7431c)->fn_007875e0(v) == 0) {
            return;
        }
    }
    Message o_scratch(0x0bcau, 0u);
    v = *(u32 *)a;
    ((T *)(u32)(u8 *)&o_scratch)->fn_00785790(0u, v);
    p = *(u32 *)(a + 4u);
    v = *(u32 *)(p + 0x33u);
    ((T *)(u32)(u8 *)&o_scratch)->fn_00785790(1u, v);
    p = *(u32 *)(a + 8u);
    v = *(u32 *)(p + 0x33u);
    ((T *)(u32)(u8 *)&o_scratch)->fn_00785790(2u, v);
    p = *(u32 *)(a + 0xcu);
    v = *(u32 *)(p + 0x33u);
    ((T *)(u32)(u8 *)&o_scratch)->fn_00785790(3u, v);
    v = *(u32 *)b;
    ((T *)(u32)(u8 *)&o_scratch)->fn_00785790(4u, v);
    p = *(u32 *)(b + 4u);
    v = *(u32 *)(p + 0x33u);
    ((T *)(u32)(u8 *)&o_scratch)->fn_00785790(5u, v);
    p = *(u32 *)(b + 8u);
    v = *(u32 *)(p + 0x33u);
    ((T *)(u32)(u8 *)&o_scratch)->fn_00785790(6u, v);
    p = *(u32 *)(b + 0xcu);
    v = *(u32 *)(p + 0x33u);
    ((T *)(u32)(u8 *)&o_scratch)->fn_00785790(7u, v);
    v = *(u32 *)(a + 0x39u);
    ((T *)*(u32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_scratch, v);
}
