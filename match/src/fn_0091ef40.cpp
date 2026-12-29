#include "game.h"
struct V0_0 {  virtual void call(s32); };
SLOT(23, ListEntrants, void, ());
SLOT(35, GetSlot34Value, s32, ());

void League::start_new_season_wc_oceania_league()
{
    char unused[256];
    char unused_2[256];
    CompStats *compstats;
    char *entrant_block;
    char *fixtures;
    this->field_4c = 0;
    free_table(0);
    fixtures = this->fixture_list;
    if (fixtures != 0) {
        free_memory((s32)fixtures);
        this->fixture_list = 0;
    }
    entrant_block = (char *)*(s32 *)((s32)this + 239);
    if (entrant_block != 0) {
        free_memory((s32)entrant_block);
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *stage = (League *)((s32 *)this->child_stages)[i];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    free_memory((s32)this->child_stages);
    compstats = this->stats;
    this->current_stage = (Club *)-1;
    if (compstats != 0) {
        compstats->close_stats_season(1);
    }
    if (this->year < (u16)game_year) {
        do {
            this->year += 4;
        } while (this->year < (u16)game_year);
    }
    this->is_stage_created = 0;
    this->current_stage = (Club *)-1;
    collect_entrants_wc_oceania_league();
    ((ListEntrants *)this)->call();
    this->stage = (char *)3;
    this->child_stages = (char *)allocate(12);
    if (((GetSlot34Value *)this)->call() == 0) {
        REPORT_ERROR(wc_oceania_league_source, 773);
        return;
    }
    if (setup_league_table_wc_oceania_league() == 0) {
        REPORT_ERROR(wc_oceania_league_source, 780);
        return;
    }
}
