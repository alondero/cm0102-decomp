#include "match.h"

void fn_005e2eb0(u32, u32, u32, u32);
void fn_005e3fd0(u32, u32, u32);
void fn_005e42b0(u32);
struct T {
    void fn_00402d80();
};

void T::fn_00402d80()
{
    u32 self = (u32)this;
    u16 index;
    u32 table_base;
    u32 saved_200;
    u32 row_slot;
    s16 row;
    u32 scaled;
    u32 nested_offset;
    s16 recursive_index;
    u32 child_offset;
    u32 child_base;
    u32 first;
    u32 second;
    u32 arg3;
    u32 arg2;
    u32 arg1;
    u32 receiver;
    if (*(u32 *)(self + 0xbe9u) == 0u) {
        return;
    }
    index = *(u16 *)(self + 0xb76u);
    if ((s16)index == -1 || (s16)index >= *(s16 *)(self + 0xb74u)) {
        goto after_rows_l;
    }
    do {
        row_slot = self + 0x212u + (u32)(s32)(s16)index * 2u;
        row = *(s16 *)row_slot;
        scaled = (u32)(s32)row * 396u;
        table_base = *(u32 *)(self + 0x208u);
        *(u32 *)(table_base + scaled + 0x188u) = 0u;
        table_base = *(u32 *)(self + 0x208u);
        row = *(s16 *)row_slot;
        nested_offset = (u32)(s32)row * 396u;
        recursive_index = *(s16 *)(table_base + nested_offset + 0x7cu);
        if (recursive_index != -1) {
            child_offset = (u32)(s32)recursive_index * 3057u;
            child_base = *(u32 *)(self + 0x204u);
            ((T *)(child_base + child_offset))->fn_00402d80();
        }
        index = (u16)(index + 1u);
    } while ((s16)index < *(s16 *)(self + 0xb74u));
after_rows_l:;
    saved_200 = *(u32 *)(self + 0x200u);
    *(u32 *)(self + 0xbe9u) = 0u;
    if (saved_200 == 0u) {
        return;
    }
    first = *(u32 *)self;
    second = *(u32 *)(self + 4u);
    fn_005e3fd0(first, second, saved_200);
    saved_200 = *(u32 *)(self + 0x200u);
    fn_005e42b0(saved_200);
    arg3 = *(u32 *)(self + 0xcu);
    arg2 = *(u32 *)(self + 8u);
    arg1 = *(u32 *)(self + 4u);
    receiver = *(u32 *)self;
    *(u32 *)(self + 0x200u) = 0u;
    fn_005e2eb0(receiver, arg1, arg2, arg3);
}
