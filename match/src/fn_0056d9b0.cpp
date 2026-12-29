#include "game.h"
struct T {
    s32 fn_0056d780();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());
namespace here {
    void fn_009452ca(s32) throw();
}

void EngCharity::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 entry_records = this->entry_records;
    this->field_4c = 0;
    if (entry_records != 0) {
        here::fn_009452ca(entry_records);
        this->entry_records = 0;
    }
    s32 value = this->field_a3;
    if (value != 0) {
        here::fn_009452ca(value);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round_ty = ((s32 *)this->round_ties)[index];
            if (round_ty != 0) {
                here::fn_009452ca(round_ty);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        here::fn_009452ca(this->round_ties);
        this->round_ties = 0;
    }
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->fn_0056d780() < 0) {
        REPORT_ERROR(eng_charity_source, 296);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(eng_charity_source, 303);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(eng_charity_source, 310);
        return;
    }
    ((V5c_2 *)(s32)this)->call();
}
