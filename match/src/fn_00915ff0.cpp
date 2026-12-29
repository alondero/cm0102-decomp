#include "game.h"
struct V0_0 {  virtual void call(s32); };
SLOT(23, V5c_1, void, ());
SLOT(35, V8c_2, s32, ());
SLOT(37, V94_3, s32, ());

void WcConcacafCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *compstats;
    s32 entrant_block = this->entrant_records;
    this->field_4c = 0;
    if (entrant_block != 0) {
        free_memory(entrant_block);
        this->entrant_records = 0;
    }
    if (this->field_a3 != 0) {
        free_memory(this->field_a3);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 i = 0; i < this->field_3c; i++) {
            if (((s32 *)this->rounds)[i] != 0) {
                free_memory(((s32 *)this->rounds)[i]);
                ((s32 *)this->rounds)[i] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    if (this->entrant_list != 0) {
        free_memory((s32)this->entrant_list);
    }
    for (s32 j = 0; j <= this->current_stage; j++) {
        if (((s32 *)this->stages)[j] != 0) {
            ((V0_0 *)((s32 *)this->stages)[j])->call(1);
        }
    }
    compstats = this->statistics;
    this->field_2c = 7;
    this->current_stage = -1;
    if (compstats != 0) {
        compstats->close_stats_season(1);
    }
    this->field_45 = 1;
    if (this->year < *(u16 *)&game_year) {
        do {
            this->year += 4;
        } while (this->year < *(u16 *)&game_year);
    }
    this->field_ab = 0;
    this->field_b1 = 0;
    if (collect_entrants() == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1055);
        return;
    }
    ((V5c_1 *)(s32)this)->call();
    if (setup_entrant_records() == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1065);
        return;
    }
    if (((V8c_2 *)(s32)this)->call() == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1072);
        return;
    }
    if (((V94_3 *)(s32)this)->call() == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1079);
        return;
    }
    build_first_round_groups();
}
