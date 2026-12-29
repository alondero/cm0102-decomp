#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());
SLOT(2, V8_3, void, ());

void League::start_new_season_eng_prm()
{
    char unused[256];
    char unused_2[256];
    League *league;
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    ((Vb0_0 *)(s32)this)->call(1);
    if (((s32 *)*(s32 *)g_00adadfc)[ENGLISH_CONFERENCE] != 0) {
        replace_relegated_with_non_league();
    } else {
        promote_one_conference_club();
    }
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
        REPORT_ERROR(eng_prm_source, 615);
        return;
    }
    if (select_league_clubs_eng_prm() == 0) {
        REPORT_ERROR(eng_prm_source, 622);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(eng_prm_source, 628);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(eng_prm_source, 635);
        return;
    }
    ((V5c_2 *)(s32)this)->call();
    ((League *)((s32 *)*(s32 *)g_00adadfc)[ENGLISH_THIRD_DIVISION])->adjust_club_values(1, 3, -3, 1);
    league = (League *)((s32 *)*(s32 *)g_00adadfc)[ENGLISH_CONFERENCE];
    if (league != 0) {
        league->adjust_club_values(2, 0, -3, 1);
    }
    ((V8_3 *)((s32 *)*(s32 *)g_00adadfc)[ENGLISH_FIRST_DIVISION])->call();
    ((V8_3 *)((s32 *)*(s32 *)g_00adadfc)[ENGLISH_SECOND_DIVISION])->call();
    ((V8_3 *)((s32 *)*(s32 *)g_00adadfc)[ENGLISH_THIRD_DIVISION])->call();
    s32 value = ((s32 *)*(s32 *)g_00adadfc)[ENGLISH_CONFERENCE];
    if (value != 0) {
        ((V8_3 *)value)->call();
    }
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
