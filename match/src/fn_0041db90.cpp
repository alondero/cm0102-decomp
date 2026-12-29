#include "game.h"
struct T {
    s32 fn_0041d8d0();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void BelFaCup::reset_for_next_edition()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 entry_records = this->entry_records;
    this->field_4c = 0;
    if (entry_records != 0) {
        free_memory(entry_records);
        this->entry_records = 0;
    }
    s32 value = this->field_a3;
    if (value != 0) {
        free_memory(value);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round_ty = ((s32 *)this->round_ties)[index];
            if (round_ty != 0) {
                free_memory(round_ty);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    stats = this->field_8;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->fn_0041d8d0() < 0) {
        REPORT_ERROR(bel_fa_cup_source, 534);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(bel_fa_cup_source, 541);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(bel_fa_cup_source, 548);
        return;
    }
    ((V5c_2 *)(s32)this)->call();
}
