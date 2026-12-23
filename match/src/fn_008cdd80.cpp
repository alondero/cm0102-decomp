#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00ae2364[];
struct T {
    u32 fn_0068d1b0();
    u32 fn_008c5cf0(u32, u32, u32);
    u32 fn_008cdd80(u32, u32, u32);
};

u32 T::fn_008cdd80(u32 arg1, u32 arg2, u32 arg3)
{
    u8 *self = (u8 *)this;
    u32 index;
    u32 table;
    u32 flags;
    u32 limit;
    u32 signed_index;
    u32 value;
    u32 node;
    u32 entry;
    u32 key;
    u32 entry_key;
    {
    List o_cursor_block;
    if (arg1 != 0) {
        if ((s32)*(u32 *)arg1 >= (s32)*(u32 *)g_00ae2364) {
            goto unlink_fail_l;
        }
    }
    if (arg3 == 0) {
        if (((u32)*(u8 *)(*(u32 *)(self + 0x86e) + *(u32 *)arg1 * 8u) & 1u) == 0) {
            goto unlink_fail_l;
        }
    }
    ((T *)(u32)self)->fn_008c5cf0(arg1, (u32)(u8 *)&o_cursor_block, arg3);
    *(u32 *)((u8 *)&o_cursor_block + 10) = *(u32 *)((u8 *)&o_cursor_block + 2);
    node = ((T *)(u8 *)&o_cursor_block)->fn_0068d1b0();
    while (node != 0) {
        index = *(u32 *)node;
        entry = *(u32 *)(*(u32 *)self + index * 4u);
        if (*(u32 *)(entry + 8u) == *(u32 *)arg2) {
            goto found_l;
        }
        node = ((T *)(u8 *)&o_cursor_block)->fn_0068d1b0();
    }
unlink_fail_l:;
    ;
    }
    return 0;
found_l:;
    ;
    return entry;
}
