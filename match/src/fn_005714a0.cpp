#include "game.h"
struct T {
    s32 fn_005712b0();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void EngFaTrophy::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 value = this->field_a7;
    this->field_4c = 0;
    if (value != 0) {
        free_memory(value);
        this->field_a7 = 0;
    }
    s32 value_2 = this->field_a3;
    if (value_2 != 0) {
        free_memory(value_2);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round = ((s32 *)this->rounds)[index];
            if (round != 0) {
                free_memory(round);
                ((s32 *)this->rounds)[index] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->fn_005712b0() < 0) {
        REPORT_ERROR(eng_fa_trophy_source, 435);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(eng_fa_trophy_source, 442);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(eng_fa_trophy_source, 449);
        return;
    }
    ((V5c_2 *)(s32)this)->call();
}
