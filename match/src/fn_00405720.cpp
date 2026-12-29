#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(13, V34_0, void, (s32));
SLOT(44, Vb0_1, void, (s32));
struct V0_2 {  virtual void call(s32); };
SLOT(35, V8c_3, s32, ());
SLOT(2, V8_4, void, ());
SLOT(23, V5c_5, void, ());

void League::start_new_season_arg_prm()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    ((V34_0 *)(s32)this)->call(1);
    ((Vb0_1 *)(s32)this)->call(1);
    rank_promotion_candidates();
    adjust_club_values(1, 3, -3, 1);
    ((League *)*(s32 *)this->child_stages)->adjust_club_values(1, 3, -3, 1);
    ((League *)((s32 *)*(s32 *)g_00adadfc)[ARGENTINE_SECOND_DIVISION])->adjust_club_values(1, 3, -3, 1);
    this->field_4c = 0;
    free_table(0);
    fixture_list = this->fixture_list;
    if (fixture_list != 0) {
        free_memory((s32)fixture_list);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        s32 child = ((s32 *)this->child_stages)[index];
        if (child != 0) {
            ((V0_2 *)child)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_3 *)(s32)this)->call() == 0) {
        REPORT_ERROR(arg_prm_source, 611);
        return;
    }
    if (pick_league_clubs() == 0) {
        REPORT_ERROR(arg_prm_source, 618);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(arg_prm_source, 624);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(arg_prm_source, 631);
        return;
    }
    create_stages();
    ((V8_4 *)((s32 *)*(s32 *)g_00adadfc)[ARGENTINE_SECOND_DIVISION])->call();
    ((V5c_5 *)(s32)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
