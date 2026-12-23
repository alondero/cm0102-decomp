#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1d08[];
struct T {
    u32 fn_00896c60(u32, u32, u32, u32);
    void fn_0090d860(u32 *, u32);
};

void T::fn_0090d860(u32 *record, u32 unused_argument)
{
    u8 *self = (u8 *)this;
    u32 index;
    u32 table_address;
    u32 table_value;
    s32 field_index;
    u16 current;
    u16 entry;
    u32 field_address;
    u32 *cursor;
    u32 remaining;
    u32 pointer;
    u32 pointed_value;
    u32 current_value;
    u32 receiver;
    index = (u32)(s32)*(s16 *)g_00b77c7a;
    table_address = index * 0x300u + (u32)g_00b74c26;
    table_value = *(u32 *)table_address;
    if (table_value == 0) {
        field_index = 0x10;
    } else {
        current = *(u16 *)g_00ae2364;
        entry = *(u16 *)table_value;
        field_index = (s16)(u16)(current - entry - 1u);
    }
    field_address = (u32)self + (u32)field_index * 4u + 0x18u;
    *(u32 *)field_address = 0;
    cursor = (u32 *)((u32)record + 0xd7u);
    remaining = 0x32u;
    while (remaining != 0) {
        pointer = *cursor;
        if (pointer != 0) {
            pointed_value = *(u32 *)pointer;
            current_value = *(u32 *)g_00ae2364;
            if ((s32)pointed_value >= (s32)current_value) {
                receiver = *(u32 *)g_00de1d08;
                ((T *)receiver)->fn_00896c60((u32)record, pointer, 1, 1);
                pointer = *cursor;
                receiver = *(u32 *)g_00de1d08;
                ((T *)receiver)->fn_00896c60((u32)record, pointer, 0, 1);
                *cursor = 0;
            }
        }
        ++cursor;
        --remaining;
    }
}
