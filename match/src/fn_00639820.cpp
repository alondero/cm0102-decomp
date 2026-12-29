#include "game.h"
struct T {
    s32 fn_00639670();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void IrePresCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    char *entrants;
    entrants = this->entrants;
    this->field_4c = 0;
    if (entrants != 0) {
        free_memory((s32)entrants);
        this->entrants = 0;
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
    if (((T *)this)->fn_00639670() < 0) {
        REPORT_ERROR(ire_pres_cup_source, 333);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(ire_pres_cup_source, 340);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(ire_pres_cup_source, 347);
        return;
    }
}
