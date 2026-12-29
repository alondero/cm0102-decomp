#include "match.h"

extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 current_page[];  // g_00b77c7a
extern "C" u8 tactics_manager[];  // g_00de1d08
struct T {
    u32 remove_player_from_tactics(u32, u32, u32, u32);  // fn_00896c60
    void remove_virtual_players(u32 *, u32);  // fn_0090d860
};

void T::remove_virtual_players(u32 *record, u32 unused_argument)
{
    u8 *self = (u8 *)this;
    s32 field_index;
    u32 *cursor;
    u32 index = (u32)(s32)*(s16 *)current_page;
    u32 table_address = index * 0x300u + (u32)page_managers;
    u32 table_value = *(u32 *)table_address;
    if (table_value == 0) {
        field_index = 0x10;
    } else {
        u16 current = *(u16 *)person_count;
        u16 entry = *(u16 *)table_value;
        field_index = (s16)(u16)(current - entry - 1u);
    }
    u32 field_address = (u32)self + (u32)field_index * 4u + 0x18u;
    *(u32 *)field_address = 0;
    cursor = (u32 *)((u32)record + 0xd7u);
    u32 remaining = 0x32u;
    while (remaining != 0) {
        u32 pointer = *cursor;
        if (pointer != 0) {
            u32 pointed_value = *(u32 *)pointer;
            u32 current_value = *(u32 *)person_count;
            if ((s32)pointed_value >= (s32)current_value) {
                u32 receiver = *(u32 *)tactics_manager;
                ((T *)receiver)->remove_player_from_tactics((u32)record, pointer, 1, 1);
                pointer = *cursor;
                receiver = *(u32 *)tactics_manager;
                ((T *)receiver)->remove_player_from_tactics((u32)record, pointer, 0, 1);
                *cursor = 0;
            }
        }
        ++cursor;
        --remaining;
    }
}
