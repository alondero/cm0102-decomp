#include "game.h"

float PlayerStats::get_season_figure(Player *player, s8 which)
{
    char unused[256];
    char unused_2[256];
    s16 *record;
    if (player == 0) {
        REPORT_ERROR(player_stats_source, 3311);
        return 0.0f;
    }
    record = (s16 *)(*(s32 *)player * 39 + (s32)this->season_records);
    switch (which) {
    default:
        REPORT_ERROR(player_stats_source, 3335);
        return 0.0f;
    case 2:
        return (float)record[17];
    case 1:
        return (float)record[16];
    }
    left_button_down = 0;
    return 0.0f;
}
