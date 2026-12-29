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
    Nation *target = (Nation *)*(u32 *)&nested->name[27];
    if (!target) {
        return 3;
    }
    for (s8 index = 0; index < 0x23; ++index) {
        Nation *entry = (Nation *)*(u32 *)((u32)nation_season_table + index * 72u);
        if (entry && entry->league_selected && entry == target) {
            return *(u8 *)((u32)nation_slot_details + index * 72u);
        }
    }
    return 3;
}
