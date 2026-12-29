#include "game.h"
struct T {
    s32 select_league_cup_entrants();  // fn_005dc700
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void GerLgeCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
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
        for (s32 i = 0; i < this->field_3c; i++) {
            s32 round = ((s32 *)this->rounds)[i];
            if (round != 0) {
                free_memory(round);
                ((s32 *)this->rounds)[i] = 0;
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
    if (((T *)this)->select_league_cup_entrants() < 0) {
        REPORT_ERROR(ger_lge_cup_source, 428);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(ger_lge_cup_source, 435);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(ger_lge_cup_source, 442);
        return;
    }
    ((V5c_2 *)(s32)this)->call();
}
