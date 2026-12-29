#include "game.h"
struct T {
    s8 can_player_be_targeted(s32, s32, s32);  // fn_006bce20
    s8 fn_006cb960(s32, s32, s32);
    void perform_ball_action(s32);  // fn_007109f0
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)

void MatchPl::decide_off_ball_move()
{
    MatchEng *match_engine;
    s8 team_side;
    MatchPl *delivery_target;
    s8 restart_team;
    s8 i;
    s32 value;
    s8 value_2;
    s8 value_3;
    s8 j;
    s32 value_4;
    s8 value_5;
    s8 value_6;
    s8 k;
    s32 value_7;
    s8 value_8;
    s8 value_9;
    s8 m;
    s32 value_10;
    s8 value_11;
    s8 value_12;
    s32 result;
    MatchEng *match_engine_2;
    s8 n;
    s32 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    float result_2;
    double distance;
    s8 outfield_slot_value;
    MatchEng *match_engine_3;
    MatchEng *match_engine_4;
    s8 team_side_2;
    MatchPl *delivery_target_2;
    s8 restart_team_2;
    s8 outfield_slot_value_2;
    MatchEng *match_engine_5;
    double result_3;
    double condition;
    s8 outfield_slot_value_3;
    MatchEng *match_engine_6;
    while (1) {
        match_engine_6 = (MatchEng *)this->match_engine;
        if (this != match_engine_6->ball_carrier) {
            if (match_engine_6 != 0) {
                outfield_slot_value_3 = match_engine_6->get_outfield_slot_value(this);
            } else {
                outfield_slot_value_3 = 0;
            }
            if ((s8)(outfield_slot_value_3 & 1) == 0) {
                condition = this->condition;
                result_3 = (double)random_below(65);
                if ((double)random_below(10) + condition * 0.0078125 <= result_3) {
                    for (m = 0; m < this->field_101; m++) {
                        value_10 = (s32)&this->field_1ae[m];
                        if (((T *)this->match_engine)->can_player_be_targeted(*(s32 *)value_10, this->pitch_column, this->pitch_row) != 0) {
                            value_12 = this->field_107;
                            value_11 = this->field_104;
                            if (value_12 * value_11 <= random_below(900) + 50) {
                                ((MatchPl *)*(s32 *)value_10)->decide_defensive_move();
                            }
                        }
                    }
                    this->current_action = 103;
                    return;
                }
            }
        }
        match_engine_5 = (MatchEng *)this->match_engine;
        if (this != match_engine_5->ball_carrier) {
            if (match_engine_5 != 0) {
                outfield_slot_value_2 = match_engine_5->get_outfield_slot_value(this);
            } else {
                outfield_slot_value_2 = 0;
            }
            if ((s8)(outfield_slot_value_2 & 1) == 0) {
                match_engine_4 = (MatchEng *)this->match_engine;
                team_side_2 = this->team_side;
                restart_team_2 = match_engine_4->restart_team;
                if (restart_team_2 != (team_side_2 == 0)) {
                    if (team_side_2 != restart_team_2) {
                        delivery_target_2 = match_engine_4->delivery_target;
                        if (delivery_target_2 != 0 && delivery_target_2->team_side == team_side_2 || ((T *)match_engine_4)->fn_006cb960((s8)(team_side_2 == 0), match_engine_4->ball_column, match_engine_4->ball_row) != 0 && match_engine_4->field_8ea9 != -1) {
                            goto L20_l;
                        }
                    } else {
                        goto L20_l;
                    }
                }
                if (random_below(20) == 0 && this->field_10d == 0) {
                    for (k = 0; k < this->field_101; k++) {
                        value_7 = (s32)&this->field_1ae[k];
                        if (((T *)this->match_engine)->can_player_be_targeted(*(s32 *)value_7, this->pitch_column, this->pitch_row) != 0) {
                            value_9 = this->field_107;
                            value_8 = this->field_104;
                            if (value_9 * value_8 <= random_below(900) + 50) {
                                ((MatchPl *)*(s32 *)value_7)->decide_defensive_move();
                            }
                        }
                    }
                    this->rating_points -= 15;
                    this->current_action = 103;
                    if (this->busy_ticks == 0) {
                        this->busy_ticks = 1;
                    }
                    this->condition = (double)(random_below(5) + 5) + this->condition;
                    return;
                }
            }
        }
    L20_l:;
        ;
        match_engine_3 = (MatchEng *)this->match_engine;
        if (this != match_engine_3->ball_carrier && *(s8 *)(this->team_side + (s32)match_engine_3 + 427) == 5) {
            if (match_engine_3 != 0) {
                outfield_slot_value = match_engine_3->get_outfield_slot_value(this);
            } else {
                outfield_slot_value = 0;
            }
            if ((s8)(outfield_slot_value & 1) == 0) {
                if (this->team_side == 0) {
                    distance = *(float *)((u32)distance_table + ((s8)abs(this->pitch_row - 11) * 36 + (s8)abs(this->pitch_column - 4) * 4));
                } else {
                    distance = get_distance_to_square(4, 0);
                }
                result_2 = distance;
                if ((double)random_below(12) > result_2) {
                    value_16 = this->field_10d;
                    if (value_16 < random_below(10)) {
                        for (j = 0; j < this->field_101; j++) {
                            value_4 = (s32)&this->field_1ae[j];
                            if (((T *)this->match_engine)->can_player_be_targeted(*(s32 *)value_4, this->pitch_column, this->pitch_row) != 0) {
                                value_5 = this->field_107;
                                value_6 = this->field_104;
                                if (value_6 * value_5 <= random_below(900) + 50) {
                                    ((MatchPl *)*(s32 *)value_4)->decide_defensive_move();
                                }
                            }
                        }
                        this->current_action = 103;
                        if (this->busy_ticks == 0) {
                            this->busy_ticks = 1;
                        }
                        this->condition = (double)(random_below(5) + 5) + this->condition;
                        return;
                    }
                }
            }
        }
        if (this->busy_ticks != 0 && this != ((MatchEng *)this->match_engine)->ball_carrier) {
            for (i = 0; i < this->field_101; i++) {
                value = (s32)&this->field_1ae[i];
                if (((T *)this->match_engine)->can_player_be_targeted(*(s32 *)value, this->pitch_column, this->pitch_row) != 0) {
                    value_3 = this->field_107;
                    value_2 = this->field_104;
                    if (value_3 * value_2 <= random_below(900) + 50) {
                        ((MatchPl *)*(s32 *)value)->decide_defensive_move();
                    }
                }
            }
            this->current_action = 103;
            return;
        }
        if (this == ((MatchEng *)this->match_engine)->ball_carrier) {
            for (n = 0; n < this->field_101; n++) {
                value_13 = (s32)&this->field_1ae[n];
                if (((T *)this->match_engine)->can_player_be_targeted(*(s32 *)value_13, this->pitch_column, this->pitch_row) != 0) {
                    value_15 = this->field_107;
                    value_14 = this->field_104;
                    if (value_15 * value_14 <= random_below(900) + 50) {
                        ((MatchPl *)*(s32 *)value_13)->decide_defensive_move();
                    }
                }
            }
            ((T *)this)->perform_ball_action(0);
            ((MatchEng *)this->match_engine)->field_1a7 = 0;
            match_engine_2 = (MatchEng *)this->match_engine;
            if (this != match_engine_2->ball_carrier && this->current_action != 109 && this->busy_ticks == 0 && match_engine_2->restart_type == 0 && this->field_107 != 0) {
                result = random_below((s32)this->match_anticipation);
                if (result <= random_below(5)) {
                    break;
                }
            } else {
                break;
            }
        } else {
            match_engine = (MatchEng *)this->match_engine;
            team_side = this->team_side;
            restart_team = match_engine->restart_team;
            if (restart_team != (team_side == 0)) {
                if (team_side != restart_team) {
                    delivery_target = match_engine->delivery_target;
                    if ((delivery_target == 0 || delivery_target->team_side != team_side) && (((T *)match_engine)->fn_006cb960((s8)(team_side == 0), match_engine->ball_column, match_engine->ball_row) == 0 || match_engine->field_8ea9 == -1)) {
                        goto L81_l;
                    }
                }
                decide_off_ball_run(1);
                return;
            }
        L81_l:;
            ;
            decide_defensive_move();
            break;
        }
    }
}
