#include "game.h"
struct T {
    s32 pick_russian_cup_clubs();  // fn_007e99a0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());
namespace here {
    void fn_009452ca(s32) throw();
}

void RusCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 value = this->field_a7;
    this->field_4c = 0;
    if (value != 0) {
        here::fn_009452ca(value);
        this->field_a7 = 0;
    }
    s32 value_2 = this->field_a3;
    if (value_2 != 0) {
        here::fn_009452ca(value_2);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round = ((s32 *)this->rounds)[index];
            if (round != 0) {
                here::fn_009452ca(round);
                ((s32 *)this->rounds)[index] = 0;
            }
        }
        here::fn_009452ca(this->rounds);
        this->rounds = 0;
    }
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->pick_russian_cup_clubs() < 0) {
        REPORT_ERROR(rus_cup_source, 462);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(rus_cup_source, 469);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(rus_cup_source, 476);
        return;
    }
    ((V5c_2 *)(s32)this)->call();
}
