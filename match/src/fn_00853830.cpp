#include "game.h"
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::start_new_season_spa_lower()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *block;
    this->field_4c = 0;
    free_table(0);
    block = this->fixture_list;
    if (block != 0) {
        free_memory((s32)block);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *stage = (League *)((s32 *)this->child_stages)[i];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(spa_lower_source, 876);
        return;
    }
    if (pick_league_teams_spa_lower() == 0) {
        REPORT_ERROR(spa_lower_source, 883);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(spa_lower_source, 889);
        return;
    }
    officials_2->refresh_competition_officials(this->competition);
}
