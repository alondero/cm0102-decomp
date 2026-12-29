#include "game.h"
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::start_new_season_wc_europe_league()
{
    u8 frame[4];
    CompStats *compstats;
    char *fixtures;
    this->field_4c = 0;
    free_table(0);
    fixtures = this->fixture_list;
    if (fixtures != 0) {
        free_memory((s32)fixtures);
        this->fixture_list = 0;
    }
    s32 presets = (s32)this->match_list;
    if (presets != 0) {
        ((CompScreens *)presets)->delete_all_items();
        delete_object(presets);
    }
    compstats = this->stats;
    if (compstats != 0) {
        compstats->close_stats_season(1);
    }
    if (this->year < *(u16 *)&game_year) {
        do {
            this->year += 4;
        } while (this->year < *(u16 *)&game_year);
    }
    this->is_stage_created = 0;
    this->has_marked_runners_up = 0;
    collect_entrants_wc_europe_league();
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        s32 stage = ((s32 *)this->child_stages)[i];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    free_memory((s32)this->child_stages);
    s8 host_count = this->host_count;
    if (host_count == 0) {
        this->stage = (char *)11;
    } else {
        if (host_count == 1) {
            this->stage = (char *)10;
        } else {
            if (host_count == 2) {
                this->stage = (char *)10;
            } else {
                if (host_count == 3) {
                    this->stage = (char *)9;
                }
            }
        }
    }
    this->child_stages = (char *)allocate((s32)this->stage * 4);
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)(s32)this)->call() == 0) {
        REPORT_ERROR(wc_europe_league_source, 874);
        return;
    }
    this->match_list = (LinkedList *)(s32)(u32)(new fn_0068d020());
}
