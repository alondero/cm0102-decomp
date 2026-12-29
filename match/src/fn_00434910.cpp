#include "game.h"
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_bra_reg_minas_gerais()
{
    char unused[256];
    char unused_2[256];
    char *new_stages;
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
    free_memory((s32)this->child_stages);
    this->stage = (char *)3;
    new_stages = (char *)allocate(12);
    this->year++;
    this->child_stages = new_stages;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(bra_reg_minas_gerais_source, 468);
        return;
    }
    if (fill_entrant_clubs_bra_reg_minas_gerais() == 0) {
        REPORT_ERROR(bra_reg_minas_gerais_source, 475);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(bra_reg_minas_gerais_source, 481);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(bra_reg_minas_gerais_source, 488);
        return;
    }
    ((V5c_2 *)this)->call();
    officials_2->refresh_competition_officials(this->competition);
}
