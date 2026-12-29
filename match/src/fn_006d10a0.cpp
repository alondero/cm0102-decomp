#include "game.h"
namespace here {
    void fn_00800000();
}

void MatchEng::push_strong_players_forward(s8 team)
{
    s32 player = (s32)this + team * 0x22d8 + 0x4796;
    for (s32 left = 20; left != 0; left--) {
        if (*(s8 *)(player + 25) >= 0) {
            s16 score = (s32)((float)(*(s8 *)(*(s32 *)(player + 109) + 67) * 10) + (float)(*(s8 *)(*(s32 *)(player + 109) + 51) * 10) + (float)(*(s8 *)(*(s32 *)(player + 109) + 39) * 10) + *(float *)(player + 77));
            if ((s8)(((MatchScreens *)player)->get_player_flags() & 1) == 0) {
                if ((s8)(((MatchScreens *)player)->get_player_flags() & 2) != 0) {
                    score += 500;
                } else {
                    if ((s8)(((MatchScreens *)player)->get_player_flags() & 4) != 0) {
                        if ((s16)(((MatchScreens *)player)->get_player_flags() & 2048) == 0 && (s8)(((MatchScreens *)player)->get_player_flags() & 128) == 0) {
                            score -= 1000;
                        } else {
                            score -= 500;
                        }
                    } else {
                        if ((s8)(((MatchScreens *)player)->get_player_flags() & 8) != 0) {
                            if ((s16)(((MatchScreens *)player)->get_player_flags() & 2048) == 0 && (s8)(((MatchScreens *)player)->get_player_flags() & 128) == 0) {
                                score -= 300;
                            }
                        } else {
                            if ((s8)(((MatchScreens *)player)->get_player_flags() & 16) != 0) {
                                score += 1000;
                            } else {
                                if ((s8)(((MatchScreens *)player)->get_player_flags() & 32) != 0) {
                                    score += 2000;
                                }
                            }
                        }
                    }
                }
                if (score > 0x2134) {
                    ((Formation *)(team * 0x18e3 + (s32)this + 0x91e2))->set_slot_flags(*(s8 *)(player + 25), (u32)here::fn_00800000, 0);
                }
            }
        }
        player += 446;
    }
}
