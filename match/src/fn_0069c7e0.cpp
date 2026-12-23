#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00b7431c[];
struct T {
    void fn_0069c7e0(u32 *, u32 *, u32 *);
    u32 fn_00785790(u32, u32);
    u32 fn_007858c0(s8, s8 *, s8 *);
    u32 fn_00785d40(u32, u32, u32);
};

void T::fn_0069c7e0(u32 *param_1, u32 *param_2, u32 *param_3)
{
    u32 unused_this = (u32)this;
    u8 scratch__0[4];
    u8 *obj;
    u32 v;
    u32 p;
    s32 g;
    Message o_scratch_4(0x1390u, 0u);
    v = *param_1;
    ((T *)(u8 *)&o_scratch_4)->fn_00785790(0u, v);
    v = *param_2;
    ((T *)(u8 *)&o_scratch_4)->fn_00785790(1u, v);
    v = *param_3;
    ((T *)(u8 *)&o_scratch_4)->fn_00785790(2u, v);
    p = *(param_1 + 1);
    v = *(u32 *)((u8 *)p + 0x33);
    ((T *)(u8 *)&o_scratch_4)->fn_00785790(3u, v);
    p = *(param_1 + 2);
    v = *(u32 *)((u8 *)p + 0x33);
    ((T *)(u8 *)&o_scratch_4)->fn_00785790(4u, v);
    p = *(param_1 + 3);
    v = *(u32 *)((u8 *)p + 0x33);
    ((T *)(u8 *)&o_scratch_4)->fn_00785790(5u, v);
    g = *(s32 *)g_00ae2364;
    v = *param_1;
    if ((s32)v >= g - 0x10) {
        p = *(param_1 + 1);
        *(u8 *)&scratch__0 = 7u;
        ((T *)(s32)(u8 *)&o_scratch_4)->fn_007858c0((s8)7, (s8 *)p, (s8 *)(u8 *)&scratch__0);
        ((T *)(u8 *)&o_scratch_4)->fn_00785790(6u, (u32)(s32)(s8)*(u8 *)&scratch__0);
        p = *(param_1 + 2);
        ((T *)(s32)(u8 *)&o_scratch_4)->fn_007858c0((s8)*(u8 *)&scratch__0, (s8 *)p, (s8 *)(u8 *)&scratch__0);
    }
    ((T *)(void *)*(u32 *)g_00b7431c)->fn_00785d40((u32)(u8 *)&o_scratch_4, (u32)param_1, 0u);
}
