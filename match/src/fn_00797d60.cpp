#include "game.h"
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, void, ());

void League::start_new_season_oceania_club_champ()
{
    CompStats *stats;
    char *stage_list;
    this->field_4c = 0;
    free_table(0);
    stage_list = this->fixture_list;
    if (stage_list != 0) {
        free_memory((s32)stage_list);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    s32 i = 0;
    if ((s32)this->current_stage >= 0) {
        do {
            League *group = (League *)((s32 *)this->child_stages)[i];
            if (group != 0) {
                ((V0_0 *)group)->call(1);
            }
            i++;
        } while (i <= (s32)this->current_stage);
    }
    this->year += 2;
    this->current_stage = (Club *)-1;
    this->is_stage_created = 0;
    host_countries->fix_duplicate_host();
    ((V8c_1 *)this)->call();
}
