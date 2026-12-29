#include "game.h"
SLOT(35, V8c_0, s32, ());
SLOT(23, V5c_1, void, ());

void League::start_new_season_ita_ser_b()
{
    char unused[256];
    char unused_2[256];
    char *child_stages;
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
    child_stages = this->child_stages;
    if (child_stages != 0) {
        free_memory((s32)child_stages);
    }
    this->year++;
    this->child_stages = 0;
    this->stage = 0;
    this->current_stage = (Club *)-1;
    this->field_4c = 1;
    if (((V8c_0 *)(s32)this)->call() == 0) {
        REPORT_ERROR(ita_ser_b_source, 524);
        return;
    }
    if (pick_division_clubs_ita_ser_b() == 0) {
        REPORT_ERROR(ita_ser_b_source, 531);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(ita_ser_b_source, 537);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(ita_ser_b_source, 544);
        return;
    }
    ((V5c_1 *)(s32)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
