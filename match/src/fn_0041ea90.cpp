#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());
struct T {
    void split_second_division();  // fn_0041ef70
};

void League::start_new_season_bel_first()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    ((Vb0_0 *)(s32)this)->call(1);
    apply_promotion_and_relegation();
    ((T *)this)->split_second_division();
    adjust_club_values(1, 3, -3, 1);
    ((League *)((s32 *)*(s32 *)g_00adadfc)[BELGIAN_SECOND_DIVISION])->adjust_club_values(2, -3, 3, 0);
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
    this->year++;
    if (((V8c_1 *)(s32)this)->call() == 0) {
        REPORT_ERROR(bel_first_source, 431);
        return;
    }
    if (pick_league_clubs_bel_first() == 0) {
        REPORT_ERROR(bel_first_source, 438);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(bel_first_source, 444);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(bel_first_source, 451);
        return;
    }
    ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[BELGIAN_SECOND_DIVISION])->call();
    ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[BELGIAN_THIRD_DIVISION])->call();
    ((V5c_3 *)(s32)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
