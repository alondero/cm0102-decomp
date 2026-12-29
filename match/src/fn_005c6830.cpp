#include "game.h"

s32 Friendly::find_current_page_slot()
{
    s32 base_2 = (s32)this;
    u32 *rec;
    s32 table_byte = (s32)current_page;
    table_byte = table_byte * 3;
    table_byte = table_byte * 256;
    u32 entry = *(u32 *)((u32)page_managers + (u32)table_byte);
    if (entry == 0) {
        return 0;
    }
    u32 target = *(u32 *)(entry + 0x39);
    if (target == 0) {
        return 0;
    }
    u32 base = (u32)base_2;
    for (s16 i = 0; i < 0x7f; i++) {
        u32 slot = *(u32 *)((u32)(u32 *)(base + 105 * (u32)i) + 0xb1);
        if (slot == 0) {
            continue;
        }
        if (slot != target) {
            continue;
        }
        if (*(u32 *)((u32)(u32 *)(base + 105 * (u32)i) + 0xda) == 0) {
            continue;
        }
        return (s32)(base + 105 * (u32)i + 0xb1);
    }
    return 0;
}
