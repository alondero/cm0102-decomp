#include "game.h"

s32 is_club_in_main_table(Club *club)
{
    s32 competition = g_00ad9c5c;
    if (competition == 0) {
        s16 active_nation_count_2 = active_nation_count;
        s16 index = 0;
        if (active_nation_count_2 > 0) {
            s32 value = g_009cfa0c;
            while (index < active_nation_count_2) {
                s32 value_2 = index * 72;
                s32 value_3 = *(s32 *)((u32)nation_slot_continents + value_2);
                if (value_3 != 0 && *(s32 *)value_3 == value && *(s32 *)((u32)nation_season_table + value_2) == 0) {
                    competition = *(s32 *)*(s32 *)((u32)nation_competition_lists + index * 72);
                    g_00ad9c5c = competition;
                    break;
                }
                index++;
            }
        }
    }
    s16 row = 0;
    s32 group = *(s32 *)*(s32 *)(competition + 12);
    if (*(s16 *)(competition + 62) > 0) {
        while (row < *(s16 *)(competition + 62)) {
            s32 value_4 = row * 6;
            if (*(s32 *)(*(s32 *)(competition + 167) + value_4) == (s32)club || *(s32 *)(value_4 + *(s32 *)(group + 167)) == (s32)club) {
                return 1;
            }
            row++;
        }
    }
    return 0;
}
