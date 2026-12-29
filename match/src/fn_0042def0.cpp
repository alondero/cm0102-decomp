#include "game.h"
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_bra_nat_third()
{
    char unused[256];
    char unused_2[256];
    char *club_list;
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
    this->current_stage = (Club *)-1;
    free_memory((s32)this->child_stages);
    s32 stage_2 = (s32)this->stage;
    this->year++;
    if (stage_2 > 0) {
        this->child_stages = (char *)allocate(stage_2 * 4);
    } else {
        this->child_stages = 0;
    }
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(bra_nat_third_source, 514);
        return;
    }
    if (fill_entrant_clubs_bra_nat_third() == 0) {
        REPORT_ERROR(bra_nat_third_source, 521);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(bra_nat_third_source, 527);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(bra_nat_third_source, 534);
        return;
    }
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
    for (s32 group = 0; group < 7; group++) {
        create_group_stage_bra_nat_third(group);
    }
    ((V5c_2 *)this)->call();
    club_list = this->entry_list;
    if (club_list != 0) {
        free_memory((s32)club_list);
    }
    this->entry_list = 0;
}
