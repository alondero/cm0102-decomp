#include "game.h"
struct T {
    s8 is_in_goalmouth(u8);  // fn_006f5b20
};

u8 MatchOfficial::judge_offside(MatchPl *player, s16 action, s32 out_decision, s32 out_delay)
{
    s8 result = 0;
    s32 official;
    if (((MatchEng *)*(s32 *)this)->check_offside_outcome() != 0) {
        return 0;
    }
    if ((s8)(((MatchEng *)*(s32 *)this)->get_outfield_slot_value(player) & 1) != 0 && ((T *)player)->is_in_goalmouth(player->team_side) != 0) {
        return 0;
    }
    official = this->official;
    if (official != 0 && random_below(*(s8 *)(official + 40) + 15) == 0) {
        this->rating_points -= 250;
        return 0;
    }
    if (((T *)player)->is_in_goalmouth(player->team_side) != 0 && random_below(4) != 0) {
        return 0;
    }
    this->rating_points += 175;
    if (action != 37) {
        if (random_below(155) == 0) {
                if (*(s8 *)(*(s32 *)this + 0x8ea9) <= 1) {
                goto L17_l;
            }
        } else {
            goto L17_l;
        }
    } else {
        if (random_below(20) == 0) {
            goto L17_l;
        }
    }
    result = 1;
    *(s8 *)out_delay = random_below(player->dirtiness) + 1;
    *(s8 *)out_decision = 4;
L17_l:;
    ;
    return result;
}
