#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_ger_first()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    if (((s32 *)*(s32 *)g_00adadfc)[GERMAN_REGIONAL] != 0) {
        mark_reserve_side_relegations();
    }
    ((Vb0_0 *)(s32)this)->call(1);
    if (((s32 *)*(s32 *)g_00adadfc)[GERMAN_REGIONAL] != 0) {
        promote_second_division_clubs();
    } else {
        promote_regional_clubs();
    }
    split_clubs_into_regions();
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
        REPORT_ERROR(ger_first_source, 748);
        return;
    }
    if (load_top_division_teams() == 0) {
        REPORT_ERROR(ger_first_source, 755);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(ger_first_source, 761);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(ger_first_source, 768);
        return;
    }
    ((League *)((s32 *)*(s32 *)g_00adadfc)[GERMAN_SECOND_DIVISION])->adjust_club_values(1, 3, -3, 1);
    ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[GERMAN_SECOND_DIVISION])->call();
    s32 value = ((s32 *)*(s32 *)g_00adadfc)[GERMAN_REGIONAL];
    if (value != 0) {
        ((V8_2 *)value)->call();
    }
    ((V5c_3 *)(s32)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
