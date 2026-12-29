#include "game.h"
struct T {
    s32 pick_league_cup_clubs();  // fn_007f0400
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

s8 Cup::update_for_date_sco_lge_cup(s32 date, s32 allow_setup)
{
    char unused[256];
    char unused_2[256];
    char *entrants;
    if (this->is_active == 0 && g_00de1f58->year == this->season_year && allow_setup != 0) {
        entrants = this->entrants;
        if (entrants != 0) {
            free_memory((s32)entrants);
        }
        s32 round_table = this->round_table;
        if (round_table != 0) {
            free_memory(round_table);
        }
        if (this->round_ties != 0) {
            for (s32 index = 0; index < this->round_count; index++) {
                s32 item = ((s32 *)this->round_ties)[index];
                if (item != 0) {
                    free_memory(item);
                }
            }
            free_memory(this->round_ties);
        }
        this->is_active = 1;
        if (((T *)this)->pick_league_cup_clubs() < 0) {
            REPORT_ERROR(sco_lge_cup_source, 350);
            return 0;
        }
        if (((V8c_0 *)(s32)this)->call() < 0) {
            REPORT_ERROR(sco_lge_cup_source, 357);
            return 0;
        }
        if (((V94_1 *)(s32)this)->call() < 0) {
            REPORT_ERROR(sco_lge_cup_source, 364);
            return 0;
        }
        ((V5c_2 *)(s32)this)->call();
    }
    return update_on_date(date, allow_setup);
}
