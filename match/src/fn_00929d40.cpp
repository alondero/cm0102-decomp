#include "game.h"
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

u32 League::start_new_season_world_club_champ()
{
    CompStats *compstats;
    char *fixtures;
    this->field_4c = 0;
    free_table(0);
    fixtures = this->fixture_list;
    if (fixtures != 0) {
        free_memory((s32)fixtures);
        this->fixture_list = 0;
    }
    compstats = this->stats;
    if (compstats != 0) {
        compstats->close_stats_season(1);
    }
    s32 i = 0;
    if ((s32)this->current_stage >= 0) {
        do {
            League *stage = (League *)((s32 *)this->child_stages)[i];
            if (stage != 0) {
                ((V0_0 *)stage)->call(1);
            }
            i++;
        } while (i <= (s32)this->current_stage);
    }
    this->year += 2;
    this->current_stage = (Club *)-1;
    host_countries->pick_random_hosts();
    this->is_stage_created = 0;
    return ((V8c_1 *)this)->call();
}
