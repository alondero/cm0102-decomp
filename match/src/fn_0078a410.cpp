#include "game.h"
struct T {
    s32 fn_0078a1e0();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
namespace here {
    void fn_009452ca(s32) throw();
}

void NirCharity::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    s32 table_a = this->entry_records;
    this->field_4c = 0;
    if (table_a != 0) {
        here::fn_009452ca(table_a);
        this->entry_records = 0;
    }
    s32 table_b = this->field_a3;
    if (table_b != 0) {
        here::fn_009452ca(table_b);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 entry = ((s32 *)this->round_ties)[index];
            if (entry != 0) {
                here::fn_009452ca(entry);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        here::fn_009452ca(this->round_ties);
        this->round_ties = 0;
    }
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->fn_0078a1e0() < 0) {
        REPORT_ERROR(nir_charity_source, 293);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(nir_charity_source, 300);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(nir_charity_source, 307);
        return;
    }
}
