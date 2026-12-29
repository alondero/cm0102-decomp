#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(2, V8_0, void, ());
struct V0_1 {  virtual void call(s32); };
SLOT(35, V8c_2, s32, ());

void League::start_new_season_euro_champ()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    ((V8_0 *)((s32 *)*(s32 *)g_00adadfc)[EUROPEAN_CHAMPIONSHIP_QUALIFYING])->call();
    free_table(0);
    fixture_list = this->fixture_list;
    this->team_count = 0;
    this->is_stage_created = 0;
    if (fixture_list != 0) {
        free_memory((s32)fixture_list);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        League *group = (League *)((s32 *)this->child_stages)[index];
        if (group != 0) {
            ((V0_1 *)group)->call(1);
        }
    }
    this->year += 4;
    this->group_index = -1;
    this->current_stage = (Club *)-1;
    free_memory((s32)this->qualified);
    this->qualified = 0;
    init_qualified_clubs();
    if (((V8c_2 *)this)->call() == 0) {
        REPORT_ERROR(euro_champ_source, 643);
        return;
    }
    this->table_entries = 0;
}
