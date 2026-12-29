#include "game.h"
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_ger_regional()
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
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *child_stage = (League *)((s32 *)this->child_stages)[i];
        if (child_stage != 0) {
            ((V0_0 *)child_stage)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(ger_regional_source, 434);
        return;
    }
    if (load_north_regional_teams() == 0) {
        REPORT_ERROR(ger_regional_source, 441);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(ger_regional_source, 448);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(ger_regional_source, 454);
        return;
    }
    build_second_regional_group(0);
    ((V5c_2 *)this)->call();
    officials_2->refresh_competition_officials(this->competition);
}
