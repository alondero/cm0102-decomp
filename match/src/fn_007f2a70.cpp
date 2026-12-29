#include "game.h"
extern "C" s32 *g_00adadfc;
SLOT(44, Vb0_0, void, (s32));
struct V0_1 {  virtual void call(s32); };
SLOT(35, V8c_2, s32, ());
SLOT(2, V8_3, void, ());
SLOT(23, V5c_4, void, ());
struct T {

};

void League::start_new_season_sco_prm()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixtures;
    this->field_4c = 0;
    ((Vb0_0 *)(s32)this)->call(0);
    if (this->year == 1999) {
        clubs[ELGIN_CITY].division = &competitions[SCOTTISH_THIRD_DIVISION];
        clubs[PETERHEAD].division = &competitions[SCOTTISH_THIRD_DIVISION];
    }
    free_table(0);
    fixtures = this->fixture_list;
    if (fixtures != 0) {
        free_memory((s32)fixtures);
        this->fixture_list = 0;
    }
    s8 i = 0;
    if ((s32)this->current_stage >= 0) {
        s32 index = 0;
        do {
            s32 stage = ((s32 *)this->child_stages)[index];
            if (stage != 0) {
                ((V0_1 *)stage)->call(1);
            }
            i++;
            index = i;
        } while (index <= (s32)this->current_stage);
    }
    this->current_stage = (Club *)-1;
    free_memory((s32)this->child_stages);
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->stage = 0;
    this->child_stages = 0;
    if (((V8c_2 *)(s32)this)->call() == 0) {
        REPORT_ERROR(sco_prm_source, 824);
        return;
    }
    if (pick_scottish_premier_clubs() == 0) {
        REPORT_ERROR(sco_prm_source, 831);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(sco_prm_source, 837);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(sco_prm_source, 844);
        return;
    }
    ((League *)(T *)g_00adadfc[SCOTTISH_SECOND_DIVISION])->adjust_club_values(2, -3, 3, 0);
    ((League *)(T *)g_00adadfc[SCOTTISH_THIRD_DIVISION])->adjust_club_values(2, 0, -3, 0);
    ((V8_3 *)g_00adadfc[SCOTTISH_FIRST_DIVISION])->call();
    ((V8_3 *)g_00adadfc[SCOTTISH_SECOND_DIVISION])->call();
    { V8_3 **p = (V8_3 **)g_00adadfc; p[SCOTTISH_THIRD_DIVISION]->call(); }
    ((V5c_4 *)(s32)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
