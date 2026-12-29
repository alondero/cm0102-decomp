#include "game.h"
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::start_new_season_euro_champ_qual()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *entry_list;
    LinkedList *match_list;
    char *fixture_list;
    this->field_4c = 0;
    free_table(0);
    fixture_list = this->fixture_list;
    if (fixture_list != 0) {
        free_memory((s32)fixture_list);
        this->fixture_list = 0;
    }
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        League *group = (League *)((s32 *)this->child_stages)[index];
        if (group != 0) {
            ((V0_0 *)group)->call(1);
        }
    }
    match_list = this->match_list;
    this->current_stage = (Club *)-1;
    if (match_list != 0) {
        match_list->clear_list();
    }
    entry_list = this->entry_list;
    if (entry_list != 0) {
        free_memory((s32)entry_list);
        this->entry_list = 0;
        this->entrant_count = 0;
    }
    if (this->year < (u16)game_year) {
        do {
            this->year += 4;
        } while (this->year < (u16)game_year);
    }
    stats = this->stats;
    this->is_stage_created = 0;
    this->field_b5 = 0;
    this->has_marked_runners_up = 0;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    if (((V8c_1 *)this)->call() == 0) REPORT_ERROR(euro_champ_qual_source, 888);
}
