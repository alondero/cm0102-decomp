#include "game.h"
struct T {
    s32 fn_007d3260();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void PorSuper::reset_fra_super_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *comp_stats;
    s32 table_a = this->entry_records;
    this->field_4c = 0;
    if (table_a != 0) {
        free_memory(table_a);
        this->entry_records = 0;
    }
    s32 table_b = this->field_a3;
    if (table_b != 0) {
        free_memory(table_b);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 entry = ((s32 *)this->round_ties)[index];
            if (entry != 0) {
                free_memory(entry);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    comp_stats = this->field_8;
    if (comp_stats != 0) {
        comp_stats->close_stats_season(1);
    }
    this->field_40++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->fn_007d3260() < 0) {
        REPORT_ERROR(por_super_source, 301);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(por_super_source, 308);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(por_super_source, 315);
        return;
    }
}
