#include "game.h"
extern "C" s32 g_00adadfc;
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_spa_first()
{
    u8 whole_frame[512];
    char *table;
    CompStats *stats;
    char *block;
    this->field_4c = 0;
    if (*(s32 *)(g_00adadfc + SPANISH_SECOND_DIVISION_B * 4) != 0) {
        apply_promotion_and_relegation_spa_first();
    }
    ((Vb0_0 *)(s32)this)->call(1);
    if (*(s32 *)(g_00adadfc + SPANISH_SECOND_DIVISION_B * 4) != 0) {
        relegate_into_sub_groups();
        assign_regional_divisions();
    } else {
        apply_lower_promotions();
    }
    free_table(0);
    block = this->fixture_list;
    if (block != 0) {
        free_memory((s32)block);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    if (((V8c_1 *)(s32)this)->call() == 0) {
        REPORT_ERROR(spa_first_source, 730);
        return;
    }
    if (pick_league_teams_spa_first() == 0) {
        REPORT_ERROR(spa_first_source, 737);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(spa_first_source, 743);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(spa_first_source, 750);
        return;
    }
    ((V8_2 *)*(s32 *)(g_00adadfc + SPANISH_SECOND_DIVISION * 4))->call();
    table = (char *)(g_00adadfc);
    s32 other_league = ((s32 *)table)[SPANISH_SECOND_DIVISION_B];
    if (other_league == 0) {
        other_league = ((s32 *)table)[SPANISH_LOWER_DIVISION];
    }
    ((V8_2 *)other_league)->call();
    ((V5c_3 *)(s32)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
