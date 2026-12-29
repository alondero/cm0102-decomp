#include "game.h"
struct T {
    s32 build_swe_cup_entries();  // fn_0088d5a0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void SweCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 entries = this->entry_records;
    this->field_4c = 0;
    if (entries != 0) {
        free_memory(entries);
        this->entry_records = 0;
    }
    s32 stage_data = this->field_a3;
    if (stage_data != 0) {
        free_memory(stage_data);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 i = 0; i < this->field_3c; i++) {
            s32 item = ((s32 *)this->round_ties)[i];
            if (item != 0) {
                free_memory(item);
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
    collect_swe_cup_clubs();
    if (((T *)this)->build_swe_cup_entries() < 0) {
        REPORT_ERROR(swe_cup_source, 497);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(swe_cup_source, 504);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(swe_cup_source, 511);
        return;
    }
    for (s8 round = 0; round < 7; round++) {
        build_swe_cup_group(round);
    }
    free_memory(this->entrant_clubs);
    this->entrant_clubs = 0;
    collect_swe_cup_clubs();
    ((V5c_2 *)(s32)this)->call();
    free_memory(this->entrant_clubs);
    this->entrant_clubs = 0;
}
