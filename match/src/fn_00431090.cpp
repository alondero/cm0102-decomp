#include "game.h"
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_bra_reg_central()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *schedule;
    this->field_4c = 0;
    free_table(0);
    schedule = this->fixture_list;
    if (schedule != 0) {
        free_memory((s32)schedule);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        League *stage = (League *)((s32 *)this->child_stages)[index];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(bra_reg_central_source, 459);
        return;
    }
    if (fill_entrant_clubs_bra_reg_central() == 0) {
        REPORT_ERROR(bra_reg_central_source, 466);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(bra_reg_central_source, 472);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(bra_reg_central_source, 479);
        return;
    }
    ((V5c_2 *)this)->call();
    officials_2->refresh_competition_officials(this->competition);
}
