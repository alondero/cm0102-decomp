#include "game.h"
SLOT(35, V8c_0, s32, ());

void League::start_new_season_wc_south_american_league()
{
    char unused[256];
    char unused_2[256];
    this->field_4c = 0;
    free_table(0);
    if (this->fixture_list != 0) {
        free_memory((s32)this->fixture_list);
        this->fixture_list = 0;
    }
    if (this->stats != 0) {
        this->stats->close_stats_season(1);
    }
    if (this->year < *(u16 *)&game_year) {
        do {
            this->year += 4;
        } while (this->year < *(u16 *)&game_year);
    }
    this->is_stage_created = 0;
    count_host_nations();
    if (((V8c_0 *)(s32)this)->call() == 0) {
        REPORT_ERROR(wc_south_american_league_source, 737);
        return;
    }
    if (setup_entrant_table() == 0) {
        REPORT_ERROR(wc_south_american_league_source, 744);
        return;
    }
}
