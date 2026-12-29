#include "game.h"
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_sco_first()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixtures;
    this->field_4c = 0;
    free_table(0);
    fixtures = this->fixture_list;
    if (fixtures != 0) {
        free_memory((s32)fixtures);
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
    this->current_stage = (Club *)-1;
    free_memory((s32)this->child_stages);
    this->year++;
    if (this->year == 1999) {
        this->stage = (char *)1;
    } else {
        this->stage = 0;
    }
    s32 stage_count = (s32)this->stage;
    if (stage_count > 0) {
        this->child_stages = (char *)allocate(stage_count * 4);
    } else {
        this->child_stages = 0;
    }
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(sco_first_source, 510);
        return;
    }
    if (add_division_teams_sco_first() == 0) {
        REPORT_ERROR(sco_first_source, 517);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(sco_first_source, 523);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(sco_first_source, 530);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
