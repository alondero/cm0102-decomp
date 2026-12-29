#include "game.h"

u32 TacticsScreens::get_shirt_position(s8 shirt, s32 out_position, s32 opponent)
{
    s8 *player;
    MatchEng *match;
    if (shirt >= 0) {
        if (shirt <= 19) {
            if (opponent != 0 && this->opponent_club == 0) {
                return 0;
            }
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    player = (s8 *)((s32)match + shirt * 446 + this->field_dea * 0x22d8 + 0x4796);
                } else {
                    player = (s8 *)((s32)this + shirt * 446 + 0x2735);
                }
                s8 position = player[25];
                if (position < 0) {
                    if (match->match_period == 0) {
                        if (position != -2) {
                            return 0;
                        }
                    } else {
                        return 0;
                    }
                }
                if (out_position != 0) {
                    *(s8 *)out_position = position;
                    if (position == -2) {
                        *(s8 *)out_position = player[26];
                    }
                }
                return 1;
            }
            if (shirt < 11) {
                if (out_position != 0) {
                    *(s8 *)out_position = shirt;
                }
                return 1;
            }
        }
    }
    return 0;
}
