#include "game.h"
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::start_new_season_conmebol_liber()
{
    char unused[256];
    char unused_2[256];
    char *entry_list;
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
    entry_list = this->entry_list;
    if (entry_list != 0) {
        free_memory((s32)entry_list);
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *child_stage = (League *)((s32 *)this->child_stages)[i];
        if (child_stage != 0) {
            ((V0_0 *)child_stage)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    ((ContractManager2 *)contract_manager)->refresh_conmebol_seeding(0);
    this->is_stage_created = 0;
    if (((V8c_1 *)this)->call() == 0) REPORT_ERROR(conmebol_liber_source, 483);
}
