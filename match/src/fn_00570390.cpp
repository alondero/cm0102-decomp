#include "game.h"
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void EngFaCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    char *result;
    CompStats *statistics;
    char *text;
    text = this->field_a7;
    this->field_4c = 0;
    if (text != 0) {
        free_memory((s32)text);
        this->field_a7 = 0;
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
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year++;
    this->field_ac = 0;
    this->field_ab = 0;
    this->field_b1 = 0;
    this->field_45 = 0;
    this->field_b2 = 0;
    result = (char *)allocate_zeroed(this->team_count, 6);
    this->field_a7 = result;
    if (result == 0) {
        REPORT_ERROR(eng_fa_cup_source, 882);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(eng_fa_cup_source, 889);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(eng_fa_cup_source, 896);
        return;
    }
}
