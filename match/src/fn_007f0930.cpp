#include "game.h"
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void ScoLgeCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    char *slots;
    CompStats *stats;
    char *entrants;
    entrants = this->field_a7;
    this->field_4c = 0;
    if (entrants != 0) {
        free_memory((s32)entrants);
        this->field_a7 = 0;
    }
    s32 fixtures = this->field_a3;
    if (fixtures != 0) {
        free_memory(fixtures);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 i = 0; i < this->field_3c; i++) {
            s32 list = ((s32 *)this->round_ties)[i];
            if (list != 0) {
                free_memory(list);
                ((s32 *)this->round_ties)[i] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    this->field_45 = 0;
    this->team_count = 40;
    slots = (char *)allocate_zeroed(40, 6);
    this->field_a7 = slots;
    if (slots == 0) {
        REPORT_ERROR(sco_lge_cup_source, 641);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(sco_lge_cup_source, 648);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(sco_lge_cup_source, 655);
        return;
    }
}
