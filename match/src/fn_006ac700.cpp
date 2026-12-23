#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];
s32 fn_0090cfc0(s32);
struct T {
    void fn_006ac700(u32, u32, u32);
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(u32, u32);
    u32 fn_007862d0(u32, u32);
    u32 fn_007863f0(u32, u32);
};

void T::fn_006ac700(u32 arg1, u32 arg2, u32 arg3)
{
    u32 unused_this = (u32)this;
    u32 sc;
    u32 esi_obj;
    u32 p;
    u32 v;
    s32 r90;
    if (arg1 != 0u && *(u32 *)(arg1 + 0x57u) != 0u && *(u32 *)(arg1 + 0xcfu) != 0u && arg3 != 0u) {
        Message o_scratch(0x178du, 0u);
        esi_obj = *(u32 *)(arg1 + 0xcfu);
        v = *(u32 *)esi_obj;
        ((T *)(void *)(u32)(u8 *)&o_scratch)->fn_00785790(0u, v);
        p = *(u32 *)(esi_obj + 0x04u);
        v = *(u32 *)(p + 0x33u);
        ((T *)(void *)(u32)(u8 *)&o_scratch)->fn_00785790(1u, v);
        p = *(u32 *)(esi_obj + 0x08u);
        v = *(u32 *)(p + 0x33u);
        ((T *)(void *)(u32)(u8 *)&o_scratch)->fn_00785790(2u, v);
        p = *(u32 *)(esi_obj + 0x0cu);
        v = *(u32 *)(p + 0x33u);
        ((T *)(void *)(u32)(u8 *)&o_scratch)->fn_00785790(3u, v);
        v = *(u32 *)arg1;
        ((T *)(void *)(u32)(u8 *)&o_scratch)->fn_00785790(4u, v);
        p = arg2;
        v = *(u32 *)p;
        ((T *)(void *)(u32)(u8 *)&o_scratch)->fn_00785790(5u, v);
        v = *(u32 *)arg3;
        ((T *)(void *)(u32)(u8 *)&o_scratch)->fn_00785790(6u, v);
        r90 = fn_0090cfc0(5);
        ((T *)(void *)(u32)(u8 *)&o_scratch)->fn_00785790(7u, (u32)r90);
        if ((s16)*(u16 *)(arg1 + 0x80u) < 0x1676) {
            ((T *)(void *)*(u32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_scratch, arg1);
        } else {
            r90 = fn_0090cfc0(3);
            if (r90 != 0) {
                v = *(u32 *)(arg1 + 0x57u);
                ((T *)(void *)*(u32 *)g_00b7431c)->fn_007862d0((u32)(u8 *)&o_scratch, v);
            } else {
                v = *(u32 *)(arg1 + 0x53u);
                ((T *)(void *)*(u32 *)g_00b7431c)->fn_007863f0((u32)(u8 *)&o_scratch, v);
            }
        }
    }
}
