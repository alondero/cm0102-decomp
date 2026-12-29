#include "game.h"
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_fin_first()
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
        League *stage_object = (League *)((s32 *)this->child_stages)[index];
        if (stage_object != 0) {
            ((V0_0 *)stage_object)->call(1);
        }
    }
    this->current_stage = (Club *)-1;
    free_memory((s32)this->child_stages);
    s32 stage = (s32)this->stage;
    this->year++;
    if (stage > 0) {
        this->child_stages = (char *)allocate(stage * 4);
    } else {
        this->child_stages = 0;
    }
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(fin_first_source, 539);
        return;
    }
    if (select_league_clubs_fin_first() == 0) {
        REPORT_ERROR(fin_first_source, 546);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(fin_first_source, 552);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(fin_first_source, 559);
        return;
    }
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
    create_first_league();
    ((V5c_2 *)this)->call();
}
