#include "game.h"
SLOT(41, Va4_0, void, ());
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_wel_first()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    ((Va4_0 *)(s32)this)->call();
    free_table(0);
    fixture_list = this->fixture_list;
    if (fixture_list != 0) {
        free_memory((s32)fixture_list);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    if (((V8c_1 *)(s32)this)->call() == 0) {
        REPORT_ERROR(wel_first_source, 505);
        return;
    }
    if (setup_league_table_wel_first() == 0) {
        REPORT_ERROR(wel_first_source, 512);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(wel_first_source, 518);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(wel_first_source, 525);
        return;
    }
    ((V5c_2 *)(s32)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
