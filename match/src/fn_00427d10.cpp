#include "game.h"
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void BraCup::reset_for_next_edition()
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
    stats = this->field_8;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->field_40++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (create_entry_records() < 0) {
        REPORT_ERROR(bra_cup_source, 393);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(bra_cup_source, 400);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(bra_cup_source, 407);
        return;
    }
    ((V5c_2 *)(s32)this)->call();
}
