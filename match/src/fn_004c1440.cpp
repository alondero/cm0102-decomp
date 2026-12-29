#include "game.h"
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void ConChamp::start_next_season()
{
    char unused[256];
    char unused_2[256];
    char *result;
    CompStats *comp_stats;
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
    comp_stats = this->field_8;
    if (comp_stats != 0) {
        comp_stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    result = (char *)allocate_zeroed(this->field_3e, 6);
    this->field_a7 = result;
    if (result == 0) {
        REPORT_ERROR(con_champ_source, 388);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(con_champ_source, 395);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(con_champ_source, 402);
        return;
    }
}
