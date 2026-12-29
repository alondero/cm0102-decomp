#include "game.h"
struct T {
    void swap_formation_slots(s32, s32);  // fn_005b2f30
    void substitute_shirts(s32, s32);  // fn_008ac100
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::swap_shirts(s8 first, s8 second, s32 opponent)
{
    u8 whole_frame[512];
    Formation *formation;
    Formation *formation_2;
    s8 *second_player;
    MatchEng *match;
    s8 *first_player;
    if (first < 0 || first > 19 || second < 0 || second > 19) {
        REPORT_ERROR(tactics_screens_source, 0x1e79);
    } else if (opponent == 0 || this->opponent_club != 0) {
        match = this->match_engine;
        if (match != 0) {
            if (opponent != 0) {
                s32 value = this->field_dea * 20;
                first_player = (s8 *)((s32)match + first * 446 + value * 446 + 0x4796);
                second_player = (s8 *)((s32)match + second * 446 + value * 446 + 0x4796);
            } else {
                first_player = (s8 *)((s32)this + first * 446 + 0x2735);
                second_player = (s8 *)((s32)this + second * 446 + 0x2735);
            }
            s8 first_position = first_player[25];
            if (first_position == -1) {
                s8 value_2 = second_player[25];
                if (value_2 >= 0 || value_2 == -2) {
                    ((T *)this)->substitute_shirts(first, second);
                    return 1;
                }
            }
            if ((first_position >= 0 || first_position == -2) && second_player[25] == -1) {
                ((T *)this)->substitute_shirts(second, first);
                return 1;
            }
            if (first_position >= 0 || first_position == -2) {
                s8 value_3 = second_player[25];
                if (value_3 >= 0 || value_3 == -2) {
                    formation_2 = (Formation *)((s32)this + 3652);
                    memcpy((s32 *)((s32)this + 0x4a63), (s32 *)formation_2, 0x3c1f);
                    this->is_changed = 1;
                    s8 second_slot = second_player[25];
                    if (second_slot == -2) {
                        second_slot = second_player[26];
                    }
                    s8 first_slot = first_player[25];
                    if (first_slot == -2) {
                        first_slot = first_player[26];
                    }
                    ((T *)formation_2)->swap_formation_slots(first_slot, second_slot);
                    this->field_4a5f = 1;
                    return 1;
                }
            }
        } else if (first < 11 && second < 11) {
            formation = (Formation *)((s32)this + 3652);
            memcpy((s32 *)((s32)this + 0x4a63), (s32 *)formation, 0x3c1f);
            this->is_changed = 1;
            ((T *)formation)->swap_formation_slots(first, second);
            this->field_4a5f = 1;
            return 1;
        }
    }
    return 0;
}
