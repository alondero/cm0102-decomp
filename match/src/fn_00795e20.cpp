#include "match.h"
#include "classes.h"
void before() {}

struct cm_seh_00795e20 {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
struct T {
    u32 fn_00785790(u32, u32);
    u32 fn_00785d40(u32, u32, u32);
    void fn_00795e20(s32, s32 *);
};

void T::fn_00795e20(s32 param1, s32 *param2)
{
    u32 unused_this = (u32)this;
    s32 index;
    s32 limit;
    u32 table;
    u32 row_index;
    s32 target_row;
    u32 row;
    u32 pointer;
    u32 value;
    s8 parameter_byte;
    Message o_local(0x1393, 0);
    if (param1 < 0 || param1 >= 0x10 || (u32)param2 == 0) {
        return;
    }
    index = *param2;
    if (index < 0) {
        return;
    }
    limit = *(s32 *)g_00ae2364;
    if ((s32)(u32)index > (s32)((u32)limit - 1u)) {
        return;
    }
    table = *(u32 *)g_00ae23bc;
    target_row = table + ((u32)limit - (u32)param1 - 1u) * 0x6eu;
    ((T *)(void *)(u8 *)&o_local)->fn_00785790(0, (u32)index);
    ((T *)(void *)(u8 *)&o_local)->fn_00785790(1, (u32)(s32)*(s8 *)((u8 *)param2 + 0x113));
    index = *param2;
    table = *(u32 *)g_00ae23bc;
    row = table + (u32)index * 0x6eu;
    pointer = *(u32 *)(row + 4);
    value = *(u32 *)(pointer + 0x33);
    ((T *)(void *)(u8 *)&o_local)->fn_00785790(2, value);
    pointer = *(u32 *)(row + 8);
    value = *(u32 *)(pointer + 0x33);
    ((T *)(void *)(u8 *)&o_local)->fn_00785790(3, value);
    pointer = *(u32 *)(row + 0x0c);
    value = *(u32 *)(pointer + 0x33);
    ((T *)(void *)(u8 *)&o_local)->fn_00785790(4, value);
    ((T *)(void *)*(u32 *)g_00b7431c)->fn_00785d40((u32)(u8 *)&o_local, target_row, 0);
}
