#include "game.h"
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void IreChalCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    s32 entrants = this->entrants;
    this->field_4c = 0;
    if (entrants != 0) {
        free_memory(entrants);
        this->entrants = 0;
    }
    s32 value = this->field_a3;
    if (value != 0) {
        free_memory(value);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 round = 0; round < this->field_3c; round++) {
            s32 round_2 = ((s32 *)this->rounds)[round];
            if (round_2 != 0) {
                free_memory(round_2);
                ((s32 *)this->rounds)[round] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    *(s16 *)&this->year += 1;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (draw_cup_entrants() < 0) {
        REPORT_ERROR(ire_chal_cup_source, 452);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(ire_chal_cup_source, 459);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(ire_chal_cup_source, 466);
        return;
    }
    ((V5c_2 *)(s32)this)->call();
}
