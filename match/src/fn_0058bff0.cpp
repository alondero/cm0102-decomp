#include "game.h"
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

s32 League::start_new_season_fifa_confed()
{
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
    s32 index = 0;
    if ((s32)this->current_stage >= 0) {
        do {
            League *group = (League *)((s32 *)this->child_stages)[index];
            if (group != 0) {
                ((V0_0 *)group)->call(1);
            }
            index++;
        } while (index <= (s32)this->current_stage);
    }
    this->year += 2;
    this->current_stage = (Club *)-1;
    this->is_stage_created = 0;
    return ((V8c_1 *)this)->call();
}
