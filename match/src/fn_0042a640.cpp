#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(44, Vb0_0, void, (s32));
struct V0_1 {  virtual void call(s32); };
SLOT(35, V8c_2, s32, ());
SLOT(23, V5c_3, void, ());
SLOT(2, V8_4, void, ());

void League::start_new_season_bra_nat_first()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *schedule;
    this->field_4c = 0;
    ((Vb0_0 *)(s32)this)->call(1);
    pick_national_qualifiers();
    promote_lower_clubs();
    swap_state_divisions();
    adjust_club_values(1, 3, -3, 1);
    ((League *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9e0])->adjust_club_values(1, 3, -3, 1);
    free_table(0);
    schedule = this->fixture_list;
    if (schedule != 0) {
        free_memory((s32)schedule);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        s32 stage = ((s32 *)this->child_stages)[index];
        if (stage != 0) {
            ((V0_1 *)stage)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_2 *)(s32)this)->call() == 0) {
        REPORT_ERROR(bra_nat_first_source, 547);
        return;
    }
    if (fill_entrant_clubs() == 0) {
        REPORT_ERROR(bra_nat_first_source, 554);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(bra_nat_first_source, 560);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(bra_nat_first_source, 567);
        return;
    }
    ((V5c_3 *)(s32)this)->call();
    ((V8_4 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9e0])->call();
    ((V8_4 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9ac])->call();
    ((V8_4 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9c0])->call();
    ((V8_4 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf998])->call();
    ((V8_4 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9c8])->call();
    ((V8_4 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9b4])->call();
    ((V8_4 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9d4])->call();
    ((V8_4 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf994])->call();
    ((V8_4 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9a4])->call();
    ((V8_4 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9d0])->call();
    ((V8_4 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9bc])->call();
    ((V8_4 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9dc])->call();
    ((V8_4 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9b0])->call();
    ((V8_4 *)((s32 *)*(s32 *)g_00adadfc)[g_009cf9e4])->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
