#include "game.h"

u8 get_stadium_detail_level(Stadium *object)
{
    City *nested;
    if (!object) {
        return 3;
    }
    nested = object->city;
    if (!nested) {
        return 3;
    }
    u32 target = *(u32 *)&nested->name[27];
    if (!target) {
        return 3;
    }
    for (s8 index = 0; index < 0x23; ++index) {
        u32 entry = *(u32 *)((u32)nation_season_table + index * 72u);
        if (entry && *(u8 *)(entry + 0x11cu) && entry == target) {
            return *(u8 *)((u32)nation_slot_details + index * 72u);
        }
    }
    return 3;
}
