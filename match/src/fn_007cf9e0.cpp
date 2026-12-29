#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_por_prm()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *rounds;
    this->field_4c = 0;
    if (((s32 *)*(s32 *)g_00adadfc)[PORTUGUESE_SECOND_DIVISION_B] != 0) {
        move_reserve_teams();
    }
    ((Vb0_0 *)(s32)this)->call(1);
    if (((s32 *)*(s32 *)g_00adadfc)[PORTUGUESE_SECOND_DIVISION_B] != 0) {
        swap_in_regional_clubs();
        share_clubs_between_divisions();
    } else {
        relegate_to_lower_leagues();
    }
    free_table(0);
    rounds = this->fixture_list;
    if (rounds != 0) {
        free_memory((s32)rounds);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    if (((V8c_1 *)(s32)this)->call() == 0) {
        REPORT_ERROR(por_prm_source, 551);
        return;
    }
    if (collect_division_clubs_por_prm() == 0) {
        REPORT_ERROR(por_prm_source, 558);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(por_prm_source, 564);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(por_prm_source, 571);
        return;
    }
    ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[PORTUGUESE_SECOND_DIVISION])->call();
    s32 other = ((s32 *)*(s32 *)g_00adadfc)[PORTUGUESE_SECOND_DIVISION_B];
    if (other != 0) {
        ((V8_2 *)other)->call();
    }
    ((V5c_3 *)(s32)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
