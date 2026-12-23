#include "match.h"
#include "classes.h"
void before() {}

struct cm_seh {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
struct T {
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(void *, void *);
};

void fn_0058a980(u32 *arg1, u32 *arg2, u32 arg3)
{
    u32 *items;
    u32 *p;
    u32 value;
    Message o_buffer(0x0fc2u, 0u);
    items = arg2;
    value = *items;
    ((T *)(u8 *)&o_buffer)->fn_00785790(0, value);
    p = *(u32 **)((u8 *)items + 4);
    value = *(u32 *)((u8 *)p + 0x33);
    ((T *)(u8 *)&o_buffer)->fn_00785790(1, value);
    p = *(u32 **)((u8 *)items + 8);
    value = *(u32 *)((u8 *)p + 0x33);
    ((T *)(u8 *)&o_buffer)->fn_00785790(2, value);
    p = *(u32 **)((u8 *)items + 0x0c);
    value = *(u32 *)((u8 *)p + 0x33);
    ((T *)(u8 *)&o_buffer)->fn_00785790(3, value);
    ((T *)(u8 *)&o_buffer)->fn_00785790(4, arg3);
    value = *arg1;
    ((T *)(u8 *)&o_buffer)->fn_00785790(5, value);
    ((T *)*(void **)g_00b7431c)->fn_007861e0((void *)(u8 *)&o_buffer, (void *)arg1);
}
