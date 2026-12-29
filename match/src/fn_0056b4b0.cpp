#include "game.h"
struct T {
    s32 fn_0056b3c0();
};
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(37, V94_2, s32, ());
SLOT(23, V5c_3, void, ());

void EngAutoCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    s32 team_slots = this->team_slots;
    this->field_4c = 0;
    if (team_slots != 0) {
        free_memory(team_slots);
        this->team_slots = 0;
    }
    s32 value = this->field_a3;
    if (value != 0) {
        free_memory(value);
        this->field_a3 = 0;
    }
    s32 entrants = this->entrants;
    if (entrants != 0) {
        free_memory(entrants);
        this->entrants = 0;
    }
    if (this->rounds != 0) {
        for (s32 group = 0; group < this->field_3c; group++) {
            s32 round = ((s32 *)this->rounds)[group];
            if (round != 0) {
                free_memory(round);
                ((s32 *)this->rounds)[group] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    for (s32 index = 0; index <= this->current_stage; index++) {
        s32 stage = ((s32 *)this->stages)[index];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    statistics = this->statistics;
    this->current_stage = -1;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    if (select_cup_entrants() == 0) {
        REPORT_ERROR(eng_auto_cup_source, 494);
        return;
    }
    this->field_b1 = 0;
    if (((T *)this)->fn_0056b3c0() < 0) {
        REPORT_ERROR(eng_auto_cup_source, 504);
        return;
    }
    if (((V8c_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(eng_auto_cup_source, 511);
        return;
    }
    if (((V94_2 *)(s32)this)->call() < 0) {
        REPORT_ERROR(eng_auto_cup_source, 518);
        return;
    }
    create_first_round();
    s32 entrants_2 = this->entrants;
    if (entrants_2 != 0) {
        free_memory(entrants_2);
        this->entrants = 0;
    }
    ((V5c_3 *)(s32)this)->call();
}
