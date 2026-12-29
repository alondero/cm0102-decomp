#include "game.h"

KeyNation *KeyNation::init_nation_group(s32 main_only, s32 slots, s32 use_short_name)
{
    s32 self = (s32)this;
    Nation *nation;
    s32 *nation_season_table_2;
    s8 total = 0;
    s8 seen = 0;
    *(s32 *)(self + 5) = main_only;
    *(s32 *)(self + 1) = slots;
    *(s8 *)self = 0;
    *(s32 *)(self + 10) = use_short_name;
    nation_season_table_2 = (s32 *)nation_season_table;
    for (s32 left = 35; left != 0; left--) {
        s32 value = *nation_season_table_2;
        if (value != 0) {
            s8 value_2 = *(s8 *)(value + 284);
            if (value_2 != 0 && (main_only == 0 || (s8)(value_2 & 2) != 0)) {
                total++;
            }
        }
        nation_season_table_2 += 18;
    }
    *(s8 *)(self + 9) = total;
    for (s32 left_2 = 35; left_2 != 0; left_2--) {
        if (*(s32 *)((u32)nation_season_table + *(s8 *)slots * 72) != 0) {
            nation = (Nation *)*(s32 *)((u32)nation_season_table + *(s8 *)slots * 72);
            s8 league_selected = nation->league_selected;
            if (league_selected != 0 && (main_only == 0 || (s8)(league_selected & 2) != 0)) {
                seen++;
                if (seen == (total + 1) / 2) {
                    if (use_short_name != 0) {
                        *(s8 *)self = nation->short_name[0];
                    } else {
                        *(s8 *)self = nation->name[0];
                    }
                }
            }
        }
        slots++;
    }
    return (KeyNation *)self;
}
