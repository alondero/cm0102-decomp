#include "game.h"
struct T {
    void kick_toward_bottom_goal(s32);  // fn_0070a910
    void kick_toward_top_goal(s32);  // fn_0070c040
    void knock_ball_loose(s8, s8, s8, s8, s8, s8, s32);  // fn_006cd770
};

void T::knock_ball_loose(s8 value, s8 value_2, s8 spread, s8 team, s8 keep_on_pitch, s8 scramble_players, s32 shooter)
{
    s32 self = (s32)this;
    s8 value_3;
    s8 value_4;
    s8 team_index;
    s32 left;
    MatchPl *player;
    s8 value_5;
    s8 new_y;
    s8 unused;
    s8 unused_2;
    s8 unused_3;
    s8 unused_4;
    s8 new_x;
    s8 unused_5;
    s8 unused_6;
    s16 direction;
    s8 value_6;
    s8 value_7;
    s32 ball_power;
    s32 unused_7;
    s16 unused_8;
    s8 value_8;
    MatchPl *match_pl;
    match_pl = (MatchPl *)*(s32 *)(self + 0xf582);
    if (match_pl != 0) {
        match_pl->release_ball();
    }
    *(s8 *)(self + 0x8ea7) = value;
    *(s8 *)(self + 0x8ea8) = value_2;
    if (*(s8 *)(self + 0x8eae) != -1) {
        *(s8 *)(self + 0x8eae) = -1;
    }
    if (team == -1) {
        team = random_below(2) == 0;
    }
    if (keep_on_pitch == 0) {
        value_8 = *(s8 *)(self + 0x8ea7);
        if ((value_8 < 2 || value_8 > 6) && random_below(4) != 0) {
            new_x = *(s8 *)(self + 0x8ea7) < 2 ? -1 : 9;
            new_y = *(s8 *)(self + 0x8ea8) - (s8)random_below(spread + 1) + random_below(spread + 1);
            goto L14_l;
        }
    }
    do {
        new_x = *(s8 *)(self + 0x8ea7) - (s8)random_below(spread + 1) + random_below(spread + 1);
        new_y = *(s8 *)(self + 0x8ea8) - (s8)random_below(spread + 1) + random_below(spread + 1);
    } while (keep_on_pitch != 0 && (new_y < 0 || new_y > 11));
L14_l:;
    ;
    if (spread == 0) {
        ball_power = 0;
    } else {
        ball_power = random_below(spread + 1) + 1;
    }
    *(s8 *)(self + 0x8eaa) = ball_power;
    value_6 = new_x - *(s8 *)(self + 0x8ea7);
    value_7 = new_y - *(s8 *)(self + 0x8ea8);
    if (value_6 == 0 && value_7 == 0) {
        direction = *(s16 *)(self + 0x8ed8);
    } else {
        direction = *(s16 *)((u32)direction_table + (value_7 * 2 + value_6 * 48));
    }
    *(s16 *)(self + 0x8ed8) = direction;
    *(s8 *)(self + 0x8ea9) = random_below(4);
    *(s8 *)(self + 0x8ea7) = new_x;
    *(s8 *)(self + 0x8ea8) = new_y;
    *(s8 *)(self + 0x8eab) = team;
    if (team != -1) {
        *(s8 *)(team + self + 0x8d46) += 1;
        value_5 = *(s8 *)((team == 0) + self + 0x8d46);
        if (value_5 > 0) {
            *(s8 *)((team == 0) + self + 0x8d46) = value_5 - 10;
        }
    }
    team_index = 0;
    while (team_index < 2) {
        if (scramble_players == 0) {
            break;
        }
        player = (MatchPl *)(self + team_index * 0x22d8 + 0x4796);
        for (left = 20; left != 0; left--) {
            if (player->position_slot >= 0 && player->field_105 == 0 && random_below(3) == 0) {
                player->add_busy_time((s8)random_below(2));
            }
            player = (MatchPl *)&player->field_1ae[4];
        }
        team_index++;
    }
    if (shooter != 0 && *(s8 *)(self + 0x8ea7) == 4) {
        value_4 = *(s8 *)(self + 0x8ea8);
        if ((value_4 == -1 || value_4 == 12) && random_below(4) != 0) {
            value_3 = *(s8 *)(self + 0x8ea8);
            if (value_3 != -1) {
                if (value_3 == 12) {
                    if (*(s8 *)(shooter + 39) != 0) {
                        ((T *)shooter)->kick_toward_top_goal(0x3f800000);
                    } else {
                        ((T *)shooter)->kick_toward_bottom_goal(0x3f800000);
                    }
                }
            } else if (*(s8 *)(shooter + 39) == 0) {
                ((T *)shooter)->kick_toward_top_goal(0x3f800000);
            } else {
                ((T *)shooter)->kick_toward_bottom_goal(0x3f800000);
            }
            if (*(s8 *)(self + 0x8eb2) != 0) {
                return;
            }
        }
    }
    ((MatchEng *)self)->put_ball_out_of_play(team);
}
