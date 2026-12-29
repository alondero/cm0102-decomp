#include "game.h"

u8 get_club_detail_level(Club *obj)
{
    Nation *wanted;
    Nation *record;
    wanted = obj->nation;
    if (wanted != 0u) {
        for (s8 index = 0u; (s32)index < 0x23; index = (u8)(index + 1u)) {
            record = (Nation *)*(u32 *)((u32)nation_season_table + (u32)index * 0x48u);
            if (record != 0u) {
                u8 flag = record->league_selected;
                if (flag != 0u && record == wanted) {
                    return *(u8 *)((u32)nation_slot_details + (u32)index * 0x48u);
                }
            }
        }
    }
    u32 ret = is_human_club(obj);
    u32 negated = 0u - ret;
    u16 low = ret != 0u ? 0u : 3u;
    return low;
}
