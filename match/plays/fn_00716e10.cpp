#include "game.h"
struct T {
    s8 fn_006cb960(s32, s32, s32);
    s8 add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
};
#pragma optimize("p", on)

s8 MatchPl::discipline_for_offence(s32 severity)
{
    u8 decision[5];
    s8 result;
    MatchEng *match_engine;
    s8 result_2;
    MatchEng *match_engine_2;
    MatchEng *match_engine_3;
    s8 ball_row;
    s8 ball_row_2;
    s8 ball_row_3;
    s8 ball_row_4;
    s8 team_side;
    s32 value;
    s32 disliked_club;
    s8 restart_type;
    s8 ball_row_5;
    s8 value_2;
    s32 event_id;
    MatchEng *match;
    s32 favourite_staff;
    s8 team_side_2;
    s32 value_3;
    s32 value_4;
    s32 announce;
    u32 value_5;
    *(s8 *)decision = 0;
    if (roll_composure_check(5, 0) != 0) {
        if (random_below((s32)(20.0 - this->match_aggression)) == 0 && this->match_aggression >= 5.0) {
            ((T *)((MatchEng *)this->match_engine)->commentary)->add_match_event(0x20db, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
            ((MatchEng *)this->match_engine)->judge_advantage(this, (u32)decision, 5, severity);
            announce = 0;
            goto L25_l;
        }
    } else if (roll_composure_check(4, 0) != 0) {
        if (random_below((s32)(20.0 - this->match_aggression)) == 0 && this->match_aggression >= 5.0) {
            ((T *)((MatchEng *)this->match_engine)->commentary)->add_match_event(0x20da, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
            ((MatchEng *)this->match_engine)->judge_advantage(this, (u32)decision, 4, severity);
            announce = 0;
            goto L25_l;
        }
    } else {
        if (roll_composure_check(2, 0) != 0) {
            announce = 1;
            ((T *)((MatchEng *)this->match_engine)->commentary)->add_match_event(0x20e6, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
            ((MatchEng *)this->match_engine)->judge_advantage(this, (u32)decision, 3, severity);
            goto L25_l;
        }
        if (roll_composure_check(2, 0) != 0) {
            ((T *)((MatchEng *)this->match_engine)->commentary)->add_match_event(0x20d8, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
            ((MatchEng *)this->match_engine)->judge_advantage(this, (u32)decision, 2, severity);
            announce = 0;
            goto L25_l;
        }
        announce = 0;
        if (roll_composure_check(1, 0) != 0) {
            ((T *)((MatchEng *)this->match_engine)->commentary)->add_match_event(0x20d8, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
            ((MatchEng *)this->match_engine)->judge_advantage(this, (u32)decision, 1, severity);
            announce = 0;
        }
        goto L25_l;
    }
    announce = 1;
    ((T *)((MatchEng *)this->match_engine)->commentary)->add_match_event(0x20e6, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
    ((MatchEng *)this->match_engine)->judge_advantage(this, (u32)decision, 3, severity);
L25_l:;
    ;
    value_5 = *(s8 *)decision - 2;
    switch ((s32)value_5) {
    case 1:
        event_id = 0x1ff7;
        ((MatchEng *)this->match_engine)->adjust_team_ratings_around(this, 0x3f400000);
        break;
    case 0:
        event_id = 0x1ff9;
        ((MatchEng *)this->match_engine)->adjust_team_ratings_around(this, 0x3f59999a);
        break;
    case 2:
        event_id = 0x1ff8;
        ((MatchEng *)this->match_engine)->adjust_team_ratings_around(this, 0x3f000000);
        break;
    case 7:
        event_id = 0x210a;
        ((MatchEng *)this->match_engine)->adjust_team_ratings_around(this, 0x3f733333);
        break;
    default:
        goto L51_l;
    }
    if (random_below(8) != 0 && (s8)announce != 0) {
        if (random_below(3) != 0) {
            match = (MatchEng *)this->match_engine;
            team_side_2 = this->team_side;
            value_4 = (s32)&match->fixture;
            if (team_side_2 == 0) {
                value_3 = *(s32 *)(*(s32 *)value_4 + 32);
            } else {
                value_3 = *(s32 *)(*(s32 *)value_4 + 28);
            }
            if (*(s32 *)(value_3 + 83) != 0) {
                if (team_side_2 == 0) {
                    favourite_staff = (s32)match->fixture->favourite_staff[1];
                } else {
                    favourite_staff = (s32)match->fixture->favourite_staff[0];
                }
                if (*(s8 *)(*(s32 *)(favourite_staff + 83) + 119) == 8) {
                    ((T *)match->commentary)->add_match_event(0x20f5, (s32)match, 0, 0, -1, -1, 0);
                }
            }
        }
        ((T *)((MatchEng *)this->match_engine)->commentary)->add_match_event(0x2109, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
    }
    ((T *)((MatchEng *)this->match_engine)->commentary)->add_match_event(event_id, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
    value_2 = *(s8 *)decision;
    if (value_2 == 3 || value_2 == 4) {
        ((MatchEng *)this->match_engine)->remove_player_from_pitch(this, 0);
    }
L51_l:;
    ;
    match_engine_2 = (MatchEng *)this->match_engine;
    team_side = this->team_side;
    if (match_engine_2->restart_team == (team_side == 0)) {
        if (*(s8 *)decision != 0) {
            if (*(s8 *)decision != 9) {
                ball_row_5 = match_engine_2->ball_row;
                if (ball_row_5 > 0) {
                    if (ball_row_5 < 11) {
                        restart_type = match_engine_2->restart_type;
                        if (restart_type != 6 && restart_type != 7) {
                            return (s32)match_engine_2;
                        }
                        disliked_club = (s32)match_engine_2->fixture->disliked_clubs[1];
                        if (disliked_club != 0) {
                            value = *(s32 *)(disliked_club + 93);
                            if (value != 0) {
                                if (*(s32 *)value == ENGLAND) {
                                    ball_row_3 = match_engine_2->ball_row;
                                    if (team_side != 0) {
                                        ball_row_4 = ball_row_3 - 1;
                                        match_engine_2->ball_row = ball_row_4;
                                        if (ball_row_4 > 11) {
                                            match_engine_2->ball_row = 11;
                                            goto L70_l;
                                        }
                                        if (ball_row_4 < 0) {
                                        } else {
                                            goto L70_l;
                                        }
                                    } else {
                                        ball_row_2 = ball_row_3 + 1;
                                        match_engine_2->ball_row = ball_row_2;
                                        if (ball_row_2 > 11) {
                                            match_engine_2->ball_row = 11;
                                            goto L70_l;
                                        }
                                        if (ball_row_2 >= 0) {
                                            goto L70_l;
                                        }
                                    }
                                    match_engine_2->ball_row = 0;
                                L70_l:;
                                    ;
                                    ((T *)((MatchEng *)this->match_engine)->commentary)->add_match_event(0x21b9, this->match_engine, -1, (s8)(this->team_side == 0), -1, -1, 0);
                                    match_engine_3 = (MatchEng *)this->match_engine;
                                    ball_row = match_engine_3->ball_row;
                                    *(s8 *)&decision[1] = match_engine_3->ball_column;
                                    result_2 = ((T *)match_engine_3)->fn_006cb960(this->team_side, *(s32 *)&decision[1], ball_row);
                                    if (result_2 != 0) {
                                        match_engine = (MatchEng *)this->match_engine;
                                        result = (s32)match_engine;
                                        if (match_engine->restart_type == 6) {
                                            result = ((T *)match_engine->commentary)->add_match_event(0x21ba, (s32)match_engine, -1, (s8)(this->team_side == 0), -1, -1, 0);
                                        }
                                        ((MatchEng *)this->match_engine)->restart_type = 7;
                                        return result;
                                    }
                                    return result_2;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return (s32)match_engine_2;
}
