#include "game.h"
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void SpaCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    char *result;
    CompStats *stats;
    char *entrants;
    entrants = this->field_a7;
    this->field_4c = 0;
    if (entrants != 0) {
        free_memory((s32)entrants);
        this->field_a7 = 0;
    }
    s32 rounds = this->field_a3;
    if (rounds != 0) {
        free_memory(rounds);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 i = 0; i < this->field_3c; i++) {
            s32 round_data = ((s32 *)this->round_ties)[i];
            if (round_data != 0) {
                free_memory(round_data);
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
    result = (char *)allocate_zeroed(this->team_count, 6);
    this->field_a7 = result;
    if (result == 0) {
        REPORT_ERROR(spa_cup_source, 734);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(spa_cup_source, 742);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(spa_cup_source, 749);
        return;
    }
    ((V5c_2 *)(s32)this)->call();
}
