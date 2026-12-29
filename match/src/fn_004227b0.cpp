#include "game.h"
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_bel_third()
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
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        League *child = (League *)((s32 *)this->child_stages)[index];
        if (child != 0) {
            ((V0_0 *)child)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(bel_third_source, 670);
        return;
    }
    if (pick_league_clubs_bel_third() == 0) {
        REPORT_ERROR(bel_third_source, 677);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(bel_third_source, 684);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(bel_third_source, 690);
        return;
    }
    create_second_series();
    ((V5c_2 *)this)->call();
    officials_2->refresh_competition_officials(this->competition);
}
