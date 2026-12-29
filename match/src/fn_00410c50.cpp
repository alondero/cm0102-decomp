#include "game.h"
struct T {
    s32 fn_00410a50();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void Cup::start_new_season_in_june()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *entrants;
    if (((DbFiles *)&game_date)->month_index() == 5) {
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
            for (s32 index = 0; index < this->round_count; index++) {
                s32 round_ty = ((s32 *)this->round_ties)[index];
                if (round_ty != 0) {
                    free_memory(round_ty);
                    ((s32 *)this->round_ties)[index] = 0;
                }
            }
            free_memory(this->round_ties);
            this->round_ties = 0;
        }
        stats = this->statistics;
        if (stats != 0) {
            stats->close_stats_season(1);
        }
        this->season_year++;
        this->current_round = 0;
        *(s8 *)&this->table_entries = 0;
        if (((T *)this)->fn_00410a50() < 0) {
            REPORT_ERROR(asia_super_cup_source, 287);
            return;
        }
        if (((V8c_0 *)(s32)this)->call() < 0) {
            REPORT_ERROR(asia_super_cup_source, 294);
            return;
        }
        if (((V94_1 *)(s32)this)->call() < 0) {
            REPORT_ERROR(asia_super_cup_source, 301);
            return;
        }
        advance_to_round(0);
        ((V5c_2 *)(s32)this)->call();
        return;
    }
}
