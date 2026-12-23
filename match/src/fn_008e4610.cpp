#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u8 scratch[224];
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
struct T {
    s32 fn_004cf5a0(s32 *);
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(u32, u32);
    void fn_008e4610(u32, u32);
};

void T::fn_008e4610(u32 arg1, u32 arg2)
{
    u32 unused_this = (u32)this;
    void *L;
    u32 n;
    u32 record;
    u32 v;
    u32 node;
    u32 p;
    u32 x;
    u32 result;
    record = *(u32 *)g_00ae23bc + *(u32 *)(arg2 + 0x0cu) * 0x6eu;
    Message o_frame_0(0x0fc0u, 0u);
    v = *(u32 *)record;
    ((T *)(void *)&*(u8 *)&o_frame_0)->fn_00785790(0u, v);
    v = *(u32 *)(*(u32 *)(record + 0x04u) + 0x33u);
    ((T *)(void *)&*(u8 *)&o_frame_0)->fn_00785790(1u, v);
    v = *(u32 *)(*(u32 *)(record + 0x08u) + 0x33u);
    ((T *)(void *)&*(u8 *)&o_frame_0)->fn_00785790(2u, v);
    v = *(u32 *)(*(u32 *)(record + 0x0cu) + 0x33u);
    ((T *)(void *)&*(u8 *)&o_frame_0)->fn_00785790(3u, v);
    v = *(u32 *)(arg1 + 0x08u);
    ((T *)(void *)&*(u8 *)&o_frame_0)->fn_00785790(4u, v);
    node = (u32)((T *)(s32 *)*(u32 *)g_00ae1050)->fn_004cf5a0((s32 *)record);
    *(u32 *)g_00ae1080 = node;
    if (node == 0u || (*(u8 *)(node + 0x35u) & 0x3fu) == 5u) {
        p = 0u;
    } else {
        x = *(u32 *)(node + 0x04u);
        p = *(u32 *)g_00ae23b4 + x * 0x245u;
    }
    v = *(u32 *)p;
    ((T *)(void *)&*(u8 *)&o_frame_0)->fn_00785790(5u, v);
    v = *(u32 *)(arg2 + 0x20u);
    ((T *)(void *)&*(u8 *)&o_frame_0)->fn_00785790(6u, v);
    v = *(u32 *)(arg2 + 0x24u);
    ((T *)(void *)&*(u8 *)&o_frame_0)->fn_00785790(7u, v);
    v = *(u32 *)(arg1 + 0x20u);
    ((T *)(void *)&*(u8 *)&o_frame_0)->fn_00785790(8u, v);
    v = *(u32 *)(arg1 + 0x24u);
    ((T *)(void *)&*(u8 *)&o_frame_0)->fn_00785790(9u, v);
    v = (u32)(s32)(s8)*(u8 *)(arg2 + 0x2cu);
    ((T *)(void *)&*(u8 *)&o_frame_0)->fn_00785790(0x0au, v);
    x = *(u32 *)(arg2 + 0x08u);
    p = *(u32 *)g_00ae23b4 + x * 0x245u;
    result = ((T *)(void *)*(u32 *)g_00b7431c)->fn_007861e0((u32)(void *)&*(u8 *)&o_frame_0, p);
    result;
}
