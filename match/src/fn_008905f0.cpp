#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_swe_prm()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    ((Vb0_0 *)(s32)this)->call(0);
    if (((s32 *)*(s32 *)g_00adadfc)[SWEDISH_SECOND_DIVISION] != 0) {
        apply_promotion_relegation_swe_prm();
    } else {
        promote_swedish_regional_clubs();
    }
    adjust_club_values(1, 3, -3, 1);
    reorganise_swedish_regions();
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
        REPORT_ERROR(swe_prm_source, 442);
        return;
    }
    if (add_division_teams_swe_prm() == 0) {
        REPORT_ERROR(swe_prm_source, 449);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(swe_prm_source, 455);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(swe_prm_source, 462);
        return;
    }
    ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[SWEDISH_FIRST_DIVISION])->call();
    s32 other_league = ((s32 *)*(s32 *)g_00adadfc)[SWEDISH_SECOND_DIVISION];
    if (other_league != 0) {
        ((V8_2 *)other_league)->call();
    }
    ((V5c_3 *)(s32)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
