#include "match.h"
#include "classes.h"
void before() {}

struct cm_frame_0048ea40 {
    u8 scratch[224];
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
struct T {
    u32 fn_0048ea40(u32 *, u32);
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(u32, u32);
    u32 fn_007875e0(s32);
};

u32 T::fn_0048ea40(u32 *param_2, u32 param_3)
{
    s32 param_1 = (s32)this;
    u32 self;
    u32 buf;
    u32 eax;
    u32 p;
    u32 v;
    self = (u32)param_1;
    *(u32 *)g_00b7431c;
    eax = ((T *)*(u32 *)g_00b7431c)->fn_007875e0((s32)param_2);
    if (eax != 0) {
        Message o_frame_0(0x1f, 0);
        eax = *param_2;
        ((T *)(void *)(u32)(u8 *)&o_frame_0)->fn_00785790(0, eax);
        p = *(u32 *)(self + 4);
        v = *(u32 *)p;
        ((T *)(void *)(u32)(u8 *)&o_frame_0)->fn_00785790(1, v);
        eax = param_3;
        ((T *)(void *)(u32)(u8 *)&o_frame_0)->fn_00785790(2, eax);
        v = (u32)(s32)*(s16 *)(self + 0x40);
        ((T *)(void *)(u32)(u8 *)&o_frame_0)->fn_00785790(3, v);
        p = *(u32 *)g_00b7431c;
        eax = ((T *)(void *)p)->fn_007861e0((u32)(u8 *)&o_frame_0, (u32)param_2);
    }
    return eax;
}
