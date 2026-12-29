#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_pol_first()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    ((Vb0_0 *)(s32)this)->call(1);
    promote_and_relegate();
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
        REPORT_ERROR(pol_first_source, 487);
        return;
    }
    if (pick_league_teams() == 0) {
        REPORT_ERROR(pol_first_source, 494);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(pol_first_source, 500);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(pol_first_source, 507);
        return;
    }
    create_championship_group();
    ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[POLISH_SECOND_DIVISION])->call();
    ((V5c_3 *)(s32)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
