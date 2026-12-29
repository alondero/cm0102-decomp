#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_gre_prm()
{
    char unused[256];
    char unused_2[256];
    char *child_stages;
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    ((Vb0_0 *)(s32)this)->call(0);
    promote_lower_clubs_gre_prm();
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
    this->stage = 0;
    this->child_stages = 0;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)(s32)this)->call() == 0) {
        REPORT_ERROR(gre_prm_source, 476);
        return;
    }
    if (pick_league_clubs_gre_prm() == 0) {
        REPORT_ERROR(gre_prm_source, 483);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(gre_prm_source, 489);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(gre_prm_source, 496);
        return;
    }
    ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[GREEK_SECOND_DIVISION])->call();
    ((V5c_3 *)(s32)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
