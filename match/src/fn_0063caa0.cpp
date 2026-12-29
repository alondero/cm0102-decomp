#include "game.h"
struct T {
    s32 create_two_entries();  // fn_0063c9d0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void ItaC1Super::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    s32 table_a = this->entrant_records;
    this->field_4c = 0;
    if (table_a != 0) {
        free_memory(table_a);
        this->entrant_records = 0;
    }
    s32 table_b = this->field_a3;
    if (table_b != 0) {
        free_memory(table_b);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 entry = ((s32 *)this->rounds)[index];
            if (entry != 0) {
                free_memory(entry);
                ((s32 *)this->rounds)[index] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->create_two_entries() < 0) {
        REPORT_ERROR(ita_c1_super_source, 266);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(ita_c1_super_source, 273);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(ita_c1_super_source, 280);
        return;
    }
}
