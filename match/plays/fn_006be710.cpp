#include "game.h"
struct T {
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    void add_busy_time(s32);  // fn_007160d0
};
#pragma optimize("p", on)
#pragma pack(1)

MatchEng2 *MatchEng::play_penalty_shootout_step(s8 mode)
{
    struct Frame {
        s32 shot_kind;
        s32 commentary_id;
    } frame;
    MatchEng2 *commentary;
    s32 result;
    MatchEng2 *result_2;
    MatchEng2 *match_eng2;
    s32 value;
    MatchPl *taker;
    s8 kicking_team;
    s16 result_3;
    s8 result_4;
    s8 value_2;
    s8 value_3;
    MatchPl *keeper;
    s16 value_4;
    s32 power;
    s32 value_5;
    s8 kicking_team_2;
    s32 left;
    MatchPl *match_pl;
    MatchPl *match_pl_2;
    s8 column;
    s32 value_6;
    s32 left_2;
    MatchPl *match_pl_3;
    MatchPl *match_pl_4;
    s8 column_2;
    s32 target;
    double limit;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    MatchEng2 *result_5;
    MatchEng2 *commentary_2;
    MatchEng2 *result_6;
    MatchEng2 *events;
    result_2 = (MatchEng2 *)(this->match_period - 1);
    switch ((s32)result_2) {
    case 0:
        events = this->commentary;
        this->foul_action = -1;
        this->offending_player = 0;
        this->fouled_player = 0;
        this->offside_player = 0;
        this->pending_foul_type = 0;
        this->foul_spot_column = -1;
        this->foul_spot_row = -1;
        this->field_475d = -1;
        this->foul_severity = -1;
        this->field_8ea4 = events->field_0;
        events->field_0 = 0;
        this->kicking_team = 1;
        this->field_1c5 = 0;
        this->field_477e = 0;
        this->field_8eaa = 0;
        this->field_8ea9 = 0;
        this->pass_receiver = 0;
        this->previous_passer = 0;
        this->last_passer = 0;
        this->delivery_target = 0;
        this->field_8ea6 = -1;
        this->field_8eb9 = -1;
        this->field_8ed6 = 0;
        this->field_91de = 0;
        this->away_kicks_left = 5;
        this->home_kicks_left = 5;
        this->field_8ea0 = 0;
        this->field_8e9f = 0;
        result_6 = (MatchEng2 *)select_match_line_ups();
        this->field_8ea3 = 0;
        this->match_period = 2;
        return result_6;
    case 3:
        commentary_2 = this->commentary;
        this->foul_action = -1;
        this->offending_player = 0;
        this->fouled_player = 0;
        this->offside_player = 0;
        this->pending_foul_type = 0;
        this->foul_spot_column = -1;
        this->foul_spot_row = -1;
        this->field_475d = -1;
        this->foul_severity = -1;
        this->field_8ea4 = commentary_2->field_0;
        commentary_2->field_0 = 0;
        this->kicking_team = random_below(2);
        this->field_1c5 = 0;
        this->field_477e = 0;
        this->field_8eaa = 0;
        this->field_8ea9 = 0;
        this->pass_receiver = 0;
        this->previous_passer = 0;
        this->last_passer = 0;
        this->delivery_target = 0;
        this->field_8ea6 = -1;
        this->field_8eb9 = -1;
        this->field_8ed6 = 0;
        this->field_91de = 0;
        this->away_kicks_left = 5;
        this->home_kicks_left = 5;
        this->field_8ea0 = 0;
        this->field_8e9f = 0;
        result_5 = (MatchEng2 *)select_match_line_ups();
        this->field_8ea3 = 0;
        this->match_period = 5;
        return result_5;
    case 1:
    case 4:
        this->restart_type = 0;
        if (this->home_kicks_left == 0 && this->away_kicks_left == 0) {
            this->away_kicks_left = 1;
            this->home_kicks_left = 1;
            this->field_8ea3 = 1;
        }
        kicking_team = this->kicking_team;
        taker = (MatchPl *)((s32)this + *(s8 *)(kicking_team * 11 + (s32)this + (s8)(*(s8 *)(kicking_team + (s32)this + 0x8e9f) % 11) + 431) * 446 + kicking_team * 0x22d8 + 0x4796);
        keeper = get_goalkeeper((s8)(kicking_team == 0));
        *(s8 *)(this->kicking_team + (s32)this + 0x8e9f) += 1;
        taker->set_busy_time(0);
        keeper->set_busy_time(0);
        *(s8 *)((s32)this + taker->field_0 + this->kicking_team * 20 + 0x8eda) = 1;
        taker->take_ball_possession();
        kicking_team_2 = this->kicking_team;
        this->field_8ea9 = 0;
        value_5 = *(s8 *)((s32)this + kicking_team_2 + 0x8ea1);
        power = -(random_below(taker->player->one_on_ones) * (value_5 + 4) * 2) + 400;
        value_9 = *(u8 *)((s32)this + kicking_team_2 * 54 + 0xf5bc);
        value_8 = kicking_team_2 == 0;
        value_7 = *(u8 *)((s32)this + value_8 * 54 + 0xf5bc);
        if (value_7 > value_5 + value_9 - 1) {
            if (this->field_8ea3 == 0) {
                ((T *)this->commentary)->add_match_event(0x2005, (s32)this, taker->squad_index, kicking_team_2, -1, -1, 0);
            }
            limit = (double)power * 2.25;
        } else if (value_9 + 1 > *(s8 *)(value_8 + (s32)this + 0x8ea1) + value_7) {
            if (this->field_8ea3 == 0) {
                ((T *)this->commentary)->add_match_event(0x2006, (s32)this, taker->squad_index, kicking_team_2, -1, -1, 0);
            }
            limit = (double)power * 0.75;
        } else {
            goto L16_l;
        }
        power += random_below((s32)limit);
    L16_l:;
        ;
        if (mode == 3) {
            *(s8 *)&frame.shot_kind = 51;
            result_3 = taker->roll_shot_power((u32)&frame.shot_kind, (u32)&frame.commentary_id);
            taker->resolve_shot(frame.shot_kind, result_3 - random_below(power), frame.commentary_id, 3, 0, 0);
        } else {
            if (this->kicking_team == 0) {
                target = (s32)&taker->field_2d;
                taker->facing_direction = 0;
                column_2 = 4;
                if (*(s8 *)target > 3) {
                    if (taker->field_2c == 0) {
                        column_2 = 4 - random_below(2);
                    } else {
                        column_2 = random_below(2) + 4;
                    }
                }
                taker->move_player_to_square(column_2, 7);
                keeper->move_player_to_square(4, 11);
                match_pl_4 = (MatchPl *)((s32)this + 0x4796);
                for (left_2 = 20; left_2 != 0; left_2--) {
                    if (match_pl_4 != taker && match_pl_4 != keeper && match_pl_4->position_slot >= 0) {
                        match_pl_4->move_player_to_square(0, 0);
                        match_pl_4->set_busy_time(10);
                    }
                    match_pl_3 = (MatchPl *)((s32)match_pl_4 + 0x22d8);
                    if (match_pl_3 != taker && match_pl_3 != keeper && match_pl_4->field_22f1 >= 0) {
                        match_pl_3->move_player_to_square(0, 0);
                        match_pl_3->set_busy_time(10);
                    }
                    match_pl_4 = (MatchPl *)&match_pl_4->field_1ae[4];
                }
            } else {
                value_6 = (s32)&taker->field_2d;
                taker->facing_direction = 180;
                column = 4;
                if (*(s8 *)value_6 > 3) {
                    if (taker->field_2c == 0) {
                        column = random_below(2) + 4;
                    } else {
                        column = 4 - random_below(2);
                    }
                }
                taker->move_player_to_square(column, 4);
                keeper->move_player_to_square(4, 0);
                match_pl_2 = (MatchPl *)((s32)this + 0x4796);
                for (left = 20; left != 0; left--) {
                    if (match_pl_2 != taker && match_pl_2 != keeper && match_pl_2->position_slot >= 0) {
                        match_pl_2->move_player_to_square(8, 11);
                        match_pl_2->set_busy_time(10);
                    }
                    match_pl = (MatchPl *)((s32)match_pl_2 + 0x22d8);
                    if (match_pl != taker && match_pl != keeper && match_pl_2->field_22f1 >= 0) {
                        match_pl->move_player_to_square(8, 11);
                        match_pl->set_busy_time(10);
                    }
                    match_pl_2 = (MatchPl *)&match_pl_2->field_1ae[4];
                }
            }
            value_4 = 200 - random_below(power);
            taker->field_19c = value_4;
            if (value_4 > 200) {
                taker->field_19c = 200;
            } else if (value_4 < -200) {
                taker->field_19c = -200;
            }
            result_4 = 0;
            value_2 = 0;
            while (1) {
                keeper->decide_defensive_move();
                if (this->restart_type == 0 && this->field_8ea9 != -1) {
                    result_4 = taker->perform_ball_action(4);
                }
                ((T *)taker)->add_busy_time(-1);
                ((T *)keeper)->add_busy_time(-1);
                if (this->restart_type == 0 && this->field_8ea9 != -1) {
                    value_3 = value_2 + 1;
                    if (value_2 < 4 && result_4 == 0) {
                        value_2 = value_3;
                        if (this->ball_carrier != taker) {
                            break;
                        }
                    } else {
                        break;
                    }
                } else {
                    break;
                }
            }
            if (this->ball_carrier == taker && this->restart_type == 0 && this->field_8ea9 != -1) {
                *(s8 *)&frame.shot_kind = -1;
                taker->resolve_shot(frame.shot_kind, taker->roll_shot_power((u32)&frame.shot_kind, (u32)&frame.commentary_id), frame.commentary_id, 4, 0, 0);
            }
        }
        *(s8 *)(this->kicking_team + (s32)this + 0x8ea1) -= 1;
        this->kicking_team = this->kicking_team == 0;
        result = this->field_f5f2;
        value = this->field_f5bc;
        if (value <= this->away_kicks_left + result && result <= this->home_kicks_left + value) {
            return (MatchEng2 *)result;
        }
        match_eng2 = (MatchEng2 *)(mode == 4 ? 3 : 6);
        this->match_period = (s32)match_eng2;
        return match_eng2;
    case 2:
    case 5:
        if (this->field_f5bc > this->field_f5f2) {
            ((T *)this->commentary)->add_match_event(0x2004, (s32)this, -1, 0, -1, -1, 0);
        } else {
            ((T *)this->commentary)->add_match_event(0x2004, (s32)this, -1, 1, -1, -1, 0);
        }
        *(s8 *)((s32)this->fixture + 73) = this->field_f5bc;
        *(s8 *)((s32)this->fixture + 74) = this->field_f5f2;
        commentary = this->commentary;
        this->match_period = 0;
        commentary->field_0 = this->field_8ea4;
        return commentary;
    default:
        return result_2;
    }
}
