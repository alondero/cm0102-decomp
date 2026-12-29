#include "game.h"
struct T {
    s32 fn_00584990();
};
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(37, V94_2, s32, ());
SLOT(23, V5c_3, void, ());

void EuropeanCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    UefaSeeding *uefa_seeding;
    CompStats *history;
    s32 value = this->field_a7;
    this->field_4c = 0;
    if (value != 0) {
        free_memory(value);
        this->field_a7 = 0;
    }
    s32 qualified = this->qualified;
    if (qualified != 0) {
        free_memory(qualified);
        this->qualified = 0;
    }
    s32 rounds = this->rounds;
    if (rounds != 0) {
        free_memory(rounds);
        this->rounds = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round_ty = ((s32 *)this->round_ties)[index];
            if (round_ty != 0) {
                free_memory(round_ty);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    for (s32 group = 0; group <= this->field_30; group++) {
        s32 value_2 = ((s32 *)this->field_c)[group];
        if (value_2 != 0) {
            ((V0_0 *)value_2)->call(1);
        }
    }
    history = this->history;
    this->field_30 = -1;
    if (history != 0) {
        history->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    uefa_seeding = g_00de1f58;
    if (uefa_seeding != 0) {
        uefa_seeding->update_uefa_seeding(0);
    }
    if (collect_seeded_entrants() == 0) {
        REPORT_ERROR(european_cup_source, 1036);
        return;
    }
    if (((T *)this)->fn_00584990() < 0) {
        REPORT_ERROR(european_cup_source, 1043);
        return;
    }
    if (((V8c_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(european_cup_source, 1050);
        return;
    }
    if (((V94_2 *)(s32)this)->call() < 0) {
        REPORT_ERROR(european_cup_source, 1057);
        return;
    }
    ((V5c_3 *)(s32)this)->call();
}
