#include "game.h"
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_por_second_b()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *rounds;
    this->field_4c = 0;
    free_table(0);
    rounds = this->fixture_list;
    if (rounds != 0) {
        free_memory((s32)rounds);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *group = (League *)((s32 *)this->child_stages)[i];
        if (group != 0) {
            ((V0_0 *)group)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(por_second_b_source, 510);
        return;
    }
    if (enter_top_group_clubs() == 0) {
        REPORT_ERROR(por_second_b_source, 517);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(por_second_b_source, 524);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(por_second_b_source, 530);
        return;
    }
    for (s32 j = 0; j < 2; j++) {
        create_group_league(j);
    }
    ((V5c_2 *)this)->call();
    officials_2->refresh_competition_officials(this->competition);
}
