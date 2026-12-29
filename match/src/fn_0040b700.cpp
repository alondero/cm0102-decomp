#include "game.h"
struct T {
    s32 fn_0040b620();
};
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(37, V94_2, s32, ());
SLOT(23, V5c_3, void, ());

void AsiaClubChamp::reset_for_next_edition()
{
    char unused[256];
    char unused_2[256];
    char *qualifiers;
    CompStats *history;
    char *qualifiers_2;
    s32 group_entries = this->group_entries;
    this->field_4c = 0;
    if (group_entries != 0) {
        free_memory(group_entries);
        this->group_entries = 0;
    }
    s32 fixtures = this->fixtures;
    if (fixtures != 0) {
        free_memory(fixtures);
        this->fixtures = 0;
    }
    qualifiers_2 = this->qualifiers;
    if (qualifiers_2 != 0) {
        free_memory((s32)qualifiers_2);
        this->qualifiers = 0;
    }
    if (this->round_ties != 0) {
        for (s32 i = 0; i < this->field_3c; i++) {
            s32 round_ty = ((s32 *)this->round_ties)[i];
            if (round_ty != 0) {
                free_memory(round_ty);
                ((s32 *)this->round_ties)[i] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    for (s32 j = 0; j <= this->stage_index; j++) {
        s32 stage = ((s32 *)this->stages)[j];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    history = this->history;
    this->stage_index = -1;
    if (history != 0) {
        history->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    if (pick_qualifiers() == 0) {
        REPORT_ERROR(asia_club_champ_source, 540);
        return;
    }
    this->field_b1 = 0;
    if (((T *)this)->fn_0040b620() < 0) {
        REPORT_ERROR(asia_club_champ_source, 550);
        return;
    }
    if (((V8c_1 *)(s32)this)->call() < 0) {
        REPORT_ERROR(asia_club_champ_source, 557);
        return;
    }
    if (((V94_2 *)(s32)this)->call() < 0) {
        REPORT_ERROR(asia_club_champ_source, 564);
        return;
    }
    create_first_cup();
    qualifiers = this->qualifiers;
    if (qualifiers != 0) {
        free_memory((s32)qualifiers);
        this->qualifiers = 0;
    }
    ((V5c_3 *)(s32)this)->call();
}
