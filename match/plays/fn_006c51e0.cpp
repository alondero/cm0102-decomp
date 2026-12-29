#include "game.h"
struct T {
    double get_distance_to_square(s32, s32);  // fn_006f09b0
};
#pragma optimize("p", on)

u32 MatchEng::set_up_kick_off()
{
    s32 self = (s32)this;
    MatchPl *match_pl;
    s32 value;
    s8 from_column;
    MatchPl *player;
    s32 value_2;
    s8 from_row;
    MatchPl *taker;
    s8 to_row;
    MatchPl *match_pl_2;
    float best_distance = 10000.0;
    s8 team = *(s8 *)(self + 0x8eae);
    if (team < 0 || team > 1) {
        team = 0;
    }
    *(s8 *)(self + 0x8eae) = -1;
    *(s8 *)(self + 0x8ea7) = 4;
    if (team == 0) {
        *(s8 *)(self + 0x8ea8) = 5;
    } else {
        *(s8 *)(self + 0x8ea8) = 6;
    }
    for (s32 i = 0; i < 2; i++) {
        match_pl_2 = (MatchPl *)(self + 0x4796);
        s32 count = 20;
        player = (MatchPl *)(self + i * 0x22d8 + 0x4796);
        do {
            s8 position_slot = player->position_slot;
            if (position_slot >= 0) {
                s32 value_3 = position_slot * 27;
                if (player->team_side == 1) {
                    u8 value_4 = *(u8 *)(*(s32 *)(self + 0xf572) + value_3 * 8 + 166);
                    from_row = value_4 >> 4;
                    from_column = value_4 & 15;
                    if (from_row < 6) {
                        from_row = 6;
                    }
                } else {
                    u8 value_5 = *(u8 *)(*(s32 *)(self + 0xf56e) + value_3 * 8 + 158);
                    from_row = value_5 >> 4;
                    from_column = value_5 & 15;
                    if (from_row >= 6) {
                        from_row = 5;
                    }
                }
                player->move_player_to_square(from_column, from_row);
                if (i == 0) {
                    if (from_row < 9) {
                        match_pl_2->turn_player_towards(from_column, from_row, 4, (s8)(from_row + 3));
                    } else {
                        match_pl_2->turn_player_towards(from_column, from_row, 4, 11);
                    }
                } else {
                    if (from_row > 3) {
                        to_row = from_row - 3;
                    } else {
                        to_row = 0;
                    }
                    player->turn_player_towards(from_column, from_row, 4, to_row);
                }
            }
            match_pl_2 = (MatchPl *)&match_pl_2->field_1ae[4];
            player = (MatchPl *)&player->field_1ae[4];
            count--;
        } while (count != 0);
    }
    s32 match_engine = team * 223;
    match_pl = (MatchPl *)(self + match_engine * 40 + 0x4796);
    taker = 0;
    for (s32 left = 20; left != 0; left--) {
        s8 position_slot_2 = match_pl->position_slot;
        match_engine = (u8)position_slot_2;
        if (position_slot_2 >= 0) {
            if (position_slot_2 > 10) {
                match_pl->position_slot = -1;
            } else {
                match_engine = match_pl->match_engine;
                if (match_engine != 0) {
                    double distance = ((T *)match_pl)->get_distance_to_square(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8));
                    if (best_distance > distance) {
                        best_distance = distance;
                        taker = match_pl;
                    }
                }
            }
        }
        match_pl = (MatchPl *)&match_pl->field_1ae[4];
    }
    if (taker != 0) {
        taker->take_ball_possession();
        if (team == 0) {
            s8 value_6 = 4 - from_column;
            s8 value_7 = 11 - from_row;
            if (value_6 == 0 && value_7 == 0) {
                s16 facing_direction = *(s16 *)(self + 0x8ed8);
                taker->facing_direction = (s8)facing_direction;
                return (u16)facing_direction;
            }
            value = value_6 * 3;
            value_2 = value_7;
        } else {
            s8 value_8 = 4 - from_column;
            s8 value_9 = -from_row;
            if (value_8 == 0 && value_9 == 0) {
                s16 facing_direction_2 = *(s16 *)(self + 0x8ed8);
                taker->facing_direction = (s8)facing_direction_2;
                return (u16)facing_direction_2;
            }
            value = value_8 * 3;
            value_2 = value_9;
        }
        s16 facing_direction_3 = *(s16 *)((u32)direction_table + (value_2 * 2 + value * 16));
        taker->facing_direction = (s8)facing_direction_3;
        return (u16)facing_direction_3;
    }
    *(s8 *)self = 1;
    return match_engine;
}
