#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct A2 {
    u8 scratch[224];
    A1 seh;
};
extern "C" u8 g_00b7431c[];
s32 fn_0090cfc0(s32);
struct T {
    void fn_005a7f20(u32, u32, s8);
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(u32, u32);
};

void T::fn_005a7f20(u32 arg0, u32 arg1, s8 arg2)
{
    u32 unused_this = (u32)this;
    u32 v;
    s32 r;
    void *L;
    if (arg0 == 0) {
        return;
    }
    if (*(u32 *)(arg0 + (u32)0x61) == 0) {
        return;
    }
    if (*(u32 *)(arg0 + (u32)0x1a) == 0) {
        return;
    }
    if (*(u32 *)(arg0 + (u32)0x39) == 0) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    if (*(u32 *)(arg1 + (u32)0x61) == 0) {
        return;
    }
    if (*(u32 *)(arg1 + (u32)0x1a) == 0) {
        return;
    }
    Message o_f_0(0x1394u, 0u);
    v = *(u32 *)(arg0 + (u32)0);
    ((T *)(void *)(u8 *)&o_f_0)->fn_00785790(0u, v);
    v = *(u32 *)(*(u32 *)(arg0 + (u32)4) + (u32)0x33);
    ((T *)(void *)(u8 *)&o_f_0)->fn_00785790(1u, v);
    v = *(u32 *)(*(u32 *)(arg0 + (u32)8) + (u32)0x33);
    ((T *)(void *)(u8 *)&o_f_0)->fn_00785790(2u, v);
    v = *(u32 *)(*(u32 *)(arg0 + (u32)0xc) + (u32)0x33);
    ((T *)(void *)(u8 *)&o_f_0)->fn_00785790(3u, v);
    v = *(u32 *)(arg1 + (u32)0);
    ((T *)(void *)(u8 *)&o_f_0)->fn_00785790(4u, v);
    v = *(u32 *)(*(u32 *)(arg1 + (u32)4) + (u32)0x33);
    ((T *)(void *)(u8 *)&o_f_0)->fn_00785790(5u, v);
    v = *(u32 *)(*(u32 *)(arg1 + (u32)8) + (u32)0x33);
    ((T *)(void *)(u8 *)&o_f_0)->fn_00785790(6u, v);
    v = *(u32 *)(*(u32 *)(arg1 + (u32)0xc) + (u32)0x33);
    ((T *)(void *)(u8 *)&o_f_0)->fn_00785790(7u, v);
    ((T *)(void *)(u8 *)&o_f_0)->fn_00785790(8u, (u32)(s32)arg2);
    r = fn_0090cfc0(5);
    ((T *)(void *)(u8 *)&o_f_0)->fn_00785790(9u, (u32)r);
    v = *(u32 *)(arg0 + (u32)0x39);
    ((T *)(void *)*(u32 *)g_00b7431c)->fn_007861e0((u32)(void *)(u8 *)&o_f_0, v);
}
