#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_rus_prm()
{
    char unused[256];
    char unused_2[256];
    char *stages;
    CompStats *stats;
    char *fixtures;
    this->field_4c = 0;
    ((Vb0_0 *)(s32)this)->call(1);
    move_russian_clubs();
    free_table(0);
    fixtures = this->fixture_list;
    if (fixtures != 0) {
        free_memory((s32)fixtures);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    stages = this->child_stages;
    if (stages != 0) {
        free_memory((s32)stages);
    }
    this->year++;
    this->child_stages = 0;
    this->stage = 0;
    this->current_stage = (Club *)-1;
    this->field_4c = 1;
    if (((V8c_1 *)(s32)this)->call() == 0) {
        REPORT_ERROR(rus_prm_source, 436);
        return;
    }
    if (collect_division_clubs_rus_prm() == 0) {
        REPORT_ERROR(rus_prm_source, 443);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(rus_prm_source, 449);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(rus_prm_source, 456);
        return;
    }
    ((League *)((s32 *)*(s32 *)g_00adadfc)[RUSSIAN_FIRST_DIVISION])->adjust_club_values(1, 3, -3, 1);
    ((V8_2 *)((s32 *)*(s32 *)g_00adadfc)[RUSSIAN_FIRST_DIVISION])->call();
    ((V5c_3 *)(s32)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
