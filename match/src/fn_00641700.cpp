#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_ita_ser_a()
{
    char unused[256];
    char unused_2[256];
    char *text;
    char *text_2;
    char *text_3;
    League *league;
    char *child_stages;
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    ((Vb0_0 *)(s32)this)->call(1);
    if (((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C2_A] != 0) {
        relegate_to_regional_groups();
        split_into_three_divisions();
    } else {
        relegate_to_non_league();
    }
    rebalance_two_divisions();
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
        REPORT_ERROR(ita_ser_a_source, 730);
        return;
    }
    if (collect_division_clubs_ita_ser_a() == 0) {
        REPORT_ERROR(ita_ser_a_source, 737);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(ita_ser_a_source, 743);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(ita_ser_a_source, 750);
        return;
    }
    text_3 = (char *)*(s32 *)g_00adadfc;
    league = (League *)((s32 *)text_3)[ITALIAN_SERIE_C2_A];
    if (league != 0) {
        league->adjust_club_values(1, 3, -3, 1);
        ((League *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C2_B])->adjust_club_values(1, 3, -3, 1);
        text_2 = (char *)*(s32 *)g_00adadfc;
        s32 value = ITALIAN_SERIE_C2_C;
        ((League *)((s32 *)text_2)[value])->adjust_club_values(1, 3, -3, 1);
    } else {
        ((League *)((s32 *)text_3)[ITALIAN_SERIE_C1_A])->adjust_club_values(1, 3, -3, 1);
        text = (char *)*(s32 *)g_00adadfc;
        s32 value_2 = ITALIAN_SERIE_C1_B;
        ((League *)((s32 *)text)[value_2])->adjust_club_values(1, 3, -3, 1);
    }
    ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_B])->call();
    ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C1_A])->call();
    ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C1_B])->call();
    s32 value_3 = ((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C2_A];
    if (value_3 != 0) {
        ((V8_2 *)value_3)->call();
        ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C2_B])->call();
        ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[ITALIAN_SERIE_C2_C])->call();
    }
    ((V5c_3 *)(s32)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
