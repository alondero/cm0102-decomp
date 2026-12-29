#include "game.h"
SLOT(35, V8c_0, s32, ());
SLOT(23, V5c_1, void, ());

void League::start_new_season_jap_j2()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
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
    if (((V8c_0 *)(s32)this)->call() == 0) {
        REPORT_ERROR(jap_j2_source, 406);
        return;
    }
    if (collect_division_clubs_jap_j2() == 0) {
        REPORT_ERROR(jap_j2_source, 413);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(jap_j2_source, 419);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(jap_j2_source, 426);
        return;
    }
    ((V5c_1 *)(s32)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
