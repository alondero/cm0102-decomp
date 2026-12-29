#include "game.h"
struct T {
    s32 fn_0066dc10();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void KorSuperCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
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
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->fn_0066dc10() < 0) {
        REPORT_ERROR(kor_super_cup_source, 308);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(kor_super_cup_source, 315);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(kor_super_cup_source, 322);
        return;
    }
}
