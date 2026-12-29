#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(2, V8_0, void, ());
struct V0_1 {  virtual void call(s32); };
SLOT(35, V8c_2, s32, ());

void League::start_new_season_world_cup()
{
    char unused[256];
    char unused_2[256];
    CompStats *compstats;
    char *fixtures;
    this->field_4c = 0;
    ((V8_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf770])->call();
    ((V8_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf76c])->call();
    ((V8_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf774])->call();
    ((V8_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf778])->call();
    ((V8_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf77c])->call();
    ((V8_0 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf780])->call();
    free_table(0);
    fixtures = this->fixture_list;
    this->team_count = 0;
    this->is_stage_created = 0;
    if (fixtures != 0) {
        free_memory((s32)fixtures);
        this->fixture_list = 0;
    }
    compstats = this->stats;
    if (compstats != 0) {
        compstats->close_stats_season(1);
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        s32 stage = ((s32 *)this->child_stages)[i];
        if (stage != 0) {
            ((V0_1 *)stage)->call(1);
        }
    }
    this->year += 4;
    this->group_index = -1;
    this->current_stage = (Club *)-1;
    this->field_4b = 1;
    collect_entrants_world_cup();
    if (((V8c_2 *)(s32)this)->call() == 0) {
        REPORT_ERROR(world_cup_source, 818);
        return;
    }
    this->table_entries = 0;
}
