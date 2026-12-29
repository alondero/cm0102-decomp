#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void EngAutoCup::rank_entrants()
{
    u8 whole_frame[512];
    EngAutoCup *self = this;
    s32 value;
    s16 index;
    Club *winner;
    if (self->statistics == 0) {
        REPORT_ERROR(eng_auto_cup_source, 955);
        return;
    }
    s32 clubs_list = allocate(self->team_count * 8);
    if (clubs_list == 0) {
        REPORT_ERROR(eng_auto_cup_source, 963);
        return;
    }
    s16 count = 0;
    if (self->team_count > 0) {
        do {
            s32 value_2 = count * 6;
            ((s32 *)clubs_list)[count] = *(s32 *)(value_2 + self->team_slots);
            *(s32 *)(clubs_list + self->team_count * 4 + count++ * 4) = *(s32 *)((s32)((Cup *)*(s32 *)self->stages)->entrants + value_2);
        } while (count < self->team_count);
    }
    here::fn_00945333(clubs_list, self->team_count, 4, (u32)compare_club_reputation_nulls_last);
    here::fn_00945333(clubs_list + self->team_count * 4, self->team_count, 4, (u32)compare_club_reputation_nulls_last);
    winner = (Club *)*(s32 *)clubs_list;
    if (winner->reputation > ((Club *)((s32 *)clubs_list)[self->team_count])->reputation) {
        self->statistics->add_club_result(winner, 1);
        self->statistics->add_club_result((Club *)((s32 *)clubs_list)[self->team_count], 2);
    } else {
        self->statistics->add_club_result(winner, 2);
        self->statistics->add_club_result((Club *)((s32 *)clubs_list)[self->team_count], 1);
    }
    s8 value_3 = 0;
    do {
        if (value_3 == 0) {
            index = 1;
        } else {
            index = self->team_count + 1;
        }
        s16 round = self->field_3c - 1;
        s32 kind = 3;
        if (round >= 0) {
            s32 value_4 = round;
            s32 value_5 = value_4 * 104;
            s32 value_6 = value_4 + 1;
            do {
                u8 value_7 = kind;
                s16 value_8 = 0;
                if (*(s16 *)(value_5 + self->field_a3 + 26) > 0) {
                    do {
                        self->statistics->add_club_result((Club *)((s32 *)clubs_list)[index++], (s8)kind);
                        value_7 = value_7 + 2;
                        value_8 = value_8 + 1;
                        value = value_7;
                    } while (value_8 < *(s16 *)(value_5 + self->field_a3 + 26));
                    kind = value;
                }
                value_5 = value_5 - 104;
                value_6 = value_6 - 1;
            } while (value_6 != 0);
        }
        value_3 = value_3 + 1;
    } while (value_3 < 2);
    free_memory(clubs_list);
}
