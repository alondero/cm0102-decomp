#include "game.h"
struct T {
    s32 gather_uefa_cup_entrants();  // fn_00902b90
    void update_uefa_seeding(s32);  // fn_009035a0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void UefaCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    UefaSeeding *coefficients;
    CompStats *seeding;
    char *entrants;
    entrants = this->entrants;
    this->field_4c = 0;
    if (entrants != 0) {
        free_memory((s32)entrants);
        this->entrants = 0;
    }
    s32 draw_list = this->field_14;
    if (draw_list != 0) {
        free_memory(draw_list);
        this->field_14 = 0;
    }
    s32 round_rules = this->field_a3;
    if (round_rules != 0) {
        free_memory(round_rules);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 i = 0; i < this->field_3c; i++) {
            s32 round_data = ((s32 *)this->rounds)[i];
            if (round_data != 0) {
                free_memory(round_data);
                ((s32 *)this->rounds)[i] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    seeding = this->statistics;
    if (seeding != 0) {
        seeding->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    coefficients = g_00de1f58;
    if (coefficients != 0) {
        ((T *)coefficients)->update_uefa_seeding(0);
    }
    if (((T *)this)->gather_uefa_cup_entrants() < 0) {
        REPORT_ERROR(uefa_cup_source, 627);
        return;
    }
    if (((V8c_0 *)(s32)this)->call() < 0) {
        REPORT_ERROR(uefa_cup_source, 634);
        return;
    }
    if (((V94_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(uefa_cup_source, 641);
        return;
    }
    ((V5c_2 *)(s32)this)->call();
}
