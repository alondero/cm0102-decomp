#include "game.h"
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_usa_mls()
{
    char unused[256];
    char unused_2[256];
    CompStats *seeding;
    char *fixtures;
    this->field_4c = 0;
    free_table(0);
    fixtures = this->fixture_list;
    if (fixtures != 0) {
        free_memory((s32)fixtures);
        this->fixture_list = 0;
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *group = (League *)((s32 *)this->child_stages)[i];
        if (group != 0) {
            ((V0_0 *)group)->call(1);
        }
    }
    seeding = this->stats;
    this->current_stage = (Club *)-1;
    if (seeding != 0) {
        seeding->close_stats_season(1);
    }
    this->year++;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(usa_mls_source, 1199);
        return;
    }
    if (set_up_teams_usa_mls() == 0) {
        REPORT_ERROR(usa_mls_source, 1206);
        return;
    }
    if (create_usa_fixtures() == 0) {
        REPORT_ERROR(usa_mls_source, 1212);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(usa_mls_source, 1219);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
