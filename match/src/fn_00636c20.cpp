#include "game.h"
struct T {
    s32 fn_00636a80();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void IreLeinsterCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 entrant_records = this->entrant_records;
    this->field_4c = 0;
    if (entrant_records != 0) {
        free_memory(entrant_records);
        this->entrant_records = 0;
    }
    s32 value = this->field_a3;
    if (value != 0) {
        free_memory(value);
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
    if (((T *)this)->fn_00636a80() < 0) {
        REPORT_ERROR(ire_leinster_cup_source, 359);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(ire_leinster_cup_source, 366);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(ire_leinster_cup_source, 373);
        return;
    }
    ((V5c_2 *)(s32)this)->call();
}
