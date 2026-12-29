#include "game.h"
struct T {
    s32 set_up_qualifying_entrants();  // fn_00910120
};
struct V0_0 {  virtual void call(s32); };
SLOT(23, V5c_1, void, ());
SLOT(35, V8c_2, s32, ());
SLOT(37, V94_3, s32, ());

void WcAfricanCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *seeding;
    s32 entrants = this->entry_records;
    this->field_4c = 0;
    if (entrants != 0) {
        free_memory(entrants);
        this->entry_records = 0;
    }
    if (this->field_a3 != 0) {
        free_memory(this->field_a3);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 i = 0; i < this->field_3c; i++) {
            if (((s32 *)this->round_ties)[i] != 0) {
                free_memory(((s32 *)this->round_ties)[i]);
                ((s32 *)this->round_ties)[i] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    free_memory((s32)this->entrant_clubs);
    for (s32 j = 0; j <= this->current_stage; j++) {
        if (((s32 *)this->stages)[j] != 0) {
            ((V0_0 *)((s32 *)this->stages)[j])->call(1);
        }
    }
    free_memory(this->stages);
    seeding = this->statistics;
    this->current_stage = -1;
    if (seeding != 0) {
        seeding->close_stats_season(1);
    }
    while (this->year < *(u16 *)&game_year) {
        this->year += 4;
    }
    this->field_ab = 0;
    this->field_45 = 1;
    this->field_b1 = 0;
    if (gather_african_entrants() == 0) {
        REPORT_ERROR(wc_african_cup_source, 874);
        return;
    }
    if (this->format != 0 && this->format != 3) {
        if (this->format == 1) {
            this->stage_count = 4;
        } else {
            this->stage_count = 7;
        }
    } else {
        this->stage_count = 5;
    }
    this->stages = allocate(this->stage_count * 4);
    ((V5c_1 *)(s32)this)->call();
    if (((T *)this)->set_up_qualifying_entrants() < 0) {
        REPORT_ERROR(wc_african_cup_source, 895);
        return;
    }
    if (((V8c_2 *)(s32)this)->call() < 0) {
        REPORT_ERROR(wc_african_cup_source, 902);
        return;
    }
    if (((V94_3 *)(s32)this)->call() < 0) {
        REPORT_ERROR(wc_african_cup_source, 909);
        return;
    }
}
