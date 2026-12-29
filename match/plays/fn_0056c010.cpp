#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void EngAutoCup::rank_entrants()
{
    u8 whole_frame[512];
    s32 self = (s32)this;
    s32 value;
    s16 index;
    Club *winner;
    if (*(s32 *)(self + 8) == 0) {
        REPORT_ERROR(eng_auto_cup_source, 955);
        return;
    }
    s32 clubs_list = allocate(*(s16 *)(self + 62) * 8);
    if (clubs_list == 0) {
        REPORT_ERROR(eng_auto_cup_source, 963);
        return;
    }
    s16 count = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            s32 value_2 = count * 6;
            ((s32 *)clubs_list)[count] = *(s32 *)(value_2 + *(s32 *)(self + 167));
            *(s32 *)(clubs_list + *(s16 *)(self + 62) * 4 + count++ * 4) = *(s32 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 167) + value_2);
        } while (count < *(s16 *)(self + 62));
    }
    here::fn_00945333(clubs_list, *(s16 *)(self + 62), 4, (u32)compare_club_reputation_nulls_last);
    here::fn_00945333(clubs_list + *(s16 *)(self + 62) * 4, *(s16 *)(self + 62), 4, (u32)compare_club_reputation_nulls_last);
    winner = (Club *)*(s32 *)clubs_list;
    if (winner->reputation > *(s16 *)(((s32 *)clubs_list)[*(s16 *)(self + 62)] + 128)) {
        ((CompStats *)*(s32 *)(self + 8))->add_club_result(winner, 1);
        ((CompStats *)*(s32 *)(self + 8))->add_club_result((Club *)((s32 *)clubs_list)[*(s16 *)(self + 62)], 2);
    } else {
        ((CompStats *)*(s32 *)(self + 8))->add_club_result(winner, 2);
        ((CompStats *)*(s32 *)(self + 8))->add_club_result((Club *)((s32 *)clubs_list)[*(s16 *)(self + 62)], 1);
    }
    s8 value_3 = 0;
    do {
        if (value_3 == 0) {
            index = 1;
        } else {
            index = *(s16 *)(self + 62) + 1;
        }
        s16 round = *(s16 *)(self + 60) - 1;
        s32 kind = 3;
        if (round >= 0) {
            s32 value_4 = round;
            s32 value_5 = value_4 * 104;
            s32 value_6 = value_4 + 1;
            do {
                u8 value_7 = kind;
                s16 value_8 = 0;
                if (*(s16 *)(value_5 + *(s32 *)(self + 163) + 26) > 0) {
                    do {
                        ((CompStats *)*(s32 *)(self + 8))->add_club_result((Club *)((s32 *)clubs_list)[index++], (s8)kind);
                        value_7 = value_7 + 2;
                        value_8 = value_8 + 1;
                        value = value_7;
                    } while (value_8 < *(s16 *)(value_5 + *(s32 *)(self + 163) + 26));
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
