#include "game.h"
struct T {
    s32 fn_00517bb0();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());
namespace here {
    void fn_009452ca(s32) throw();
}

void CroCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    s32 entrant_records = this->entrant_records;
    this->field_4c = 0;
    if (entrant_records != 0) {
        here::fn_009452ca(entrant_records);
        this->entrant_records = 0;
    }
    s32 value = this->field_a3;
    if (value != 0) {
        here::fn_009452ca(value);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 round = 0; round < this->field_3c; round++) {
            s32 round_2 = ((s32 *)this->rounds)[round];
            if (round_2 != 0) {
                here::fn_009452ca(round_2);
                ((s32 *)this->rounds)[round] = 0;
            }
        }
        here::fn_009452ca(this->rounds);
        this->rounds = 0;
    }
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    *(s16 *)&this->year += 1;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->fn_00517bb0() < 0) {
        REPORT_ERROR(cro_cup_source, 421);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(cro_cup_source, 428);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(cro_cup_source, 435);
        return;
    }
    ((V5c_2 *)(s32)this)->call();
}
