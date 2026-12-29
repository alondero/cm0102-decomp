#include "game.h"
extern "C" u8 g_00adadfc[];
struct fn_005b91c0 { u8 body[0xee]; fn_005b91c0(u16); };
struct fn_005bd600 { u8 body[0xee]; fn_005bd600(u16); };
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());
struct V0_4 {  virtual void call(s32); };

void League::start_new_season_fra_first()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 unused;
    s32 unused_2;
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    ((Vb0_0 *)(s32)this)->call(0);
    assign_promotion_places();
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
        REPORT_ERROR(fra_first_source, 581);
    finish_l:;
        return;
    }
    if (setup_league_teams() == 0) {
        REPORT_ERROR(fra_first_source, 588);
        goto finish_l;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(fra_first_source, 594);
        goto finish_l;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(fra_first_source, 601);
        goto finish_l;
    }
    ((League *)((s32 *)*(s32 *)g_00adadfc)[FRENCH_NATIONAL])->adjust_club_values(1, 3, -3, 1);
    ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[FRENCH_SECOND_DIVISION])->call();
    ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[FRENCH_NATIONAL])->call();
    ((V5c_3 *)(s32)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
    value_2 = (u32)(new fn_005b91c0(this->year));
    value = (u32)(new fn_005bd600(this->year));
    if (value_2 != 0) {
        ((V0_4 *)value_2)->call(1);
    }
    if (value != 0) {
        ((V0_4 *)value)->call(1);
    }
    goto finish_l;
}
