#include "game.h"
struct T {
    s16 get_player_flags();  // fn_00717410
};

u8 MatchEng::get_clear_run_on_goal(MatchPl *player)
{
    s8 *teammate;
    s8 *opponent;
    if (player->is_in_own_half() == 0 && *(s8 *)((s32)this + (player->team_side == 0) + player->pitch_row * 90 + player->pitch_column * 1080 + 0x21b6) == 0) {
        float goal_distance = (float)(player->get_distance_to_opposing_goal() + 0.5);
        if (player->is_facing_goal() == 0) {
            goal_distance += 1.0;
        }
        opponent = (s8 *)((s32)this + (player->team_side == 0) * 0x22d8 + 0x4796);
        s8 count = 0;
        while (1) {
            if (opponent[25] >= 0 && ((T *)opponent)->get_player_flags() != 1) {
                if (player->team_side == 0) {
                    if (((MatchPl *)opponent)->get_distance_to_square(4, 11) <= goal_distance) {
                        break;
                    }
                } else {
                    if (((MatchPl *)opponent)->get_distance_to_square(4, 0) <= goal_distance) {
                        break;
                    }
                }
            }
            count++;
            opponent += 446;
            if (count >= 20) {
                teammate = (s8 *)((s32)this + player->team_side * 0x22d8 + 0x4796);
                s8 count_2 = 0;
                while (count_2 < 20) {
                    if (teammate[25] >= 0 && ((T *)teammate)->get_player_flags() != 1) {
                        if (player->team_side == 0) {
                            if (((MatchPl *)teammate)->get_distance_to_square(4, 11) < goal_distance) {
                                return 2;
                            }
                        } else {
                            if (((MatchPl *)teammate)->get_distance_to_square(4, 0) < goal_distance) {
                                return 2;
                            }
                        }
                    }
                    count_2++;
                    teammate += 446;
                }
                return 1;
                return 2;
            }
        }
    }
    return 0;
}
