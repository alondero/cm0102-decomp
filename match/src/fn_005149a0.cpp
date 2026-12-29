#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_cro_a1()
{
    char unused[256];
    char unused_2[256];
    char *child_stages;
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    ((Vb0_0 *)(s32)this)->call(1);
    promote_and_relegate_clubs();
    split_clubs_into_divisions();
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
    child_stages = this->child_stages;
    if (child_stages != 0) {
        free_memory((s32)child_stages);
    }
    this->year++;
    this->child_stages = 0;
    this->stage = 0;
    this->current_stage = (Club *)-1;
    this->field_4c = 1;
    if (((V8c_1 *)(s32)this)->call() == 0) {
        REPORT_ERROR(cro_a1_source, 448);
        return;
    }
    if (pick_league_clubs_cro_a1() == 0) {
        REPORT_ERROR(cro_a1_source, 455);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(cro_a1_source, 461);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(cro_a1_source, 468);
        return;
    }
    ((League *)((s32 *)*(s32 *)g_00adadfc)[CROATIAN_A2_A_DIVISION])->adjust_club_values(1, 3, -3, 1);
    ((League *)((s32 *)*(s32 *)g_00adadfc)[CROATIAN_A2_B_DIVISION])->adjust_club_values(1, 3, -3, 1);
    ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[CROATIAN_A2_A_DIVISION])->call();
    ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[CROATIAN_A2_B_DIVISION])->call();
    ((V5c_3 *)(s32)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
