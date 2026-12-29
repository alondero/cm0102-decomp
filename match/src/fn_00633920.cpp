#include "game.h"
struct T {
    s32 fn_006336c0();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void Cup::start_new_season_intertoto_cup()
{
    char unused[256];
    char unused_2[256];
    UefaSeeding *uefa_seeding;
    CompStats *statistics;
    char *entrants;
    entrants = this->entrants;
    this->field_4c = 0;
    if (entrants != 0) {
        free_memory((s32)entrants);
        this->entrants = 0;
    }
    s32 round_table = this->round_table;
    if (round_table != 0) {
        free_memory(round_table);
        this->round_table = 0;
    }
    if (this->round_ties != 0) {
        for (s32 i = 0; i < this->round_count; i++) {
            s32 round_ty = ((s32 *)this->round_ties)[i];
            if (round_ty != 0) {
                free_memory(round_ty);
                ((s32 *)this->round_ties)[i] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->season_year++;
    this->current_round = 0;
    *(s32 *)((s32)this + 178) = 0;
    *(s8 *)&this->table_entries = 0;
    uefa_seeding = g_00de1f58;
    if (uefa_seeding != 0) {
        uefa_seeding->update_uefa_seeding(0);
    }
    if (((T *)this)->fn_006336c0() < 0) {
        REPORT_ERROR(intertoto_cup_source, 489);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(intertoto_cup_source, 496);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(intertoto_cup_source, 503);
        return;
    }
    ((V5c_2 *)(s32)this)->call();
    advance_to_round(0);
}
