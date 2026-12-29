#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_tur_first()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    ((Vb0_0 *)(s32)this)->call(1);
    move_reserve_league_clubs();
    split_clubs_into_groups();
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
        REPORT_ERROR(tur_first_source, 531);
        return;
    }
    if (set_up_teams() == 0) {
        REPORT_ERROR(tur_first_source, 538);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(tur_first_source, 544);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(tur_first_source, 551);
        return;
    }
    ((League *)((s32 *)*(s32 *)g_00adadfc)[TURKISH_2_DIVISION_CATEGORY_A])->adjust_club_values(1, 3, -3, 1);
    ((League *)((s32 *)*(s32 *)g_00adadfc)[TURKISH_2_DIVISION_CATEGORY_B])->adjust_club_values(1, 3, -3, 1);
    ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[TURKISH_2_DIVISION_CATEGORY_A])->call();
    ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[TURKISH_2_DIVISION_CATEGORY_B])->call();
    ((V5c_3 *)(s32)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
