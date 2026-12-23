#include "match.h"
#include "classes.h"
void before() {}

struct cm_seh_frame {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
struct T {
    void fn_004d64e0(u32, u32);
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(u32, u32);
    u32 fn_007875e0(u32);
};

void T::fn_004d64e0(u32 param_1, u32 param_2)
{
    u32 unused_this = (u32)this;
    u32 eax_result;
    eax_result = 0u;
    *(u32 *)g_00b7431c;
    if (((T *)*(u32 *)g_00b7431c)->fn_007875e0(param_2) != 0) {
        Message o_local(0x00000bc4u, 0u);
        ((T *)(void *)(u8 *)&o_local)->fn_00785790(0u, *(u32 *)param_1);
        ((T *)(void *)(u8 *)&o_local)->fn_00785790(1u, *(u32 *)(*(u32 *)(param_1 + 4u) + 0x33u));
        ((T *)(void *)(u8 *)&o_local)->fn_00785790(2u, *(u32 *)(*(u32 *)(param_1 + 8u) + 0x33u));
        ((T *)(void *)(u8 *)&o_local)->fn_00785790(3u, *(u32 *)(*(u32 *)(param_1 + 0xcu) + 0x33u));
        ((T *)(void *)(u8 *)&o_local)->fn_00785790(4u, *(u32 *)param_2);
        eax_result = ((T *)(void *)*(u32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_local, param_2);
    }
    eax_result;
}
