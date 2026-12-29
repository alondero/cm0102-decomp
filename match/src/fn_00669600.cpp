#include "game.h"

Nation *get_main_nation()
{
    Nation *nation;
    Nation **nation_season_table_2;
    Nation *main_nation_2;
    main_nation_2 = main_nation;
    if (main_nation_2 == 0) {
        nation_season_table_2 = (Nation **)nation_season_table;
        do {
            nation = *nation_season_table_2;
            if (nation != 0 && (s8)(nation->league_selected & 2) != 0) {
                return nation;
            }
            nation_season_table_2 += 18;
        } while ((s32)nation_season_table_2 < (s32)(u32)&active_nation_count);
        return 0;
    }
    return main_nation_2;
}
