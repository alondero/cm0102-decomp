// match_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007165b0 plays
#pragma optimize("p", on)

u32 MatchScreens::get_player_weighted_score(MatchPl *player)
{
    if (player != 0 && player == this->field_1a6) {
        return (s32)((this->field_1a2 * 0.01 + 0.75) * (double)(this->field_ff + 5) * 2.5);
    }
    return (s32)(((this->field_1a2 * 0.01 + 0.75) * (double)this->field_ff + 5.0) * 0.5);
}

// fn_00716630 plays alone
#include "game.h"
struct T {
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    u8 apply_temperament_incident(s32);  // fn_00716630
};
#pragma optimize("p", on)
#pragma pack(1)

u8 T::apply_temperament_incident(s32 depth)
{
    struct Frame {
        u8 unused[1];
        s8 value;
        s8 value_2;
        char text[9];
        u8 unused_2[4];
    } frame;
    MatchPl *self = (MatchPl *)this;
    MatchPl *culprit;
    MatchPl *player;
    s32 value_7;
    MatchPl *match_pl;
    MatchEng *match_eng;
    Person *person;
    Person *person_2;
    Person *person_3;
    MatchEng *match_eng_2;
    Person *person_4;
    MatchEng *match_eng_3;
    s32 event_id = -1;
    frame.value_2 = 0;
    culprit = 0;
    s32 cell_base = (s32)self->match_engine + self->pitch_row * 90 + self->pitch_column * 1080 + 0x215e;
    s8 index = 0;
    s32 other_side = self->team_side == 0;
    if (*(s8 *)(other_side + cell_base + 88) > 0) {
        do {
            if ((s16)event_id != -1) {
                break;
            }
            player = (MatchPl *)*(s32 *)(cell_base + other_side * 44 + index * 4);
            if (player != 0 && player->person != 0 && player->player != 0) {
                if (self->roll_composure_check(4, player) != 0) {
                    s8 team_side_2 = player->team_side;
                    match_eng_3 = self->match_engine;
                    event_id = 0x20e3;
                    frame.text[5] = 49;
                    match_eng_3->adjust_team_ratings(team_side_2, 0x40100000);
                    person_4 = player->person;
                    double composure_4 = (4.0 - (double)person_4->temperament * 0.16) * player->composure;
                    player->composure = composure_4;
                    *(float *)&frame.text[1] = (double)(-(person_4->temperament * 2) + 50);
                    if (composure_4 <= *(float *)&frame.text[1]) {
                        composure_4 = *(float *)&frame.text[1];
                    }
                    player->composure = composure_4;
                    if (composure_4 > 100.0) {
                        *(s32 *)&player->composure = 0x42c80000;
                    }
                    culprit = player;
                } else if (self->roll_composure_check(3, player) != 0) {
                    if (random_below((s8)(self->person->nation->first_language - 8) != 0 ? 300 : 1000) < 10) {
                        s8 team_side = player->team_side;
                        match_eng_2 = self->match_engine;
                        event_id = 0x2108;
                        frame.text[5] = 97;
                        match_eng_2->adjust_team_ratings(team_side, 0x40200000);
                        person_3 = player->person;
                        double composure_3 = (4.0 - (double)person_3->temperament * 0.16) * player->composure;
                        player->composure = composure_3;
                        *(float *)&frame.text[1] = (double)(-(person_3->temperament * 2) + 50);
                        if (composure_3 <= *(float *)&frame.text[1]) {
                            composure_3 = *(float *)&frame.text[1];
                        }
                        player->composure = composure_3;
                        if (composure_3 > 100.0) {
                            *(s32 *)&player->composure = 0x42c80000;
                        }
                    } else {
                        u32 result = random_below(10);
                        switch ((s32)result) {
                        case 0:
                        case 1:
                        case 2:
                        case 3:
                            event_id = 0x20e4;
                            frame.text[5] = 50;
                            break;
                        case 4:
                        case 5:
                        case 6:
                        case 7:
                        case 8:
                            event_id = 0x20e1;
                            frame.text[5] = 48;
                            break;
                        default:
                            event_id = 0x20e5;
                            frame.text[5] = 47;
                            break;
                        }
                        self->match_engine->adjust_team_ratings(player->team_side, 0x40000000);
                        person_2 = player->person;
                        double composure_2 = (4.0 - (double)person_2->temperament * 0.16) * player->composure;
                        player->composure = composure_2;
                        *(float *)&frame.text[1] = (double)(-(person_2->temperament * 2) + 50);
                        if (composure_2 <= *(float *)&frame.text[1]) {
                            composure_2 = *(float *)&frame.text[1];
                        }
                        player->composure = composure_2;
                        if (composure_2 > 100.0) {
                            *(s32 *)&player->composure = 0x42c80000;
                        }
                    }
                    culprit = player;
                } else if (self->roll_composure_check(2, player) != 0) {
                    if (random_below(2) != 0) {
                        event_id = 0x20e2;
                        frame.text[5] = 96;
                    } else if (self->current_action == 95) {
                        event_id = 0x20e2;
                        frame.text[5] = 96;
                    } else {
                        event_id = 0x210b;
                        frame.text[5] = 95;
                    }
                    self->match_engine->adjust_team_ratings(player->team_side, 0x3f933333);
                    person = player->person;
                    *(s32 *)&frame.text[1] = person->temperament;
                    double composure = (3.1 - (double)*(s32 *)&frame.text[1] * 0.1) * player->composure;
                    player->composure = composure;
                    *(s32 *)&frame.text[1] = -(person->temperament * 2) + 50;
                    *(float *)&frame.text[1] = (double)*(s32 *)&frame.text[1];
                    if (composure <= *(float *)&frame.text[1]) {
                        composure = *(float *)&frame.text[1];
                    }
                    player->composure = composure;
                    culprit = player;
                    if (composure > 100.0) {
                        *(s32 *)&player->composure = 0x42c80000;
                        culprit = player;
                    }
                }
            }
            index++;
            other_side = self->team_side == 0;
        } while (index < *(s8 *)(other_side + cell_base + 88));
        if (culprit != 0) {
            self->current_action = frame.text[5];
            if ((s8)depth > 1 && random_below(5) != 0) {
                match_eng = self->match_engine;
                if (match_eng->field_1a3 >= random_below(3) + 2) {
                    ((T *)match_eng->commentary)->add_match_event(0x210c, (s32)match_eng, -1, self->team_side, -1, -1, 0);
                    depth = 206;
                }
            }
            if ((s8)depth >= 0) {
                ((T *)self->match_engine->commentary)->add_match_event(event_id, (s32)self->match_engine, self->squad_index, self->team_side, culprit->squad_index, culprit->team_side, 0);
            }
            s32 player_offset = 0;
            *(s32 *)&frame.text[1] = 2;
            do {
                match_pl = (MatchPl *)(player_offset + (s32)self->match_engine + 0x4796);
                for (s32 left = 20; left != 0; left--) {
                    s8 position_slot = match_pl->position_slot;
                    if (position_slot >= 0 && position_slot <= 10 && match_pl->busy_ticks < 2 && match_pl != self && match_pl->roll_composure_check(1, 0) != 0) {
                        match_pl->move_player_to_square(self->pitch_column, self->pitch_row);
                    }
                    match_pl = (MatchPl *)&match_pl->markers[4];
                }
                player_offset += 0x22d8;
                value_7 = *(s32 *)&frame.text[1] -= 1;
            } while (value_7 != 0);
            if (self->match_engine->check_tackle_foul(self, culprit, *(s32 *)&frame.text[5], -1, (u32)frame.text, (u32)&frame.value, (u32)&frame.value_2) != 0) {
                s8 found_entry = -1;
                s8 i = 0;
                if (self->match_engine->field_1a3 > 0) {
                    do {
                        s32 engine_slot = (s32)self->match_engine + i;
                        s32 slot_offset = i * 10 + engine_slot;
                        s32 slot_offset_2 = slot_offset;
                        if (*(s32 *)(slot_offset + 177) == (s32)self) {
                            *(s8 *)(slot_offset_2 + 185) += frame.value;
                            found_entry = i;
                        }
                        i++;
                    } while (i < self->match_engine->field_1a3);
                }
                if (found_entry == -1) {
                    *(s32 *)((s32)self->match_engine + self->match_engine->field_1a3 * 11 + 177) = (s32)self;
                    *(s32 *)((s32)self->match_engine + self->match_engine->field_1a3 * 11 + 181) = (s32)culprit;
                    *(s8 *)((s32)self->match_engine + self->match_engine->field_1a3 * 11 + 187) = frame.text[0];
                    *(s8 *)((s32)self->match_engine + self->match_engine->field_1a3 * 11 + 186) = frame.text[5];
                    *(s8 *)((s32)self->match_engine + self->match_engine->field_1a3 * 11 + 185) = frame.value;
                    self->match_engine->field_1a3++;
                }
            }
            if (((s8)depth < 10 && (s8)depth >= 0 || (s8)depth < -40) && self->match_engine->field_1a3 < 5) {
                ((T *)culprit)->apply_temperament_incident((s8)(depth + 1));
            }
            return 1;
        }
    }
    return 0;
}

// fn_00716c90 exact
void MatchPl::discipline_after_incident()
{
    s8 decision;
    s8 outcome;
    s32 event_id;
    MatchEng *match;
    s32 favourite_staff;
    s8 team_side;
    s32 value;
    s32 fixture_ref;
    u32 outcome_kind;
    MatchEng *fixture;
    s8 side;
    s8 player_number;
    side = this->team_side;
    player_number = this->squad_index;
    fixture = this->match_engine;
    decision = 0;
    fixture->commentary->add_match_event(0x20dd, fixture, player_number, side, -1, -1, 0);
    this->match_engine->judge_advantage(this, (u32)&decision, 6, 0);
    outcome = decision;
    outcome_kind = outcome - 2;
    switch ((s32)outcome_kind) {
    case 1:
        event_id = 0x1ff7;
        break;
    case 0:
        event_id = 0x1ff9;
        break;
    case 2:
        event_id = 0x1ff8;
        break;
    case 7:
        event_id = 0x210a;
        break;
    default:
        goto go_on;
    }
    if (random_below(8) != 0) {
        if (random_below(3) != 0) {
            match = this->match_engine;
            team_side = this->team_side;
            fixture_ref = (s32)&match->fixture;
            if (team_side == 0) {
                value = *(s32 *)(*(s32 *)fixture_ref + 32);
            } else {
                value = *(s32 *)(*(s32 *)fixture_ref + 28);
            }
            if (*(s32 *)(value + 83) != 0) {
                if (team_side == 0) {
                    favourite_staff = (s32)((Preferences *)match->fixture)->favourite_staff[1];
                } else {
                    favourite_staff = (s32)((Preferences *)match->fixture)->favourite_staff[0];
                }
                if (*(s8 *)(*(s32 *)(favourite_staff + 83) + 119) == 8) {
                    match->commentary->add_match_event(0x20f5, match, 0, 0, -1, -1, 0);
                }
            }
        }
        this->match_engine->commentary->add_match_event(0x2109, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
    }
    this->match_engine->commentary->add_match_event(event_id, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
    outcome = decision;
go_on:;
    if (outcome == 3 || outcome == 4) {
        this->match_engine->remove_player_from_pitch(this, 0);
    }
}

// fn_00716e10 plays alone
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
    Nation *disliked_nation;
    Block150 *disliked_club;
    s8 restart_type;
    s8 ball_row_5;
    s8 decision_code;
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
            ((T *)this->match_engine->commentary)->add_match_event(0x20db, (s32)this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
            this->match_engine->judge_advantage(this, (u32)decision, 5, severity);
            announce = 0;
        } else {
            announce = 1;
            ((T *)this->match_engine->commentary)->add_match_event(0x20e6, (s32)this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
            this->match_engine->judge_advantage(this, (u32)decision, 3, severity);
        }
    } else if (roll_composure_check(4, 0) != 0) {
        if (random_below((s32)(20.0 - this->match_aggression)) == 0 && this->match_aggression >= 5.0) {
            ((T *)this->match_engine->commentary)->add_match_event(0x20da, (s32)this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
            this->match_engine->judge_advantage(this, (u32)decision, 4, severity);
            announce = 0;
        } else {
            announce = 1;
            ((T *)this->match_engine->commentary)->add_match_event(0x20e6, (s32)this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
            this->match_engine->judge_advantage(this, (u32)decision, 3, severity);
        }
    } else {
        if (roll_composure_check(2, 0) != 0) {
            announce = 1;
            ((T *)this->match_engine->commentary)->add_match_event(0x20e6, (s32)this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
            this->match_engine->judge_advantage(this, (u32)decision, 3, severity);
        } else if (roll_composure_check(2, 0) != 0) {
            ((T *)this->match_engine->commentary)->add_match_event(0x20d8, (s32)this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
            this->match_engine->judge_advantage(this, (u32)decision, 2, severity);
            announce = 0;
        } else {
            announce = 0;
            if (roll_composure_check(1, 0) != 0) {
                ((T *)this->match_engine->commentary)->add_match_event(0x20d8, (s32)this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
                this->match_engine->judge_advantage(this, (u32)decision, 1, severity);
                announce = 0;
            }
        }
    }
    value_5 = *(s8 *)decision - 2;
    switch ((s32)value_5) {
    case 1:
        event_id = 0x1ff7;
        this->match_engine->adjust_team_ratings_around((void *)this, 0x3f400000);
        break;
    case 0:
        event_id = 0x1ff9;
        this->match_engine->adjust_team_ratings_around((void *)this, 0x3f59999a);
        break;
    case 2:
        event_id = 0x1ff8;
        this->match_engine->adjust_team_ratings_around((void *)this, 0x3f000000);
        break;
    case 7:
        event_id = 0x210a;
        this->match_engine->adjust_team_ratings_around((void *)this, 0x3f733333);
        break;
    default:
        goto go_on_2;
    }
    if (random_below(8) != 0 && (s8)announce != 0) {
        if (random_below(3) != 0) {
            match = this->match_engine;
            team_side_2 = this->team_side;
            value_4 = (s32)&match->fixture;
            if (team_side_2 == 0) {
                value_3 = *(s32 *)(*(s32 *)value_4 + 32);
            } else {
                value_3 = *(s32 *)(*(s32 *)value_4 + 28);
            }
            if (*(s32 *)(value_3 + 83) != 0) {
                if (team_side_2 == 0) {
                    favourite_staff = (s32)((Preferences *)match->fixture)->favourite_staff[1];
                } else {
                    favourite_staff = (s32)((Preferences *)match->fixture)->favourite_staff[0];
                }
                if (*(s8 *)(*(s32 *)(favourite_staff + 83) + 119) == 8) {
                    ((T *)match->commentary)->add_match_event(0x20f5, (s32)match, 0, 0, -1, -1, 0);
                }
            }
        }
        ((T *)this->match_engine->commentary)->add_match_event(0x2109, (s32)this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
    }
    ((T *)this->match_engine->commentary)->add_match_event(event_id, (s32)this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
    decision_code = *(s8 *)decision;
    if (decision_code == 3 || decision_code == 4) {
        this->match_engine->remove_player_from_pitch(this, 0);
    }
go_on_2:;
    match_engine_2 = this->match_engine;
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
                        disliked_club = (Block150 *)((Preferences *)match_engine_2->fixture)->disliked_clubs[1];
                        if (disliked_club != 0) {
                            disliked_nation = disliked_club->nation;
                            if (disliked_nation != 0) {
                                if (disliked_nation->id == ENGLAND) {
                                    ball_row_3 = match_engine_2->ball_row;
                                    if (team_side != 0) {
                                        ball_row_4 = ball_row_3 - 1;
                                        match_engine_2->ball_row = ball_row_4;
                                        if (ball_row_4 > 11) {
                                            match_engine_2->ball_row = 11;
                                        } else if (ball_row_4 < 0) {
                                            match_engine_2->ball_row = 0;
                                        }
                                    } else {
                                        ball_row_2 = ball_row_3 + 1;
                                        match_engine_2->ball_row = ball_row_2;
                                        if (ball_row_2 > 11) {
                                            match_engine_2->ball_row = 11;
                                        } else if (ball_row_2 < 0) {
                                            match_engine_2->ball_row = 0;
                                        }
                                    }
                                    ((T *)this->match_engine->commentary)->add_match_event(0x21b9, (s32)this->match_engine, -1, (s8)(this->team_side == 0), -1, -1, 0);
                                    match_engine_3 = this->match_engine;
                                    ball_row = match_engine_3->ball_row;
                                    *(s8 *)&decision[1] = match_engine_3->ball_column;
                                    result_2 = ((T *)match_engine_3)->fn_006cb960(this->team_side, *(s32 *)&decision[1], ball_row);
                                    if (result_2 != 0) {
                                        match_engine = this->match_engine;
                                        result = (s32)match_engine;
                                        if (match_engine->restart_type == 6) {
                                            result = ((T *)match_engine->commentary)->add_match_event(0x21ba, (s32)match_engine, -1, (s8)(this->team_side == 0), -1, -1, 0);
                                        }
                                        this->match_engine->restart_type = 7;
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

// fn_007172d0 plays
struct T {
    s8 adjust_rating(s8);  // fn_007172d0
};
#pragma optimize("p", on)

s8 T::adjust_rating(s8 change)
{
    s8 changed;
    s8 old_rating;
    s8 new_rating;
    double floor_value;
    double number;
    s16 level;
    s8 result;
    s32 adjusted_rating;
    if (change == 0 && ((MatchPl *)this)->match_engine->man_of_match == -1 && (((MatchPl *)this)->rating_points <= 0x1d4c || ((MatchPl *)this)->rating >= 10)) {
        return 0;
    }
    old_rating = ((MatchPl *)this)->rating;
    if (change > 0 && old_rating + change > 10) {
        adjusted_rating = old_rating + change;
        if (random_below(21) < adjusted_rating) {
            new_rating = random_below(change + 1) + old_rating;
        } else {
            new_rating = old_rating + change;
        }
    } else if (change < 0 && old_rating + change < 10 && random_below(11) > old_rating + change) {
        new_rating = random_below(change - 1) + old_rating;
    } else {
        new_rating = old_rating + change;
    }
    level = ((MatchPl *)this)->rating_points;
    if (level >= 0x1d4c) {
        floor_value = (double)new_rating;
        number = (double)level * 0.004 - 20.5;
        if (floor_value <= number) {
            floor_value = number;
        }
        new_rating = (s32)floor_value;
    }
    if (new_rating < 1) {
        ((MatchPl *)this)->rating = 1;
        result = old_rating != 1;
        return result;
    }
    if (new_rating > 20) {
        new_rating = 20;
    }
    ((MatchPl *)this)->rating = new_rating;
    changed = new_rating != old_rating;
    return changed;
}

// fn_00717400 exact
s16 MatchScreens::get_field_1bc()
{
    return this->field_1bc;
}

// fn_00717410 exact
struct T {
    s32 get_outfield_slot_value(s32);  // fn_006c38c0
};

s32 MatchScreens::get_player_flags()
{
    MatchEng *match;
    match = this->match_engine;
    if (match != 0) {
        return ((T *)match)->get_outfield_slot_value((s32)this);
    }
    return 0;
}

// fn_00717430 exact
struct T {
    s32 get_player_slot_value(s32);  // fn_006c3920
};

s32 MatchScreens::get_player_other_flags()
{
    MatchEng *match;
    match = this->match_engine;
    if (match != 0) {
        return ((T *)match)->get_player_slot_value((s32)this);
    }
    return 0;
}

// fn_00717450 exact
struct T {
    s32 get_outfield_slot_value_2(s32);  // fn_006c38f0
};

s32 MatchScreens::get_player_flags_2()
{
    MatchEng *match;
    match = this->match_engine;
    if (match != 0) {
        return ((T *)match)->get_outfield_slot_value_2((s32)this);
    }
    return 0;
}

// fn_00717470 plays alone
#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
    u32 is_event_applicable(s16);  // fn_00717470
};
void before() {}

u32 T::is_event_applicable(s16 event_id)
{
    MatchPl *self = (MatchPl *)this;
    s8 outfield_slot_value;
    MatchEng *match_eng;
    MatchEng *match_eng_2;
    s32 media_entry;
    s16 match_clock;
    MatchEng *match;
    u8 value_2;
    s16 match_clock_2;
    Date week_ahead = ((T *)&game_date)->fn_0054c8e0(7);
    s8 topic_2 = 0;
    s8 topic_4 = 0;
    Date month_ahead = ((T *)&game_date)->fn_0054c8e0(30);
    if (event_id >= 0x1f40 && event_id <= 0x21e4) {
        match = self->match_engine;
        if (*(s32 *)((s32)match + event_id * 4 + self->team_side * 4000 - 0x7ae2) == 0) {
            s32 person = (s32)self->person;
            if (person == 0 || ((Person *)person)->id < person_count) {
                u32 event_offset = event_id - 0x219e;
                switch ((s32)event_offset) {
                case 0:
                    if (self->field_c == 0 && self->field_10 == 0 && self->rating <= 8 && (u8)self->field_3 <= 2) {
                        s32 value_7 = match->match_clock / 11 * 33 - self->minute_came_on * 33 + 4000;
                        if (value_7 > 0x1964) {
                            value_7 = 0x1964;
                        }
                        if (self->rating_points <= value_7) {
                            do {
                                if (media_manager->find_media_entry(self->person, self->club, -1, topic_4, (u32)&week_ahead) != 0) {
                                    return 1;
                                }
                                topic_4++;
                            } while (topic_4 <= 29);
                            s8 topic_3 = 30;
                            while (topic_3 <= 39) {
                                if (media_manager->find_media_entry(self->person, self->club, -1, topic_3, (u32)&week_ahead) != 0) {
                                    return 1;
                                }
                                topic_3++;
                            }
                            return 0;
                        }
                        return 0;
                    }
                    return 0;
                case 19:
                    if (self->field_c == 0 && self->field_10 == 0 && self->rating <= 8 && (u8)self->field_3 <= 2) {
                        s32 value_6 = match->match_clock / 11 * 33 - self->minute_came_on * 33 + 4000;
                        if (value_6 > 0x1964) {
                            value_6 = 0x1964;
                        }
                        if (self->rating_points <= value_6 && media_manager->find_media_entry((Person *)person, self->club, -1, 52, (u32)&week_ahead) != 0) {
                            return 1;
                        }
                        return 0;
                    }
                    return 0;
                case 20:
                    if (self->field_c == 0 && self->field_10 == 0 && self->rating <= 8 && (u8)self->field_3 <= 2) {
                        s32 value_5 = match->match_clock / 11 * 33 - self->minute_came_on * 33 + 4000;
                        if (value_5 > 0x1964) {
                            value_5 = 0x1964;
                        }
                        if (self->rating_points <= value_5 && media_manager->find_media_entry((Person *)person, self->club, -1, 51, (u32)&month_ahead) != 0) {
                            return 1;
                        }
                        return 0;
                    }
                    return 0;
                case 25:
                    if (self->field_30 != 0 && self->field_c == 0 && self->field_10 == 0 && self->rating <= 8 && (u8)self->field_3 <= 2) {
                        s32 minutes_on = match->match_clock / 11 - self->minute_came_on;
                        if (minutes_on >= 55) {
                            s32 rating_limit = minutes_on * 33 + 4000;
                            if (rating_limit > 0x1964) {
                                rating_limit = 0x1964;
                            }
                            if (self->rating_points <= rating_limit) {
                                return 1;
                            }
                            return 0;
                        }
                        return 0;
                    }
                    return 0;
                case 1:
                    if (self->rating_points >= random_below(2000) + 0x1b58) {
                        do {
                            if (media_manager->find_media_entry(self->person, self->club, -1, topic_2, (u32)&week_ahead) != 0) {
                                return 1;
                            }
                            topic_2++;
                        } while (topic_2 <= 29);
                        return 0;
                    }
                    return 0;
                case 2:
                    if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(person + 62), (Person *)*(s32 *)(person + 66)) < 90 || self->rating_points <= random_below(2000) + 0x1b58) {
                        return 0;
                    }
                    media_entry = media_manager->has_pending_media_entry(self->person);
                    break;
                case 3:
                    if (self != match->pass_receiver || match->previous_passer == 0 || self->field_a <= 4 || self->shot_power <= 250) {
                        return 0;
                    }
                    match_clock_2 = match->match_clock;
                    if ((match_clock_2 / 11 - self->minute_came_on) / self->field_a >= random_below(6) + 12) {
                        return 0;
                    }
                    media_entry = media_manager->find_media_entry(self->person, self->club, -1, 82, (u32)&week_ahead);
                    break;
                case 4:
                    if (self != match->pass_receiver || match->previous_passer == 0) {
                        return 0;
                    }
                    value_2 = self->field_a;
                    if (value_2 >= 3 || value_2 <= 0) {
                        return 0;
                    }
                    match_clock = match->match_clock;
                    if (match_clock / 11 <= random_below(25) + 50 || (self->match_engine->match_clock / 11 - self->minute_came_on) / self->field_a <= 30) {
                        return 0;
                    }
                    media_entry = media_manager->find_media_entry(self->person, self->club, -1, 82, (u32)&week_ahead);
                    break;
                case 18:
                    if (self->rating_points <= random_below(1000) + 0x1f40) {
                        return 0;
                    }
                    media_entry = media_manager->find_media_entry(self->person, self->club, -1, 52, (u32)&week_ahead);
                    break;
                case 21:
                    if (self->rating_points <= random_below(1000) + 0x1f40) {
                        return 0;
                    }
                    media_entry = media_manager->find_media_entry(self->person, self->club, -1, 51, (u32)&month_ahead);
                    break;
                case 22:
                    if (self->rating_points >= random_below(2000) + 0x1b58) {
                        s8 topic = 40;
                        while (topic <= 59) {
                            if (media_manager->find_media_entry(self->person, self->club, -1, topic, (u32)&week_ahead) != 0) {
                                return 1;
                            }
                            topic++;
                        }
                        return 0;
                    }
                    return 0;
                case 23:
                    if (self->rating_points > random_below(1000) + 0x1f40 && self->field_30 != 0) {
                        return 1;
                    }
                    return 0;
                case 24:
                    if (self->rating_points > random_below(2000) + 0x1c52 && self->field_c == 1) {
                        match_eng_2 = self->match_engine;
                        if (match_eng_2->match_clock / 11 - self->minute_came_on > 65 && self->field_30 != 0) {
                            *(s32 *)(self->team_side * 4000 + (s32)match_eng_2 + 3058) = 1;
                            return 1;
                        }
                        return 0;
                    }
                    return 0;
                case 26:
                    if (self->rating_points < 0x1964 && self->dirtiness > random_below(3)) {
                        match_eng = self->match_engine;
                        if (match_eng != 0) {
                            outfield_slot_value = match_eng->get_outfield_slot_value(self);
                        } else {
                            outfield_slot_value = 0;
                        }
                        if ((s8)(outfield_slot_value & 4) != 0 && self->player->defender > random_below(4) + 15 && self->field_c == 0 && self->rating < random_below(6)) {
                            s16 clock_value = self->match_engine->match_clock;
                            if (clock_value / 11 - self->minute_came_on > random_below(50) + 30) {
                                return 1;
                            }
                            return 0;
                        }
                        return 0;
                    }
                    return 0;
                default:
                    return 1;
                }
                if (media_entry != 0) {
                    return 1;
                }
                return 0;
            }
        }
    }
    return 0;
}

// fn_00717c70 exact
s8 MatchPl::has_both_flag_sets()
{
    s16 other_flags;
    MatchEng *match;
    s16 flags;
    MatchEng *second_match;
    second_match = this->match_engine;
    if (second_match != 0) {
        flags = second_match->get_outfield_slot_value(this);
    } else {
        flags = 0;
    }
    if ((s16)(flags & 2176) != 0) {
        match = this->match_engine;
        if (match != 0) {
            other_flags = match->get_outfield_slot_value_2(this);
        } else {
            other_flags = 0;
        }
        if ((s16)(other_flags & 2176) != 0) {
            return 1;
        }
    }
    return 0;
}

// fn_00717cc0 exact
void open_competition_day_screen(Person *person, s32 day_info)
{
    char file_type[256];
    char file_name[256];
    if (day_info == 0) {
        split_path(match_screens_source, (char *)day_info, (char *)day_info, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 206);
        show_message(error_title, message_text, day_info);
        left_button_down = day_info;
        return;
    }
    if (screens.open_page_on_seats(person, (u32)draw_competition_day_screen, (char *)(u32)click_competition_day_screen, 0, 0, 0) != 0) {
        screens.set_value_on_pages(person, 1, day_info, 0);
        screens.set_value_on_pages(person, 2, 0, 0);
        screens.set_value_on_pages(person, 3, 0, 0);
        screens.set_value_on_pages(person, 4, 1, 0);
    }
}

// fn_00717db0 plays
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 fn_007e6f20(s32);
};
#pragma pack(1)
namespace here {
    s32 fn_0054d040(s32, s32);
    s8 fn_0054d130(s32);
    s32 fn_005e5cd0(s32);
}

s32 draw_competition_day_screen()
{
    struct Frame {
        u8 unused[4];
        char row[16];
        u8 unused_2[4];
        char row_data[9];
        u8 unused_3[11];
        s32 text_colour;
        u8 unused_4[8];
        s32 colour;
        char out[100];
    } frame;
    s32 *page_data;
    Person *is_managed_by_human_2;
    Club *is_managed_by_current_human_2;
    Competition *competition;
    s16 *pointer;
    MatchDay *match_day_2;
    s32 row_index;
    s32 *entry;
    s16 result;
    s32 *param_c;
    Competition *competitions_2;
    char *text;
    char *text_2;
    char *text_3;
    char *text_4;
    char *text_5;
    MatchDay *match_day_3;
    char *colour_a;
    frame.row_data[0] = 3;
    frame.row_data[1] = 2;
    frame.row_data[2] = 18;
    frame.row_data[3] = 1;
    frame.row_data[4] = 4;
    frame.row_data[5] = 1;
    frame.row_data[6] = 18;
    frame.row_data[7] = 2;
    frame.row_data[8] = 3;
    page_data = (s32 *)screens.get_page_value(1);
    competition = &competitions[*page_data];
    set_competition_background(competition, 0, 0);
    get_competition_colours(competition, (u32)&frame.text_colour, (u32)&frame.colour);
    s32 competition_id = competition->id;
    if (competition_id == FRIENDLY && page_data[2] > page_data[1]) {
        format_text(text_buffer, friendlies_competition_text);
    } else if (competition_id == RESERVE && page_data[2] > page_data[1]) {
        format_text(text_buffer, reserves_competition_text);
    } else {
        strcpy(text_buffer, competition->name);
    }
    screens.draw_title_bar(frame.colour, frame.text_colour, text_buffer);
    if (friendly_manager->is_friendly_competition(competition) == 0) {
        colour_a = (char *)((T *)reserve_fixture_manager)->fn_007e6f20((s32)competition);
        if (colour_a == 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 125, 10, 790, 70, (s32)colour_a, (s32)colour_a, 1, (s32)colour_a, (s32)colour_a, 12, 7, (s32)colour_a, colour_a, (s32)colour_a, 2000, (s32)competition, -1);
        }
    }
    draw_menubar(4, 0);
    s32 day = page_data[1];
    match_day_3 = match_day;
    s32 last_day = (s32)(page_data + 2);
    if (*(s8 *)(*(s32 *)(day * 105 + match_day_3->matches) + 67) == -1) {
        if (*(s32 *)last_day > day) {
            text_5 = (char *)here::fn_0054d040(match_day_3->mode, 1);
            s8 value_3 = here::fn_0054d130(match_day->mode);
            format_text(text_buffer, competition_day_screen_text_1, here::fn_0054d130(match_day->mode), value_3, text_5);
        } else {
            text_4 = (char *)here::fn_0054d040(match_day_3->mode, 1);
            s8 value_4 = here::fn_0054d130(match_day->mode);
            format_text(text_buffer, competition_day_screen_text_2, here::fn_0054d130(match_day->mode), value_4, text_4);
        }
    } else if (*(s32 *)last_day > day) {
        text_3 = (char *)here::fn_0054d040(match_day_3->mode, 1);
        s8 value_5 = here::fn_0054d130(match_day->mode);
        format_text(text_buffer, competition_day_screen_text_3, here::fn_0054d130(match_day->mode), value_5, text_3);
    } else {
        text_2 = (char *)here::fn_0054d040(match_day_3->mode, 1);
        s8 value_6 = here::fn_0054d130(match_day->mode);
        format_text(text_buffer, competition_day_screen_text_4, here::fn_0054d130(match_day->mode), value_6, text_2);
    }
    screens.draw_heading(text_buffer, 1);
    if ((s32)match_day->field_15 > 1) {
        s32 result_2 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, frame.colour, 12, 1, frame.text_colour, 0, 0, 0));
        match_day_2 = match_day;
        *(s32 *)&frame.row[4] = result_2;
        *(s32 *)&frame.row[12] = 0;
        s32 row_count = match_day_2->field_9;
        if (row_count > 0) {
            *(s32 *)&frame.row[8] = 0;
            do {
                entry = (s32 *)(match_day_2->field_1 + *(s32 *)&frame.row[8]);
                if (row_count == 1) {
                    result = *(s32 *)&frame.row[4];
                } else {
                    s32 nation_index = *entry;
                    if (nation_index == 0) {
                        format_text(text_buffer, world_cup_text);
                    } else if (nation_index == 1) {
                        format_text(text_buffer, international_competition_text, empty_text);
                    } else if (nation_index == 2) {
                        format_text(text_buffer, competition_day_screen_text_5, empty_text);
                    } else {
                        if (nation_index != 3 && nation_index != 4 && nation_index != 5 && nation_index != 6 && nation_index != 7) {
                            text = nation_season_table[nation_index].nation->name;
                        } else {
                            get_continent_adjective((Continent *)*(s32 *)((u32)nation_slot_continents + nation_index * 72), frame.out, 100, 6);
                            text = frame.out;
                        }
                        strcpy(text_buffer, text);
                    }
                    if (entry[5] != 0) {
                        result = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, black_colour, 1, 1, light_grey_colour, text_buffer, 0, 0, 0, *(s32 *)&frame.row[4]));
                    } else {
                        result = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, *(s32 *)&frame.row[4]));
                    }
                }
                s32 count = entry[1];
                if (count <= entry[2]) {
                    do {
                        competitions_2 = competitions;
                        param_c = (s32 *)(match_day->field_d + count * 84);
                        s32 competition_offset = *param_c * 107;
                        s32 comp_type = *(s32 *)(competition_offset + (s32)competitions_2);
                        s32 competition_record = competition_offset + (s32)competitions_2;
                        if (comp_type == FRIENDLY && param_c[2] > param_c[1]) {
                            format_text(text_buffer, friendlies_competition_text);
                        } else if (comp_type == RESERVE && param_c[2] > param_c[1]) {
                            format_text(text_buffer, reserves_competition_text);
                        } else {
                            strcpy(text_buffer, (char *)(competition_record + 56));
                        }
                        if (param_c[4] != 0) {
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, black_colour, 1, 1, light_grey_colour, text_buffer, 0, 1, (s32)param_c, result);
                        } else {
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, (s32)param_c, result);
                        }
                        count++;
                    } while (count <= entry[2]);
                }
                match_day_2 = match_day;
                row_index = *(s32 *)&frame.row[12] + 1;
                row_count = match_day_2->field_9;
                s32 next_offset = *(s32 *)&frame.row[8] + 24;
                *(s32 *)&frame.row[12] = row_index;
                *(s32 *)&frame.row[8] = next_offset;
            } while (row_index < row_count);
        }
    }
    s32 top = 145;
    if (friendly_manager->is_friendly_competition(competition) == 0) {
        top = 145;
        if (((T *)reserve_fixture_manager)->fn_007e6f20((s32)competition) == 0) {
            format_text(text_buffer, competition_day_screen_text_6);
            screens.draw_button(655, 145, 780, 165, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 2000, (s32)competition);
            top = 170;
        }
    }
    frame.row[12] = (-top + 519) / here::fn_005e5cd0(3);
    s32 columns = *(s32 *)&frame.row[12];
    s32 area = ((T *)page_displays[current_page].display)->draw_text(110, top, 780, 535, 9, (u32)frame.row_data, columns, 0, 2, 0, -1);
    pointer = 0;
    *(s32 *)frame.row = 0;
    s32 count_2 = page_data[1];
    s32 row_limit = page_data[2];
    *(s32 *)&frame.row[4] = -1;
    if (count_2 <= row_limit) {
        *(s32 *)&frame.row[8] = count_2 * 105;
        do {
            MatchFixture *match = (MatchFixture *)*(s32 *)(match_day->matches + *(s32 *)&frame.row[8]);
            if ((pointer == 0 || match->field_32 != pointer[25] || match->field_30 != pointer[24]) && (match->field_32 != 0 || match->field_30 != 0)) {
                if (pointer != 0) {
                    ((SearchEditSession *)&screens)->add_label(area, 0, *(s32 *)frame.row, 1, 0, 1, 1, light_grey_colour, 0);
                    *(s32 *)frame.row += 1;
                }
                format_stage_and_round(match->field_32, match->field_30, text_buffer, 2000, 0);
                s32 bottom = get_text_width(3, text_buffer) + 115;
                if (bottom >= 753) {
                    bottom = 753;
                }
                if (((T *)reserve_fixture_manager)->fn_007e6f20((s32)competition) == 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 115, 0, bottom, 0, 0, *(s32 *)frame.row, 1, 0, 0, 1, 3, yellow_colour, text_buffer, 0, 2021, (match->competition->id * 2048 | (u16)(match->field_32 & 2047)) * 2048 | (u16)(match->field_30 & 2047), area);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(1, 115, 0, bottom, 0, 0, *(s32 *)frame.row, 1, 0, 0, 1, 3, yellow_colour, text_buffer, 0, 0, 0, area);
                }
                s16 yellow_colour_2 = yellow_colour;
                s32 colour_b = *(s32 *)frame.row += 1;
                ((Display *)page_displays[current_page].display)->draw_text_box(1, 115, 0, bottom, 0, 0, colour_b, 0xc400, yellow_colour_2, 0, 0, 0, 0, 0, 0, 0, 0, area);
                columns = *(s32 *)&frame.row[12];
                *(s32 *)frame.row += 1;
            }
            is_managed_by_current_human_2 = (Club *)is_managed_by_current_human(match->home_club, 0, 1);
            if (is_managed_by_current_human_2 == 0 && is_managed_by_current_human(match->away_club, is_managed_by_current_human_2, 1) == 0) {
                if (*(s32 *)&frame.row[4] == -1) {
                    is_managed_by_human_2 = (Person *)is_managed_by_human(match->home_club, 0, 1, 0, 0);
                    if (is_managed_by_human_2 != 0 || is_managed_by_human(match->away_club, (s32)is_managed_by_human_2, 1, is_managed_by_human_2, (s32)is_managed_by_human_2) != 0) {
                        *(s32 *)&frame.row[4] = *(s32 *)frame.row;
                    }
                }
            } else {
                *(s32 *)&frame.row[4] = *(s32 *)frame.row;
            }
            draw_fixture_row_comp_screens(match, area, (u32)frame.row, 2);
            count_2++;
            *(s32 *)&frame.row[8] += 105;
            pointer = (s16 *)match;
        } while (count_2 <= page_data[2]);
    }
    s32 own_row = *(s32 *)&frame.row[4];
    s32 is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
    if (screens.get_page_value(4) != 0) {
        if (own_row > -1) {
            s32 scroll_target = own_row - ((u8)columns >> 1);
            if ((s16)area != -1) {
                ((Area *)(page_displays[current_page].display + (s16)area * 3057 + 4))->set_scroll_line(scroll_target > 0 ? scroll_target : 0);
            }
            screens.set_page_value(3, (s16)area, 0);
        } else {
            s32 page_value = screens.get_page_value(2);
            if ((s16)area != -1) {
                ((Area *)(page_displays[current_page].display + (s16)area * 3057 + 4))->set_scroll_line(page_value);
            }
            screens.set_page_value(3, (s16)area, 0);
        }
        screens.set_page_value(4, 0, 0);
    } else {
        s32 page_value_2 = screens.get_page_value(2);
        if ((s16)area != -1) {
            ((Area *)(page_displays[current_page].display + (s16)area * 3057 + 4))->set_scroll_line(page_value_2);
        }
        screens.set_page_value(3, (s16)area, 0);
    }
    page_data[current_page + 5] = 1;
    return (s32)page_data;
}

// fn_00718930 exact alone
#include "match.h"

extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 current_page[];  // g_00b77c7a
void open_league_progress_screen(s32);  // fn_0049b830
void open_competition_day_screen(s32, s32);  // fn_00717cc0
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
struct T {
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    s32 get_selected_row(s32);  // fn_00803320
};

struct Screen {
    u8 p0[0x382a];
    s16 cur;
    u8 p1[0x262000];
    s32 row_a(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba966) : 0; }
    s32 row_b(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba9a6) : 0; }
    s16 row_usual(s16 id) { s16 v = 0; v |= (s16)row_a(id); return v != 0 ? v : *(s16 *)((u8 *)this + 0x26278e); }
};
extern "C" Screen screens;  // g_00b74450
s32 fn_00718930(s32 row)
{
    if ((s16)row != -1) {
        ((T *)&screens)->set_page_value(2, ((T *)&screens)->get_selected_row(((T *)&screens)->get_page_value(3)), 0);
    }
    s32 value = screens.row_usual((s16)row);
    if (value == 1) {
        s32 target = screens.row_b((s16)row);
        open_competition_day_screen(*(s32 *)((u32)page_managers + screens.cur * 768), target);
        return -11;
    }
    s32 kind = screens.row_usual((s16)row);
    if (kind == 2) {
        open_league_progress_screen(screens.row_b((s16)row));
        return -11;
    }
    s32 result = run_menubar_action(row);
    if (result == 0) {
        s32 result_2 = follow_screen_link(row);
        return result_2;
    }
    return result;
}

// fn_00718aa0 exact
void open_match_screen(Person *person, MatchDay *match_day_2)
{
    char file_type[256];
    char file_name[256];
    if (person != 0 && match_day_2 != 0) {
        if (screens.open_page_on_seats(person, (u32)draw_match_screen, (char *)(u32)click_match_screen, 1, (char *)(u32)close_match_screen, 0) != 0) {
            screens.set_value_on_pages(person, 0, (s32)match_day_2, 0);
            screens.set_value_on_pages(person, 1, 1, 0);
            screens.set_value_on_pages(person, 2, 1, 0);
            screens.set_value_on_pages(person, 3, -1, 0);
            screens.set_value_on_pages(person, 4, -1, 0);
            screens.set_value_on_pages(person, 5, -1, 0);
            screens.set_value_on_pages(person, 6, -1, 0);
            screens.set_value_on_pages(person, 7, 0, 0);
            screens.set_value_on_pages(person, 8, -1, 0);
            screens.set_value_on_pages(person, 9, -1, 0);
            screens.set_value_on_pages(person, 10, 3, 0);
            screens.set_value_on_pages(person, 11, -1, 0);
            screens.set_value_on_pages(person, 12, 0, 0);
            screens.set_value_on_pages(person, 13, -1, 0);
            screens.set_value_on_pages(person, 14, *(s32 *)((s32)match_day_2 + 99), 0);
            screens.set_value_on_pages(person, 15, 0, 0);
            screens.set_value_on_pages(person, 16, -1, 0);
            screens.set_value_on_pages(person, 17, 1, 0);
            screens.set_value_on_pages(person, 18, 0, 0);
            screens.set_value_on_pages(person, 19, 1, 0);
            screens.set_value_on_pages(person, 20, 0, 0);
            screens.set_value_on_pages(person, 21, 0, 0);
            screens.set_value_on_pages(person, 22, 0, 0);
            screens.set_value_on_pages(person, 23, 0, 0);
            screens.set_value_on_pages(person, 24, 0, 0);
            screens.set_value_on_pages(person, 25, 0, 0);
            screens.set_value_on_pages(person, 26, -1, 0);
            screens.set_value_on_pages(person, 27, 0, 0);
            screens.set_value_on_pages(person, 28, 1, 0);
            screens.set_value_on_pages(person, 29, 0, 0);
            screens.set_value_on_pages(person, 33, -1, 0);
            screens.set_value_on_pages(person, 34, 0, 0);
            screens.set_value_on_pages(person, 35, -1, 0);
            screens.set_value_on_pages(person, 36, 0, 0);
            screens.set_value_on_pages(person, 37, 0, 0);
            screens.set_value_on_pages(person, 38, 0, 0);
            screens.set_value_on_pages(person, 39, 0, 0);
            screens.set_value_on_pages(person, 40, 0, 0);
            screens.set_value_on_pages(person, 41, 0, 0);
            screens.set_value_on_pages(person, 45, 0, 0);
            screens.set_value_on_pages(person, 47, 0, 0);
            screens.set_value_on_pages(person, 48, 0, 0);
            s32 match_flags = *(s32 *)((s32)match_day_2 + 91);
            if (*(s32 *)(match_flags + current_page * 4 + 197) == 0) {
                *(s32 *)(match_flags + current_page * 4 + 197) = 1;
                *(s8 *)(match_flags + 264) += 1;
            }
            if (*(s32 *)((s32)match_day_2 + 87) == 0) {
                match_day->watch_or_skip_match((Fixture *)match_day_2);
                if (*(s32 *)((s32)match_day_2 + 87) != 0) {
                    screens.set_page_value(1, 2, 0);
                    return;
                }
            }
        }
    } else {
        split_path(match_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 587);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}

// fn_00718e90 plays
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 fn_007e6f20(s32);
    s16 add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    s16 add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
#pragma pack(1)
namespace here {
    void fn_00453c10();
    void fn_0053b640(s32, s32, s32, s32);
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
    void fn_007280e0(s32, s32, s32);
}
void before() {}

void draw_match_screen()
{
    struct Frame {
        u8 unused[4];
        s32 value;
        char top[16];
        char text[8];
        s32 colour;
        u8 unused_2[8];
        s32 colour_c;
        u8 unused_3[5312];
    } frame;
    s32 result;
    MatchEvents *match_events;
    s32 match_day_2;
    TacticsScreens2 *stats;
    Stadium *stadium;
    City *city;
    League *child_stage;
    s8 child_stage_index;
    s32 competition_id;
    char *competition_list;
    u32 value_4;
    s32 tab;
    s32 slot_index;
    s32 slot_offset;
    Club *club;
    s32 value_8;
    MatchEvents *events;
    Display *display;
    s16 hotkey_result_2;
    s16 hotkey_result_3;
    s16 hotkey_result_4;
    u32 value_10;
    s16 area;
    s32 result_5;
    s32 result_6;
    s16 table;
    Person *is_managed_by_human_2;
    Person *is_managed_by_current_human_2;
    Club *is_managed_by_current_human_3;
    Club *second_club;
    Club *club_2;
    Club *first_club;
    s16 result_7;
    s16 table_2;
    s16 area_2;
    char *text_2;
    s8 aggregate;
    s32 value_14;
    s32 is_human_club_2;
    u8 home_goals;
    s32 value_15;
    s32 is_human_club_3;
    s32 variant;
    Stadium *stadium_2;
    s32 page_values;
    s16 current_page_2;
    s8 state;
    char *page_value;
    fn_004568f0_005a53c0 values[25];
    get_menubar(0)->field_ea = 1;
    if (screens.get_page_value(29) != 0) {
        page_value = (char *)screens.get_page_value(29);
        if (page_value != 0) {
            fn_009462bb((s32)(page_value + 287), 1573, 2, (u32)here::fn_00453c10);
            delete_object((s32)page_value);
        }
        screens.set_page_value(29, 0, 0);
    }
    match_day_2 = screens.get_page_value(0);
    state = screens.get_page_value(1);
    frame.top[12] = state;
    frame.top[7] = screens.get_page_value(2);
    *(s32 *)&frame.text[4] = screens.get_page_value(21);
    screens.get_page_value(14);
    if (state == 1) {
        set_background(0);
    } else {
        current_page_2 = current_page;
        page_values = *(s32 *)(match_day_2 + 91);
        stats = (TacticsScreens2 *)*(s32 *)(match_day_2 + 95);
        *(s32 *)&frame.top[8] = page_values;
        if (*(s32 *)(page_values + current_page_2 * 4 + 197) == -911) {
            *(s32 *)(page_values + current_page_2 * 4 + 197) = 0;
            *(s8 *)(page_values + 264) -= 1;
        }
        stadium_2 = (Stadium *)*(s32 *)(match_day_2 + 28);
        if (stadium_2 == 0 || set_stadium_background(stadium_2, 0, 1) == 0) {
            variant = set_competition_background((Competition *)*(s32 *)(match_day_2 + 24), 0, 1);
            if (variant == 0) {
                set_club_background((Club *)*(s32 *)(match_day_2 + 32), variant, 1);
                show_random_background();
            }
        }
        here::fn_0053b640(*(s32 *)(match_day_2 + 32), stats->field_152, (u32)frame.text, (u32)&frame.colour);
        if (*(s8 *)(match_day_2 + 68) != 0) {
            print_to_text(text_buffer, text_format, (s32)((Club *)*(s32 *)(match_day_2 + 32))->short_name);
        } else {
            is_human_club_3 = is_human_club((Club *)*(s32 *)(match_day_2 + 32));
            value_15 = match_day_2 + 32;
            if (is_human_club_3 != 0) {
                format_text(text_buffer, match_screen_text_1, *(s8 *)(*(s32 *)value_15 + 55), *(s8 *)(*(s32 *)value_15 + 55), *(s32 *)value_15 + 4);
            } else {
                format_text(text_buffer, match_screen_text_2, *(s8 *)(*(s32 *)value_15 + 82), *(s8 *)(*(s32 *)value_15 + 82), *(s32 *)value_15 + 56);
            }
        }
        screens.draw_label(100, 10, 444, 70, 48, frame.colour, 1, 7, *(s32 *)frame.text, text_buffer, 1);
        screens.draw_button(100, 10, 444, 70, 1, 0, 1, 7, 0, 0, 1, *(s32 *)(match_day_2 + 32));
        home_goals = stats->home_goals;
        if (home_goals == 253) {
            print_to_text(text_buffer, player_position_text_2);
        } else {
            print_to_text(text_buffer, number_format, home_goals);
        }
        screens.draw_label(399, 15, 439, 65, 48, light_grey_colour, 12, 6, black_colour, text_buffer, 1);
        here::fn_0053b640(*(s32 *)(match_day_2 + 36), stats->field_777, (u32)frame.text, (u32)&frame.colour);
        if (*(s8 *)(match_day_2 + 69) != 0) {
            print_to_text(text_buffer, text_format, (s32)((Club *)*(s32 *)(match_day_2 + 36))->short_name);
        } else {
            is_human_club_2 = is_human_club((Club *)*(s32 *)(match_day_2 + 36));
            value_14 = match_day_2 + 36;
            if (is_human_club_2 != 0) {
                format_text(text_buffer, match_screen_text_1, *(s8 *)(*(s32 *)value_14 + 55), *(s8 *)(*(s32 *)value_14 + 55), *(s32 *)value_14 + 4);
            } else {
                format_text(text_buffer, match_screen_text_2, *(s8 *)(*(s32 *)value_14 + 82), *(s8 *)(*(s32 *)value_14 + 82), *(s32 *)value_14 + 56);
            }
        }
        screens.draw_label(446, 10, 790, 70, 48, frame.colour, 1, 7, *(s32 *)frame.text, text_buffer, 1);
        screens.draw_button(446, 10, 790, 70, 1, 0, 1, 7, 0, 0, 1, *(s32 *)(match_day_2 + 36));
        if (stats->home_goals == -3) {
            print_to_text(text_buffer, player_position_text_2);
        } else {
            print_to_text(text_buffer, number_format, *(u8 *)((s32)stats + 1860));
        }
        screens.draw_label(745, 15, 785, 65, 48, light_grey_colour, 12, 6, black_colour, text_buffer, 1);
        aggregate = *(s8 *)(match_day_2 + 79);
        if (aggregate > -1) {
            if (*(s8 *)(match_day_2 + 103) != 2) {
                format_text(text_buffer, aggregate_score_format, aggregate + (u8)stats->home_goals, *(u8 *)((s32)stats + 1860) + *(s8 *)(match_day_2 + 80));
            } else {
                format_text(text_buffer, aggregate_score_format, aggregate, *(s8 *)(match_day_2 + 80));
            }
            screens.draw_label(451, 55, 740, 65, 1, 0, 64, 1, *(s32 *)frame.text, text_buffer, 1);
        }
        area_2 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 89, 599, 1, 0, 1, 0, 1, 0, -1);
        text_2 = build_file_path(extra_data_folder, match_screen_text_3);
        ((Display *)page_displays[current_page].display)->draw_text_box(1024, 0, 0, 0, 0, 0, 0, 1, 0, 0, 12, 1, 0, text_2, 0, 0, 0, area_2);
        table = ((T *)page_displays[current_page].display)->draw_text(5, 10, 85, 590, 1, 0, 13, 0, 1, 0, -1);
        print_to_text(text_buffer, number_format, stats->field_4d);
        screens.set_page_value(3, ((T *)&screens)->add_label(table, 0, 0, 0x1061, 0, 12, 5, yellow_colour, (u32)text_buffer), 0);
        table_2 = ((T *)page_displays[current_page].display)->draw_text(5, 10, 85, 590, 2, 0, 13, 0, 1, 0, -1);
        if (current_font != -1) {
            print_to_text(text_buffer, character_format, 40);
            ((T *)&screens)->add_button(table_2, 0, 1, 0x1021, 0, 12, 0, yellow_colour, (u32)text_buffer, -2, 0);
        } else {
            ((T *)&screens)->add_button(table_2, 0, 1, 0x1021, 0, 12, 1, light_grey_colour, (u32)back_button_text, -2, 0);
        }
        if (current_font != -1) {
            print_to_text(text_buffer, character_format, 41);
            ((T *)&screens)->add_button(table_2, 1, 1, 0x1021, 0, 12, 0, yellow_colour, (u32)text_buffer, -3, 0);
        } else {
            ((T *)&screens)->add_button(table_2, 1, 1, 0x1021, 0, 12, 1, light_grey_colour, (u32)forward_button_text, -3, 0);
        }
        get_continue_button_text(*(s32 *)&frame.top[12], *(s32 *)&frame.top[8], text_buffer, 2000, (u32)&frame.colour_c);
        *(s16 *)&frame.top[8] = light_grey_colour;
        result_7 = ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 2, frame.colour_c, 0, 0, 12, 1, *(s32 *)&frame.top[8], text_buffer, 0, 2, 0, table);
        screens.set_page_value(4, result_7, 0);
        format_text(text_buffer, club_name_format_2, ((Club *)*(s32 *)(match_day_2 + 32))->short_name_gender, ((Club *)*(s32 *)(match_day_2 + 32))->short_name_gender, (s32)((Club *)*(s32 *)(match_day_2 + 32))->short_name);
        first_club = (Club *)*(s32 *)(match_day_2 + 32);
        club_2 = (Club *)*(s32 *)&frame.text[4];
        if (first_club == club_2) {
            value_8 = 3;
            screens.set_page_value(5, ((T *)&screens)->add_button(table, 0, 3, 0x1061, 0, 12, 1, light_grey_colour, (u32)text_buffer, 1, (s32)first_club), 0);
        } else {
            value_8 = 3;
            screens.set_page_value(5, ((T *)&screens)->add_button(table, 0, 3, 0x1021, 0, 12, 1, light_grey_colour, (u32)text_buffer, 1, (s32)first_club), 0);
        }
        format_text(text_buffer, club_name_format_2, ((Club *)*(s32 *)(match_day_2 + 36))->short_name_gender, ((Club *)*(s32 *)(match_day_2 + 36))->short_name_gender, (s32)((Club *)*(s32 *)(match_day_2 + 36))->short_name);
        second_club = (Club *)*(s32 *)(match_day_2 + 36);
        if (second_club == club_2) {
            screens.set_page_value(6, ((T *)&screens)->add_button(table, 0, 4, 0x1061, 0, 12, 1, light_grey_colour, (u32)text_buffer, 1, (s32)second_club), 0);
        } else {
            screens.set_page_value(6, ((T *)&screens)->add_button(table, 0, 4, 0x1021, 0, 12, 1, light_grey_colour, (u32)text_buffer, 1, (s32)second_club), 0);
        }
        is_managed_by_current_human_3 = (Club *)is_managed_by_current_human((Club *)*(s32 *)(match_day_2 + 32), 0, 1);
        if (is_managed_by_current_human_3 == 0) {
            is_managed_by_current_human_2 = (Person *)is_managed_by_current_human((Club *)*(s32 *)(match_day_2 + 36), is_managed_by_current_human_3, 1);
            if (is_managed_by_current_human_2 == 0) {
                is_managed_by_human_2 = (Person *)is_managed_by_human((Club *)*(s32 *)(match_day_2 + 32), (s32)is_managed_by_current_human_2, 1, is_managed_by_current_human_2, (s32)is_managed_by_current_human_2);
                if (is_managed_by_human_2 != 0 || is_managed_by_human((Club *)*(s32 *)(match_day_2 + 36), (s32)is_managed_by_human_2, 1, is_managed_by_human_2, (s32)is_managed_by_human_2) != 0) {
                    goto go_on_2;
                }
            }
        }
        format_text(text_buffer, match_screen_text_4);
        *(s16 *)&frame.text[4] = light_grey_colour;
        area = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(130, 0, 0, 0, 0, 0, 5, 0x1021, 0, 0, 12, 1, *(s32 *)&frame.text[4], text_buffer, 0, 0, 0, table));
        format_text(text_buffer, match_screen_text_5);
        if (human_managers->get_manager_short_setting(0) == 20) {
            result_6 = ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 20, area);
        } else {
            result_6 = ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 20, area);
        }
        *(s32 *)&frame.top[12] = result_6;
        format_text(text_buffer, match_screen_text_6);
        if (human_managers->get_manager_short_setting(0) == 55) {
            result_5 = ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 55, area);
        } else {
            result_5 = ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 55, area);
        }
        *(s32 *)&frame.top[8] = result_5;
        format_text(text_buffer, match_screen_text_7, empty_text);
        if (human_managers->get_manager_short_setting(0) == 90) {
            hotkey_result_4 = ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 90, area);
        } else {
            hotkey_result_4 = ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 90, area);
        }
        format_text(text_buffer, match_screen_text_8);
        if (human_managers->get_manager_short_setting(0) == 125) {
            hotkey_result_3 = ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 125, area);
        } else {
            hotkey_result_3 = ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 125, area);
        }
        format_text(text_buffer, match_screen_text_9);
        if (human_managers->get_manager_short_setting(0) == 150) {
            hotkey_result_2 = ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 150, area);
        } else {
            hotkey_result_2 = ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 150, area);
        }
        value_10 = human_managers->get_manager_short_setting(0) - 20;
        switch ((s32)value_10) {
        case 0:
            display = (Display *)page_displays[current_page].display;
            display->hotkey_result = hotkey_result_2;
            break;
        case 35:
            display = (Display *)page_displays[current_page].display;
            display->hotkey_result = *(s16 *)&frame.top[12];
            break;
        case 70:
            display = (Display *)page_displays[current_page].display;
            display->hotkey_result = *(s16 *)&frame.top[8];
            break;
        case 105:
            display = (Display *)page_displays[current_page].display;
            display->hotkey_result = hotkey_result_4;
            break;
        case 130:
            display = (Display *)page_displays[current_page].display;
            display->hotkey_result = hotkey_result_3;
            break;
        default:
            display = (Display *)page_displays[current_page].display;
            display->hotkey_result = hotkey_result_2;
            break;
        }
        display->hotkey = 32;
        events = (MatchEvents *)*(s32 *)(*(s32 *)(match_day_2 + 87) + 0x8f7a);
        events->field_2db0 = human_managers->get_manager_short_setting(0);
        value_8 = 3;
    go_on_2:;
        get_menubar(0)->field_0 = 3;
        format_text((char *)((u8 *)&values + 4), match_screen_text_10);
        *(s32 *)((u8 *)&values + 204) = value_8;
        *(s32 *)((u8 *)&values + 208) = 1;
        format_text((char *)((u8 *)&values + 216), match_screen_text_11);
        *(s32 *)((u8 *)&values + 416) = value_8;
        *(s32 *)((u8 *)&values + 420) = 2;
        format_text((char *)((u8 *)&values + 428), match_screen_text_12);
        *(s32 *)((u8 *)&values + 628) = value_8;
        *(s32 *)((u8 *)&values + 632) = value_8;
        format_text((char *)((u8 *)&values + 640), match_screen_text_13);
        *(s32 *)((u8 *)&values + 840) = value_8;
        *(s32 *)((u8 *)&values + 844) = 4;
        format_text((char *)((u8 *)&values + 852), club_name_format, ((Club *)*(s32 *)(match_day_2 + 32))->short_name_gender, ((Club *)*(s32 *)(match_day_2 + 32))->short_name_gender, (s32)((Club *)*(s32 *)(match_day_2 + 32))->short_name);
        *(s32 *)((u8 *)&values + 1052) = value_8;
        *(s32 *)((u8 *)&values + 1056) = 6;
        format_text((char *)((u8 *)&values + 1064), match_screen_text_14);
        *(s32 *)((u8 *)&values + 1264) = value_8;
        *(s32 *)((u8 *)&values + 1268) = 7;
        format_text((char *)((u8 *)&values + 1276), match_screen_text_15, empty_text);
        competition_list = (char *)competition_objects;
        *(s32 *)((u8 *)&values + 1476) = value_8;
        *(s32 *)((u8 *)&values + 1480) = 8;
        competition_id = *(s32 *)(match_day_2 + 4);
        child_stage = (League *)((s32 *)competition_list)[competition_id];
        if (child_stage != 0) {
            if (competition_id == AMERICAN_MAJOR_LEAGUE) {
                if (*(s8 *)(match_day_2 + 70) < 2) {
                    club = (Club *)*(s32 *)(match_day_2 + 36);
                    if ((s32)club->manager != page_managers[current_page].field_0) {
                        club = (Club *)*(s32 *)(match_day_2 + 32);
                    }
                    if (get_conference_code(club) == 1044) {
                        child_stage = (League *)*(s32 *)(*(s32 *)(*(s32 *)((s32)competition_objects + AMERICAN_MAJOR_LEAGUE * 4) + 12) + 4);
                    } else if (get_conference_code(club) == 1147) {
                        child_stage = (League *)*(s32 *)*(s32 *)(*(s32 *)((s32)competition_objects + AMERICAN_MAJOR_LEAGUE * 4) + 12);
                    } else {
                        child_stage = (League *)*(s32 *)((s32)competition_objects + AMERICAN_MAJOR_LEAGUE * 4);
                    }
                } else {
                    child_stage = 0;
                    slot_index = 7;
                    goto go_on_3;
                }
            } else {
                child_stage_index = *(s8 *)(match_day_2 + 70);
                if (child_stage_index != -1) {
                    child_stage = (League *)((s32 *)child_stage->child_stages)[child_stage_index];
                }
            }
            slot_index = 7;
            if (child_stage != 0) {
                slot_index = 7;
                if (child_stage->stage_type == 2) {
                    slot_index = 7;
                    if (((T *)reserve_fixture_manager)->fn_007e6f20((s32)child_stage->competition) == 0) {
                        format_text((char *)((u8 *)&values + 1488), competition_table_view_text_5);
                        *(s32 *)((u8 *)&values + 1688) = 3;
                        *(s32 *)((u8 *)&values + 1692) = 10;
                        slot_index = 8;
                    }
                }
            }
        } else {
            child_stage = 0;
            slot_index = 7;
        }
    go_on_3:;
        slot_offset = slot_index * 212;
        format_text((char *)((u32)((u8 *)&values + 4) + slot_offset), club_name_format, ((Club *)*(s32 *)(match_day_2 + 36))->short_name_gender, ((Club *)*(s32 *)(match_day_2 + 36))->short_name_gender, (s32)((Club *)*(s32 *)(match_day_2 + 36))->short_name);
        *(s32 *)((u32)((u8 *)&values + 204) + slot_offset) = 3;
        *(s32 *)((u32)((u8 *)&values + 208) + slot_offset) = 9;
        tab = frame.top[7];
        *(s32 *)frame.top = 80;
        frame.value = 545;
        here::fn_005ed780((u32)&values, slot_index + 1, tab, (u32)frame.top, (u32)&frame.value, 0);
        screens.set_page_value(8, -1, 0);
        value_4 = tab - 1;
        switch ((s32)value_4) {
        case 9:
            here::fn_007280e0((s32)child_stage, *(s32 *)frame.top, frame.value);
            break;
        case 0:
            draw_match_overview((u32)frame.top, (u32)&frame.value);
            break;
        case 1:
            draw_match_stats((u32)frame.top, (u32)&frame.value);
            break;
        case 2:
            draw_action_zones((u32)frame.top, (u32)&frame.value);
            break;
        case 3:
            draw_match_report((u32)frame.top, (u32)&frame.value);
            break;
        case 5:
            draw_team_stats(0, (u32)frame.top, (u32)&frame.value);
            break;
        case 6:
            draw_player_ratings((u32)frame.top, (u32)&frame.value);
            break;
        case 7:
            draw_latest_scores((u32)frame.top, (u32)&frame.value);
            break;
        case 8:
            draw_team_stats(1, (u32)frame.top, (u32)&frame.value);
            break;
        default:
            ;
        }
        stadium = (Stadium *)*(s32 *)(match_day_2 + 28);
        if (stadium != 0) {
            city = stadium->city;
            if (city != 0) {
                format_text(text_buffer, venue_name_format, stadium->name_gender, stadium->name_gender, city->name[26], city->name[26], stadium->name, city->name);
            } else {
                strcpy(text_buffer, stadium->name);
            }
        } else {
            format_text(text_buffer, unknown_stadium_text);
        }
        screens.draw_label(100, 555, 790, 590, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1);
        if ((s16)screens.get_page_value(8) == -1) {
            if (screens.get_page_value(7) != 0) {
                match_events = (MatchEvents *)*(s32 *)(*(s32 *)(match_day_2 + 87) + 0x8f7a);
                result = screens.draw_label(100, 555, 790, 590, 1, 0, 12, 3, 0, 0, 1);
                match_events->show_commentary_line((Block113 *)*(s32 *)(*(s32 *)(match_day_2 + 91) + 1), stats, *(s32 *)(match_day_2 + 4), result, 690, 0, 3, 0);
                screens.set_page_value(8, (s16)result, 0);
            } else {
                screens.set_page_value(8, (s16)screens.draw_label(100, 555, 790, 590, 1, 0, 12, 3, 0, 0, 1), 0);
            }
        }
    }
}

// fn_0071a240 plays alone
#include "game.h"
struct T {
    void set_manager_short_setting(s32, s32);  // fn_005fd100
};
struct Bits0_1 {
    u8 field : 1;
};
namespace here {
    void fn_00725a70(s32, s32, s32, s32, s32);
}

s32 click_match_screen(s32 row)
{
    s32 value;
    s32 result;
    s32 result_2;
    Block50 *page_value;
    s32 result_3;
    Block50 *page_value_2;
    s32 match_flags;
    s32 match_day_2;
    s32 row_offset;
    s32 value_3;
    s32 value_4;
    s16 value_5;
    s32 value_6;
    Block50 *page_value_3;
    s8 state;
    Block50 *page_value_4;
    s32 value_7;
    Block50 *page_value_5;
    u32 value_8;
    s8 speed;
    s32 value_9;
    s32 row_offset_2;
    s32 value_11;
    s32 value_12;
    s16 value_13;
    s32 value_14;
    s32 forced;
    s32 value_15;
    s32 value_16;
    s16 value_17;
    s32 value_18;
    Club *club;
    Club *page_value_6;
    Club *favourite_staff;
    Preferences *fixture;
    MatchEng *match;
    Club *favourite_staff_2;
    Preferences *fixture_2;
    Club *favourite_staff_3;
    Preferences *fixture_3;
    Club *favourite_staff_4;
    Preferences *fixture_4;
    s32 value_19;
    s16 page_value_7;
    Club *favourite_staff_5;
    Preferences *fixture_5;
    s16 page_value_8;
    s32 favourite_staff_6;
    Preferences *fixture_6;
    s32 view;
    s8 value_20;
    s32 favourite_staff_7;
    Preferences *fixture_7;
    s8 match_period;
    s32 value_21;
    s32 first_id;
    Person *person;
    s16 value_22;
    s32 value_23;
    Person *page_value_9;
    Person *page_value_10;
    s8 match_period_2;
    s16 control;
    s32 value_24;
    s32 page_value_11;
    Block113 *value_25;
    s16 value_26;
    s32 commentary;
    TacticsScreens2 *stats;
    s16 page_value_12;
    s8 state_2;
    s32 value_28;
    u8 manager_short_setting;
    s32 speed_setting_2;
    s32 row_2;
    if (is_resuming_page == 0) {
        match_day_2 = screens.get_page_value(0);
        state = screens.get_page_value(1);
        speed = screens.get_page_value(2);
        page_value_12 = screens.get_page_value(3);
        control = screens.get_page_value(4);
        page_value_8 = screens.get_page_value(5);
        page_value_7 = screens.get_page_value(6);
        page_value_11 = screens.get_page_value(8);
        page_value_6 = (Club *)screens.get_page_value(21);
        match_flags = *(s32 *)(match_day_2 + 91);
        if (*(s32 *)(match_flags + 281) == 0) {
            if (state == 1) {
                if (*(s32 *)(match_day_2 + 87) == 0) {
                    match_day->watch_or_skip_match((Fixture *)match_day_2);
                }
                if (*(s32 *)(match_day_2 + 87) != 0) {
                    screens.set_page_value(1, 2, 0);
                    return -11;
                }
                return 0;
            }
            match = (MatchEng *)*(s32 *)(match_day_2 + 87);
            stats = (TacticsScreens2 *)*(s32 *)(match_day_2 + 95);
            row_2 = row_first_or_usual((u32)&screens, (s16)row);
            if (row_2 == 12) {
                speed_setting_2 = row_second((u32)&screens, (s16)row);
                match->commentary->speed_setting = speed_setting_2;
            }
            manager_short_setting = match->commentary->speed_setting;
            if (manager_short_setting != (u16)human_managers->get_manager_short_setting(0)) {
                ((T *)human_managers)->set_manager_short_setting((u8)match->commentary->speed_setting, 0);
                return -11;
            }
            has_match_advanced = 0;
            is_match_redraw_needed = 0;
            has_match_view_changed = 0;
            if ((s16)row == -1) {
                if (page_managers[current_page].field_0 != 0) {
                    state_2 = state;
                    if (human_managers->get_holiday_value(0) != 0) {
                        if (state != 2 && state != 3) {
                            state_2 = state;
                            if (state == 5) {
                                screens.close_progress_bar(-1);
                                return -9;
                            }
                        } else {
                            forced = 1;
                            state = 4;
                            screens.set_page_value(1, 4, 0);
                            value_28 = match_flags + current_page * 4 + 197;
                            if (*(s32 *)(match_flags + current_page * 4 + 197) != 0) {
                                *(s32 *)value_28 = 0;
                                *(s8 *)(match_flags + 264) -= 1;
                            }
                            *(s8 *)(match_day_2 + 103) = 1;
                            is_match_redraw_needed = 1;
                            goto go_on;
                        }
                    }
                } else {
                    state_2 = state;
                }
                if (state_2 != 4) {
                    forced = 1;
                    goto go_on_2;
                }
                forced = 1;
                go_on:;
                if (match_day->step_live_match((Fixture *)match_day_2) != 0) {
                    if (((Bits0_1 *)match_flags)->field != 0) {
                        is_match_redraw_needed = forced;
                    }
                    if ((s8)(*(s8 *)match_flags & 2) != 0) {
                        is_match_redraw_needed = forced;
                    }
                    if ((s8)(*(s8 *)match_flags & 4) != 0 && is_match_redraw_needed == 0) {
                        print_to_text(text_buffer, number_format, stats->field_4d);
                        screens.send_control_text(page_value_12, text_buffer);
                        has_match_view_changed = forced;
                    }
                    if ((s8)(*(s8 *)match_flags & 8) != 0) {
                        if (is_match_redraw_needed == 0) {
                            commentary = (s32)match->commentary;
                            if (speed == 1 && stats->field_53 == 0) {
                                ((MatchEvents *)commentary)->show_commentary_line((Block113 *)*(s32 *)(match_flags + 1), stats, match->fixture->fixture_type, page_value_11, 610, 1, 5, 0);
                            } else {
                                ((MatchEvents *)commentary)->show_commentary_line((Block113 *)*(s32 *)(match_flags + 1), stats, match->fixture->fixture_type, page_value_11, 690, 0, 3, (s8)(speed == 5));
                            }
                            has_match_view_changed = 1;
                        }
                        screens.set_page_value(7, 1, 0);
                        value_25 = (Block113 *)*(s32 *)(match_flags + 1);
                        value_26 = value_25->field_0;
                        if (value_26 == 0x1ff8 || value_26 == 0x1ff7 || value_26 == 0x1ff5 || value_26 == 0x1ff6 || value_26 == 0x1f56) {
                            fixture_4 = (Preferences *)match->fixture;
                            if (fixture_4 != 0) {
                                favourite_staff_4 = (Club *)fixture_4->favourite_staff[0];
                                if (favourite_staff_4 != 0 && value_25->field_6 == 0 && is_managed_by_human(favourite_staff_4, 0, 1, 0, 0) != 0) {
                                    if (screens.find_person_seat(get_acting_manager(favourite_staff_4)) == current_page) {
                                        screens.set_page_value(21, (s32)favourite_staff_4, 0);
                                        page_value_6 = favourite_staff_4;
                                    }
                                }
                            }
                            fixture_3 = (Preferences *)match->fixture;
                            if (fixture_3 != 0) {
                                favourite_staff_3 = (Club *)fixture_3->favourite_staff[1];
                                if (favourite_staff_3 != 0 && ((Block113 *)*(s32 *)(match_flags + 1))->field_6 == 1 && is_managed_by_human(favourite_staff_3, 0, 1, 0, 0) != 0) {
                                    if (screens.find_person_seat(get_acting_manager(favourite_staff_3)) == current_page) {
                                        screens.set_page_value(21, (s32)favourite_staff_3, 0);
                                        page_value_6 = favourite_staff_3;
                                    }
                                }
                            }
                        }
                    } else if (screens.get_page_value(7) != 0) {
                        if (is_match_redraw_needed == 0) {
                            screens.send_control_integer(page_value_11, forced);
                            screens.send_control_text(page_value_11, empty_text);
                            has_match_view_changed = forced;
                        }
                        screens.set_page_value(7, 0, 0);
                    }
                    if ((s8)(*(s8 *)match_flags & 32) != 0) {
                        state = 3;
                        screens.set_page_value(1, 3, 0);
                        value_24 = match_flags + current_page * 4 + 197;
                        if (*(s32 *)(match_flags + current_page * 4 + 197) == 0) {
                            *(s32 *)value_24 = 1;
                            *(s8 *)(match_flags + 264) += 1;
                        }
                        is_match_redraw_needed = 1;
                    }
                    if ((s8)(*(s8 *)match_flags & 64) != 0) {
                        state = 5;
                        screens.set_page_value(1, 5, 0);
                        is_match_redraw_needed = 1;
                    }
                    has_match_advanced = 1;
                    forced = 1;
                }
                go_on_2:;
                if (*(s8 *)(match_flags + 264) != 0 && *(s32 *)(match_flags + current_page * 4 + 197) == 0) {
                    if (screens.get_page_value(36) == 0) {
                        if (is_match_redraw_needed == 0) {
                            here::fn_00725a70(state, match_flags, (u32)text_buffer, 2000, (u32)&value);
                            screens.send_control_integer(control, value);
                            screens.send_control_text(control, text_buffer);
                            has_match_view_changed = forced;
                        }
                        screens.set_page_value(36, forced, 0);
                    }
                } else if (screens.get_page_value(36) != 0) {
                    if (is_match_redraw_needed == 0) {
                        here::fn_00725a70(state, match_flags, (u32)text_buffer, 2000, (u32)&value);
                        screens.send_control_integer(control, value);
                        screens.send_control_text(control, text_buffer);
                        has_match_view_changed = forced;
                    }
                    screens.set_page_value(36, 0, 0);
                }
                if (page_value_6 == 0) {
                    match_period_2 = match->match_period;
                    if (match_period_2 != 1 && match_period_2 != 4) {
                        goto otherwise_2;
                    }
                    fixture_2 = (Preferences *)match->fixture;
                    if (fixture_2 != 0) {
                        favourite_staff_2 = (Club *)fixture_2->favourite_staff[0];
                        if (favourite_staff_2 != 0) {
                            page_value_10 = (Person *)screens.get_page_value(47);
                            if (page_value_10 == 0 && is_managed_by_human(favourite_staff_2, (s32)page_value_10, forced, page_value_10, (s32)page_value_10) != 0) {
                                if (screens.find_person_seat(get_acting_manager(favourite_staff_2)) == current_page) {
                                    screens.set_page_value(21, (s32)favourite_staff_2, 0);
                                    page_value_6 = favourite_staff_2;
                                }
                            }
                        }
                    }
                    fixture = (Preferences *)match->fixture;
                    if (fixture != 0) {
                        favourite_staff = (Club *)fixture->favourite_staff[1];
                        if (favourite_staff != 0) {
                            page_value_9 = (Person *)screens.get_page_value(48);
                            if (page_value_9 == 0 && is_managed_by_human(favourite_staff, (s32)page_value_9, 1, page_value_9, (s32)page_value_9) != 0) {
                                if (screens.find_person_seat(get_acting_manager(favourite_staff)) == current_page) {
                                    screens.set_page_value(21, (s32)favourite_staff, 0);
                                    page_value_6 = favourite_staff;
                                }
                            }
                        }
                    }
                    if (page_value_6 != 0) {
                        forced = 1;
                    } else {
                        goto otherwise_2;
                    }
                }
                club = page_value_6;
            } else {
                value_19 = page_displays[current_page].display + (s16)row * 396;
                value_23 = *(s32 *)(value_19 + 0xba966);
                value_22 = value_23;
                if ((s16)value_23 == 0) {
                    value_22 = fallback_widget_id;
                }
                forced = 1;
                if (value_22 != 1) {
                    goto go_on_4;
                }
                club = (Club *)*(s32 *)(value_19 + 0xba9a6);
            }
            if (screens.get_page_value(7) == 0 && match->restart_type != 0) {
                if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    person = (Person *)page_managers[current_page].field_0;
                    if (get_acting_manager(club) != person) {
                        first_id = page_managers[current_page].field_0;
                        screens.swap_seat_people(first_id, get_acting_manager(club));
                    }
                }
                if ((s32)club != *(s32 *)(match_day_2 + 32) || *(s8 *)(match_day_2 + 68) != 0) {
                    view = 0;
                    if ((s32)club == *(s32 *)(match_day_2 + 36)) {
                        view = 0;
                        if (*(s8 *)(match_day_2 + 69) == 0) {
                            view = 1;
                        }
                    }
                } else {
                    view = 1;
                }
                screens.set_page_value(21, 0, 0);
                value_21 = match_flags + current_page * 4 + 197;
                if (*(s32 *)(match_flags + current_page * 4 + 197) == 0) {
                    *(s32 *)value_21 = 1;
                    *(s8 *)(match_flags + 264) += 1;
                }
                get_menubar(0)->field_ea = 0;
                match_period = match->match_period;
                if ((match_period == 1 || match_period == 4) && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    if (screens.find_person_seat(get_acting_manager(club)) == current_page) {
                        fixture_7 = (Preferences *)match->fixture;
                        if (fixture_7 != 0) {
                            favourite_staff_7 = (s32)fixture_7->favourite_staff[0];
                        } else {
                            favourite_staff_7 = 0;
                        }
                        if ((s32)club == favourite_staff_7) {
                            screens.set_page_value(47, 1, 0);
                        } else {
                            screens.set_page_value(48, 1, 0);
                        }
                        open_tactics_screen(club, view, match, 0, -1, 1);
                        return -4;
                    }
                }
                value_20 = *(s8 *)(match_day_2 + 103);
                if (value_20 != -1 && value_20 != 1 && value_20 != 4) {
                    open_tactics_screen(club, view, match, 0, -1, 0);
                    return -4;
                }
                open_tactics_screen(club, view, match, 1, -1, 0);
                return -4;
            }
            if (club != page_value_6) {
                if (is_match_redraw_needed == 0) {
                    fixture_6 = (Preferences *)match->fixture;
                    if (fixture_6 != 0) {
                        favourite_staff_6 = (s32)fixture_6->favourite_staff[0];
                    } else {
                        favourite_staff_6 = 0;
                    }
                    if (favourite_staff_6 == (s32)club) {
                        screens.send_control_integer(page_value_8, 0x1061);
                    } else {
                        screens.send_control_integer(page_value_8, 0x1021);
                    }
                    fixture_5 = (Preferences *)match->fixture;
                    if (fixture_5 != 0) {
                        favourite_staff_5 = (Club *)fixture_5->favourite_staff[1];
                    } else {
                        favourite_staff_5 = 0;
                    }
                    if (favourite_staff_5 == club) {
                        screens.send_control_integer(page_value_7, 0x1061);
                    } else {
                        screens.send_control_integer(page_value_7, 0x1021);
                    }
                    has_match_view_changed = forced;
                }
                screens.set_page_value(21, (s32)club, 0);
            }
            if ((s16)row != -1) {
                go_on_4:;
                row_offset_2 = (s16)row * 396;
                value_18 = *(s32 *)(page_displays[current_page].display + row_offset_2 + 0xba966);
                value_17 = value_18;
                if ((s16)value_18 == 0) {
                    value_17 = fallback_widget_id;
                }
                if (value_17 == 2) {
                    if (state != 2 && state != 3) {
                        if (state == 4) {
                            value_16 = match_flags + current_page * 4 + 197;
                            if (*(s32 *)(match_flags + current_page * 4 + 197) == 0) {
                                *(s32 *)value_16 = forced;
                                *(s8 *)(match_flags + 264) += 1;
                            } else {
                                *(s32 *)value_16 = 0;
                                *(s8 *)(match_flags + 264) -= 1;
                            }
                            is_match_redraw_needed = forced;
                        } else if (state == 5) {
                            screens.close_progress_bar(-1);
                            return -9;
                        }
                    } else {
                        state = 4;
                        screens.set_page_value(forced, 4, 0);
                        value_15 = match_flags + current_page * 4 + 197;
                        if (*(s32 *)(match_flags + current_page * 4 + 197) != 0) {
                            *(s32 *)value_15 = 0;
                            *(s8 *)(match_flags + 264) -= 1;
                        }
                        *(s8 *)(match_day_2 + 103) = 1;
                        is_match_redraw_needed = forced;
                    }
                }
                if ((s16)row != -1) {
                    value_12 = page_displays[current_page].display;
                    value_14 = *(s32 *)(value_12 + row_offset_2 + 0xba966);
                    value_13 = value_14;
                    value_11 = value_12 + row_offset_2;
                    if ((s16)value_14 == 0) {
                        value_13 = fallback_widget_id;
                    }
                    if (value_13 == 3 && *(s32 *)(value_11 + 0xba9a6) != screens.get_page_value(2)) {
                        screens.set_page_value(2, *(s32 *)(page_displays[current_page].display + row_offset_2 + 0xba9a6), 0);
                        is_match_redraw_needed = 1;
                    }
                }
            }
            otherwise_2:;
            if (follow_screen_link(row) == -4) {
                value_9 = match_flags + current_page * 4 + 197;
                if (*(s32 *)(match_flags + current_page * 4 + 197) == 0) {
                    *(s32 *)value_9 = -911;
                    *(s8 *)(match_flags + 264) += 1;
                }
                get_menubar(0)->field_ea = 0;
                return -4;
            }
            value_8 = speed - 1;
            switch ((s32)value_8) {
            case 0:
                page_value_5 = (Block50 *)screens.get_page_value(0);
                if (has_match_advanced != 0) {
                    value_7 = page_value_5->field_5b;
                    if ((s8)(*(s8 *)value_7 & 32) != 0) {
                        is_match_redraw_needed = 1;
                    }
                    if ((s8)(*(s8 *)value_7 & 16) != 0) {
                        is_match_redraw_needed = 1;
                    }
                    if ((s8)(*(s8 *)value_7 & 4) != 0) {
                        if (is_match_redraw_needed == 0) {
                            update_match_overview();
                            has_match_view_changed = 1;
                        } else {
                            return -11;
                        }
                    }
                }
                if (is_match_redraw_needed == 0) {
                    if (has_match_view_changed != 0) {
                        screens.send_refresh_packet(0, 0);
                    }
                    return 0;
                }
                return -11;
            case 1:
                page_value_4 = (Block50 *)screens.get_page_value(0);
                if (has_match_advanced != 0 && (s8)(*(s8 *)page_value_4->field_5b & 4) != 0) {
                    if (is_match_redraw_needed == 0) {
                        update_match_stats();
                        has_match_view_changed = 1;
                    } else {
                        return -11;
                    }
                }
                if (is_match_redraw_needed == 0) {
                    if (has_match_view_changed != 0) {
                        screens.send_refresh_packet(0, 0);
                    }
                    return 0;
                }
                return -11;
            case 9:
                screens.set_page_value(37, screens.get_selected_row(screens.get_page_value(38)), 0);
                if (state != 5) {
                    if ((s8)(*(s8 *)match_flags & 4) == 0) {
                        if (is_match_redraw_needed == 0) {
                            if (has_match_view_changed != 0) {
                                screens.send_refresh_packet(0, 0);
                            }
                            return 0;
                        }
                        return -11;
                    }
                } else {
                    if (is_match_redraw_needed == 0) {
                        if (has_match_view_changed != 0) {
                            screens.send_refresh_packet(0, 0);
                        }
                        return 0;
                    }
                    return -11;
                }
                break;
            case 2:
                page_value_3 = (Block50 *)screens.get_page_value(0);
                if (has_match_advanced != 0 && (s8)(*(s8 *)page_value_3->field_5b & 4) != 0 && is_match_redraw_needed == 0) {
                    update_action_zones();
                    has_match_view_changed = 1;
                }
                if ((s16)row != -1) {
                    row_offset = (s16)row * 396;
                    value_4 = page_displays[current_page].display;
                    value_6 = *(s32 *)(value_4 + row_offset + 0xba966);
                    value_5 = value_6;
                    value_3 = value_4 + row_offset;
                    if ((s16)value_6 == 0) {
                        value_5 = fallback_widget_id;
                    }
                    if (value_5 == 4 && *(s32 *)(value_3 + 0xba9a6) != screens.get_page_value(10)) {
                        screens.set_page_value(10, *(s32 *)(page_displays[current_page].display + row_offset + 0xba9a6), 0);
                        is_match_redraw_needed = 1;
                        return -11;
                    }
                }
                if (is_match_redraw_needed == 0) {
                    if (has_match_view_changed != 0) {
                        screens.send_refresh_packet(0, 0);
                    }
                    return 0;
                }
                return -11;
            case 3:
                page_value_2 = (Block50 *)screens.get_page_value(0);
                if (has_match_advanced != 0) {
                    if ((s8)(*(s8 *)page_value_2->field_5b & 32) == 0) {
                        if (is_match_redraw_needed == 0) {
                            if (has_match_view_changed != 0) {
                                screens.send_refresh_packet(0, 0);
                            }
                            return 0;
                        }
                        return -11;
                    }
                } else {
                    if (is_match_redraw_needed == 0) {
                        if (has_match_view_changed != 0) {
                            screens.send_refresh_packet(0, 0);
                        }
                        return 0;
                    }
                    return -11;
                }
                break;
            case 5:
                result_3 = click_team_stats(row);
                if (result_3 != 0) {
                    return result_3;
                }
                if (is_match_redraw_needed == 0) {
                    if (has_match_view_changed != 0) {
                        screens.send_refresh_packet(0, 0);
                    }
                    return 0;
                }
                return -11;
            case 6:
                page_value = (Block50 *)screens.get_page_value(0);
                if (has_match_advanced != 0 && (s8)(*(s8 *)page_value->field_5b & 4) != 0) {
                    if (is_match_redraw_needed == 0) {
                        update_player_ratings();
                        has_match_view_changed = 1;
                    } else {
                        return -11;
                    }
                }
                if (is_match_redraw_needed == 0) {
                    if (has_match_view_changed != 0) {
                        screens.send_refresh_packet(0, 0);
                    }
                    return 0;
                }
                return -11;
            case 7:
                result_2 = click_latest_scores(row);
                if (result_2 != 0) {
                    return result_2;
                }
                if (is_match_redraw_needed == 0) {
                    if (has_match_view_changed != 0) {
                        screens.send_refresh_packet(0, 0);
                    }
                    return 0;
                }
                return -11;
            case 8:
                result = click_team_stats(row);
                if (result == 0) {
                    if (is_match_redraw_needed == 0) {
                        if (has_match_view_changed != 0) {
                            screens.send_refresh_packet(0, 0);
                        }
                        return 0;
                    }
                    return -11;
                }
                return result;
            default:
                if (is_match_redraw_needed == 0) {
                    if (has_match_view_changed != 0) {
                        screens.send_refresh_packet(0, 0);
                    }
                    return 0;
                }
                return -11;
            }
            is_match_redraw_needed = 1;
            return -11;
        }
        return -9;
    }
    return 0;
}

// fn_0071b120 exact
struct T {
    void do_nothing_finland_awards();  // fn_005a8f60
};

void close_match_screen()
{
    ClubScreens *popup;
    char *report;
    if (screens.get_page_value(45) != 0) {
        report = (char *)screens.get_page_value(45);
        if (report != 0) {
            ((T *)report)->do_nothing_finland_awards();
            delete_object((s32)report);
        }
        screens.set_page_value(45, 0, 0);
    }
    if (screens.get_page_value(29) != 0) {
        popup = (ClubScreens *)screens.get_page_value(29);
        if (popup != 0) {
            popup->destroy_pages();
            delete_object((s32)popup);
        }
        screens.set_page_value(29, 0, 0);
    }
}

// fn_0071b1b0 exact
void open_latest_scores_screen(Person *person, s32 day_info)
{
    char file_type[256];
    char file_name[256];
    if (person != 0 && day_info != 0) {
        if (screens.open_page_on_seats(person, (u32)draw_latest_scores_screen, (char *)(u32)click_latest_scores_screen, 0, 0, 0) != 0) {
            screens.set_value_on_pages(person, 0, 0, 0);
            screens.set_value_on_pages(person, 14, day_info, 0);
            screens.set_value_on_pages(person, 15, 0, 0);
            screens.set_value_on_pages(person, 16, -1, 0);
            screens.set_value_on_pages(person, 17, 1, 0);
            screens.set_value_on_pages(person, 18, 0, 0);
            screens.set_value_on_pages(person, 19, 1, 0);
            screens.set_value_on_pages(person, 20, 0, 0);
            return;
        }
    } else {
        split_path(match_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 2054);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}

// fn_0071b300 exact
struct Rec { u8 b[107]; };
namespace here {
    s32 fn_00839590(s32);
}

void draw_latest_scores_screen()
{
    TransferOffer *competition_index = (TransferOffer *)*(s32 *)screens.get_page_value(14);
    set_competition_background(&competitions[(s32)competition_index], 0, 0);
    format_text(text_buffer, match_screen_text_15, empty_text);
    screens.draw_title_bar(here::fn_00839590(0), here::fn_00839590(1), text_buffer);
    draw_menubar(4, 0);
    s32 left = 80;
    s32 bottom = 535;
    draw_latest_scores((u32)&left, (u32)&bottom);
    add_back_next_buttons(screens.is_first_page(0) == 0, screens.is_newest_page() == 0);
}

// fn_0071b3d0 exact
namespace here {
    s32 fn_0090c510();
}

s32 click_latest_scores_screen(s32 row)
{
    if (is_resuming_page == 0) {
        has_match_advanced = 0;
        is_match_redraw_needed = 0;
        has_match_view_changed = 0;
        if (match_day->live_match->field_67 != 2 && page_managers[current_page].field_0 != 0 && human_managers->get_holiday_value(0) != 0) {
            human_managers->set_manager_stored_value(here::fn_0090c510(), 0);
        }
        s32 result = click_latest_scores(row);
        if (result != 0) {
            return result;
        }
        if (is_match_redraw_needed != 0) {
            return -11;
        }
        if (has_match_view_changed != 0) {
            screens.send_refresh_packet(0, 0);
        }
    }
    s32 result_2 = run_menubar_action(row);
    if (result_2 == 0) {
        s32 result_3 = follow_screen_link(row);
        return result_3;
    }
    return result_2;
}

// fn_0071b4a0 exact
void open_past_match_screen(Club *club)
{
    if (screens.open_page((u32)draw_past_match_screen, (char *)(u32)click_past_match_screen, 0, (char *)(u32)close_past_match_screen, 0) != 0) {
        screens.set_page_value(0, 0, 0);
        screens.set_page_value(2, 6, 0);
        screens.set_page_value(9, -1, 0);
        screens.set_page_value(10, 3, 0);
        screens.set_page_value(11, -1, 0);
        screens.set_page_value(12, 0, 0);
        screens.set_page_value(13, -1, 0);
        screens.set_page_value(22, 0, 0);
        screens.set_page_value(23, 0, 0);
        screens.set_page_value(24, 0, 0);
        screens.set_page_value(25, 0, 0);
        screens.set_page_value(26, -1, 0);
        screens.set_page_value(27, 0, 0);
        screens.set_page_value(28, 1, 0);
        screens.set_page_value(29, 0, 0);
        screens.set_page_value(30, (s32)club, 0);
        screens.set_page_value(31, 0, 0);
        screens.set_page_value(32, 0, 0);
        screens.set_page_value(33, -1, 0);
        screens.set_page_value(34, 0, 0);
        screens.set_page_value(35, -1, 0);
        screens.set_page_value(45, 0, 0);
    }
}

// fn_0071b630 plays
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
#pragma pack(1)
namespace here {
    void fn_00453c10();
    void fn_0053b640(s32, s32, s32, s32);
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
}
void before() {}

void draw_past_match_screen()
{
    struct Frame {
        s32 value;
        u8 bottom[7];
        u8 unused[1];
        s32 part_c;
        s32 colour;
        u8 unused_2[6340];
    } frame;
    MatchFixture *fixture;
    char *stats;
    Stadium *stadium;
    Club *club;
    char *page_value;
    fn_004568f0_005a53c0 values[25];
    if (screens.get_page_value(29) != 0) {
        page_value = (char *)screens.get_page_value(29);
        if (page_value != 0) {
            fn_009462bb((s32)(page_value + 287), 1573, 2, (u32)here::fn_00453c10);
            delete_object((s32)page_value);
        }
        screens.set_page_value(29, 0, 0);
    }
    s8 tab = screens.get_page_value(2);
    club = (Club *)screens.get_page_value(30);
    fixture = (MatchFixture *)screens.get_page_value(31);
    stats = (char *)screens.get_page_value(32);
    if (fixture == 0) {
        fixture = (MatchFixture *)allocate_object(79);
        if (match_stats->find_stored_fixture(club, fixture) == 0) {
            REPORT_ERROR(match_screens_source, 2314);
            delete_object((s32)fixture);
            return;
        }
        screens.set_page_value(31, (s32)fixture, 0);
    }
    if (stats == 0) {
        stats = (char *)new New0;
        if (match_stats->read_match_record_2(club, (TacticsScreens2 *)stats) == 0) {
            REPORT_ERROR(match_screens_source, 2330);
            if (stats != 0) {
                fn_009462bb((s32)(stats + 287), 1573, 2, (u32)here::fn_00453c10);
                delete_object((s32)stats);
            }
            return;
        }
        screens.set_page_value(32, (s32)stats, 0);
    }
    stadium = fixture->stadium;
    if (stadium == 0 || set_stadium_background(stadium, 0, 1) == 0) {
        s32 result = set_competition_background(fixture->competition, 0, 1);
        if (result == 0) {
            set_club_background(fixture->home_club, result, 1);
            show_random_background();
        }
    }
    here::fn_0053b640((s32)fixture->home_club, stats[338], (u32)&frame.part_c, (u32)&frame.colour);
    print_to_text(text_buffer, text_format, (s32)fixture->home_club->short_name);
    screens.draw_label(100, 10, 444, 70, 48, frame.colour, 1, 7, frame.part_c, text_buffer, 1);
    screens.draw_button(100, 10, 444, 70, 1, 0, 1, 7, 0, 0, 2, (s32)fixture->home_club);
    u8 home_goals = *(u8 *)(stats + 287);
    if (home_goals == 253) {
        format_text(text_buffer, past_match_screen_text_1, empty_text);
    } else {
        print_to_text(text_buffer, number_format, home_goals);
    }
    screens.draw_label(399, 15, 439, 65, 48, light_grey_colour, 12, 6, black_colour, text_buffer, 1);
    here::fn_0053b640((s32)fixture->away_club, stats[1911], (u32)&frame.part_c, (u32)&frame.colour);
    print_to_text(text_buffer, text_format, (s32)fixture->away_club->short_name);
    screens.draw_label(446, 10, 790, 70, 48, frame.colour, 1, 7, frame.part_c, text_buffer, 1);
    screens.draw_button(446, 10, 790, 70, 1, 0, 1, 7, 0, 0, 2, (s32)fixture->away_club);
    if (stats[287] == -3) {
        format_text(text_buffer, past_match_screen_text_1, empty_text);
    } else {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 1860));
    }
    screens.draw_label(745, 15, 785, 65, 48, light_grey_colour, 12, 6, black_colour, text_buffer, 1);
    s8 aggregate = fixture->home_first_leg_goals;
    if (aggregate > -1) {
        format_text(text_buffer, aggregate_score_format, aggregate, fixture->away_first_leg_goals);
        screens.draw_label(451, 55, 740, 65, 1, 0, 64, 1, frame.part_c, text_buffer, 1);
    }
    draw_menubar(4, 0);
    format_text((char *)((u8 *)&values + 4), match_screen_text_10);
    *(s32 *)((u8 *)&values + 204) = 1;
    *(s32 *)((u8 *)&values + 208) = 1;
    format_text((char *)((u8 *)&values + 216), match_screen_text_11);
    *(s32 *)((u8 *)&values + 416) = 1;
    *(s32 *)((u8 *)&values + 420) = 2;
    format_text((char *)((u8 *)&values + 428), match_screen_text_12);
    *(s32 *)((u8 *)&values + 628) = 1;
    *(s32 *)((u8 *)&values + 632) = 3;
    format_text((char *)((u8 *)&values + 640), match_screen_text_13);
    *(s32 *)((u8 *)&values + 840) = 1;
    *(s32 *)((u8 *)&values + 844) = 4;
    format_text((char *)((u8 *)&values + 852), club_name_format, fixture->home_club->short_name_gender, fixture->home_club->short_name_gender, (s32)fixture->home_club->short_name);
    *(s32 *)((u8 *)&values + 1052) = 1;
    *(s32 *)((u8 *)&values + 1056) = 5;
    format_text((char *)((u8 *)&values + 1064), match_screen_text_14);
    *(s32 *)((u8 *)&values + 1264) = 1;
    *(s32 *)((u8 *)&values + 1268) = 6;
    format_text((char *)((u8 *)&values + 1276), club_name_format, fixture->away_club->short_name_gender, fixture->away_club->short_name_gender, (s32)fixture->away_club->short_name);
    *(s32 *)((u8 *)&values + 1476) = 1;
    *(s32 *)((u8 *)&values + 1480) = 7;
    frame.value = 80;
    *(s32 *)frame.bottom = 545;
    here::fn_005ed780((u32)&values, 7, tab, (u32)&frame.value, (u32)frame.bottom, 1);
    s32 is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
    u32 tab_index = tab - 1;
    switch ((s32)tab_index) {
    case 0:
        draw_match_overview((u32)&frame.value, (u32)frame.bottom);
        break;
    case 1:
        draw_match_stats((u32)&frame.value, (u32)frame.bottom);
        break;
    case 2:
        draw_action_zones((u32)&frame.value, (u32)frame.bottom);
        break;
    case 3:
        draw_match_report((u32)&frame.value, (u32)frame.bottom);
        break;
    case 4:
        draw_team_stats(0, (u32)&frame.value, (u32)frame.bottom);
        break;
    case 5:
        draw_player_ratings((u32)&frame.value, (u32)frame.bottom);
        break;
    case 6:
        draw_team_stats(1, (u32)&frame.value, (u32)frame.bottom);
        break;
    default:
        ;
    }
}

// fn_0071bdc0 plays
s32 click_past_match_screen(s32 row)
{
    s32 result;
    Block50 *page_value;
    s32 result_2;
    Block50 *page_value_2;
    Person *row_value_2;
    Block50 *page_value_3;
    Block50 *page_value_4;
    Block50 *page_value_5;
    s8 is_side;
    Club *clicked_club;
    s32 kind = 0;
    kind = 0;
    if (is_resuming_page == 0) {
        s8 tab = screens.get_page_value(2);
        s32 club = screens.get_page_value(30);
        MatchFixture *fixture = (MatchFixture *)screens.get_page_value(31);
        has_match_advanced = 0;
        is_match_redraw_needed = 0;
        has_match_view_changed = 0;
        if ((s16)row != -1) {
            s32 row_offset = (s16)row * 396;
            s32 display_2 = page_displays[current_page].display;
            s32 page_kind_2 = *(s32 *)(display_2 + row_offset + 0xba966);
            s16 page_kind = page_kind_2;
            s32 value_5 = display_2 + row_offset;
            if ((s16)page_kind_2 == 0) {
                page_kind = fallback_widget_id;
            }
            if (page_kind == 1 && *(s32 *)(value_5 + 0xba9a6) != screens.get_page_value(2)) {
                screens.set_page_value(2, *(s32 *)(page_displays[current_page].display + row_offset + 0xba9a6), 0);
                is_match_redraw_needed = 1;
            }
            s32 value_6 = page_displays[current_page].display;
            s32 value_7 = value_6 + row_offset;
            s32 value_8 = *(s32 *)(value_6 + row_offset + 0xba966);
            s16 value_9 = value_8;
            if ((s16)value_8 == 0) {
                value_9 = fallback_widget_id;
            }
            if (value_9 == 2) {
                clicked_club = (Club *)*(s32 *)(value_7 + 0xba9a6);
                if (clicked_club == fixture->home_club) {
                    is_side = fixture->field_40;
                } else {
                    is_side = fixture->field_41;
                }
                open_tactics_screen(clicked_club, is_side == 0, 0, 0, club, 0);
                return -4;
            }
            kind = 0;
        }
        u32 value_10 = tab - 1;
        switch ((s32)value_10) {
        case 0:
            page_value_5 = (Block50 *)screens.get_page_value(kind);
            if (has_match_advanced != kind) {
                s32 value_11 = page_value_5->field_5b;
                if ((s8)(*(s8 *)value_11 & 32) != 0) {
                    is_match_redraw_needed = 1;
                }
                if ((s8)(*(s8 *)value_11 & 16) != 0) {
                    is_match_redraw_needed = 1;
                }
                if ((s8)(*(s8 *)value_11 & 4) != 0) {
                    if (is_match_redraw_needed == kind) {
                        update_match_overview();
                        has_match_view_changed = 1;
                    } else {
                        return -11;
                    }
                }
            }
            break;
        case 1:
            page_value_4 = (Block50 *)screens.get_page_value(kind);
            if (has_match_advanced != kind && (s8)(*(s8 *)page_value_4->field_5b & 4) != 0) {
                if (is_match_redraw_needed == kind) {
                    update_match_stats();
                    has_match_view_changed = 1;
                } else {
                    return -11;
                }
            }
            break;
        case 2:
            page_value_3 = (Block50 *)screens.get_page_value(kind);
            if (has_match_advanced != kind && (s8)(*(s8 *)page_value_3->field_5b & 4) != 0 && is_match_redraw_needed == kind) {
                update_action_zones();
                has_match_view_changed = 1;
            }
            if ((s16)row != -1) {
                s16 row_value = ((ClubScreens *)page_displays[current_page].display)->get_row_value(row);
                if (row_value == (s16)kind) {
                    row_value = fallback_widget_id;
                }
                if (row_value == 4) {
                    row_value_2 = ((ClubScreens *)page_displays[current_page].display)->get_row_value_2(row);
                    if ((s32)row_value_2 != screens.get_page_value(10)) {
                        screens.set_page_value(10, ((ClubScreens *)&screens)->get_row_data(row), kind);
                        is_match_redraw_needed = 1;
                        return -11;
                    }
                }
            }
            break;
        case 3:
            page_value_2 = (Block50 *)screens.get_page_value(kind);
            if (has_match_advanced != kind && (s8)(*(s8 *)page_value_2->field_5b & 32) != 0) {
                is_match_redraw_needed = 1;
                return -11;
            }
            break;
        case 4:
            result_2 = click_team_stats(row);
            if (result_2 != kind) {
                return result_2;
            }
            break;
        case 5:
            page_value = (Block50 *)screens.get_page_value(kind);
            if (has_match_advanced != kind && (s8)(*(s8 *)page_value->field_5b & 4) != 0) {
                if (is_match_redraw_needed == kind) {
                    update_player_ratings();
                    has_match_view_changed = 1;
                } else {
                    return -11;
                }
            }
            break;
        case 6:
            result = click_team_stats(row);
            if (result != kind) {
                return result;
            }
            break;
        }
        if (is_match_redraw_needed == kind) {
            if (has_match_view_changed != kind) {
                screens.send_refresh_packet(kind, kind);
            }
        } else {
            return -11;
        }
    }
    s32 result_3 = run_menubar_action(row);
    if (result_3 == kind) {
        return follow_screen_link(row);
    }
    return result_3;
}

// fn_0071c170 exact
struct T {
    void do_nothing_finland_awards();  // fn_005a8f60
};

void close_past_match_screen()
{
    ClubScreens *stats;
    ClubScreens *popup;
    char *report;
    if (screens.get_page_value(45) != 0) {
        report = (char *)screens.get_page_value(45);
        if (report != 0) {
            ((T *)report)->do_nothing_finland_awards();
            delete_object((s32)report);
        }
        screens.set_page_value(45, 0, 0);
    }
    if (screens.get_page_value(29) != 0) {
        popup = (ClubScreens *)screens.get_page_value(29);
        if (popup != 0) {
            popup->destroy_pages();
            delete_object((s32)popup);
        }
        screens.set_page_value(29, 0, 0);
    }
    if (screens.get_page_value(31) != 0) {
        delete_object(screens.get_page_value(31));
        screens.set_page_value(31, 0, 0);
    }
    if (screens.get_page_value(32) != 0) {
        stats = (ClubScreens *)screens.get_page_value(32);
        if (stats != 0) {
            stats->destroy_pages();
            delete_object((s32)stats);
        }
        screens.set_page_value(32, 0, 0);
    }
}

// fn_0071c270 plays
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 fn_007e6f20(s32);
};
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    void fn_0053b640(s32, s32, s32, s32);
    s32 fn_005e5cd0(s32);
}
void before() {}

void draw_match_overview(s32 top, s32 bottom)
{
    s32 whole_frame[362];
    s32 value;
    s32 value_2;
    s32 top_2;
    TacticsScreens2 *stats;
    s32 match_day_2;
    s16 table;
    s32 attendance;
    s16 value_3;
    s16 referee_index;
    MatchFixture *page_value;
    s32 old_bottom;
    s32 footer_top;
    s32 count;
    s32 row;
    Block60 *whole_frame_2;
    s16 text_colour;
    s32 column;
    s8 value_4;
    s8 *pointer;
    s16 table_2;
    s32 person_offset;
    s32 person_index;
    s32 value_7;
    s32 club_id;
    CompStats *comp_stats;
    char *common_index;
    s32 *pointer_2;
    s32 stat_3;
    s32 player_offset;
    Club *club;
    Club *club_2;
    s8 value_10;
    Block60 *whole_frame_3;
    s32 whole_frame_4;
    s32 colour_b;
    s32 colour_b_2;
    s32 bottom_2;
    s32 value_11;
    s32 whole_frame_5;
    s32 whole_frame_6;
    s16 yellow_colour_2;
    s32 value_12;
    s32 value_13;
    s32 *count_2;
    s32 row_2;
    s32 column_2;
    s8 value_14;
    s32 value_15;
    s32 count_3;
    s32 *count_4;
    s32 value_16;
    s8 value_17;
    s32 row_3;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s16 pixel_colour;
    s32 person_offset_2;
    s32 person_index_2;
    s32 stat;
    s32 value_24;
    s32 club_id_2;
    CompStats *comp_stats_2;
    char *common_index_2;
    s32 *pointer_3;
    s32 stat_2;
    s32 player_offset_2;
    s8 value_27;
    Club *club_3;
    Club *club_4;
    s8 value_28;
    s32 columns;
    s32 top_3;
    s32 bottom_3;
    s32 value_29;
    s8 arguments;
    s32 away_penalties_2;
    s8 value_31;
    s8 arguments_2;
    s32 value_32;
    Date *date;
    s16 colour;
    Stadium *stadium;
    City *city;
    s16 result;
    s32 top_4;
    s32 result_2;
    MatchEvents *match_events;
    s32 top_5;
    s32 value_33;
    s32 top_6;
    s32 bottom_4;
    s32 bottom_5;
    s16 result_3;
    s32 value_34;
    s8 page_value_2;
    colour = 0;
    *(s8 *)&whole_frame[7] = 2;
    *(s8 *)((u8 *)&whole_frame[7] + 1) = 1;
    *(s8 *)((u8 *)&whole_frame[7] + 2) = 2;
    *(s8 *)((u8 *)&whole_frame[7] + 3) = 1;
    *(s8 *)*(u8 (*)[3])(s32)&whole_frame[6] = 1;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[6] + 1) = 1;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[6] + 2) = 1;
    match_day_2 = screens.get_page_value(0);
    page_value_2 = screens.get_page_value(1);
    old_bottom = *(s32 *)bottom;
    footer_top = old_bottom - 35;
    *(s32 *)bottom = old_bottom - 40;
    if (match_day_2 != 0) {
        if (text_buffer != 0) {
            text_buffer[0] = 0;
            value_34 = (s32)&((TacticsScreens2 *)*(s32 *)(match_day_2 + 95))->field_4f;
            if (page_value_2 == 4) {
                if (*(s16 *)value_34 == 495) {
                    format_text(text_buffer, match_overview_text_1);
                } else if (*(s16 *)value_34 == 990) {
                    format_text(text_buffer, match_overview_text_2);
                } else if (*(s16 *)value_34 == 0) {
                    format_text(text_buffer, full_time_text, empty_text);
                } else if (*(s16 *)value_34 == 1155) {
                    format_text(text_buffer, match_overview_text_3);
                } else if (*(s16 *)value_34 == 1320) {
                    format_text(text_buffer, match_overview_text_4);
                } else if (*(s16 *)value_34 == 1) {
                    format_text(text_buffer, full_time_text, empty_text);
                } else {
                    split_path(match_screens_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[181], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[117]);
                    print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[181], (u32)*(u8 (*)[256])(s32)&whole_frame[117], 0x1d49);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
            } else if (*(s16 *)value_34 == 495) {
                format_text(text_buffer, match_overview_text_5);
            } else if (*(s16 *)value_34 == 990) {
                format_text(text_buffer, match_overview_text_6);
            } else if (*(s16 *)value_34 == 0) {
                format_text(text_buffer, full_time_text, empty_text);
            } else if (*(s16 *)value_34 == 1155) {
                format_text(text_buffer, match_overview_text_7);
            } else if (*(s16 *)value_34 == 1320) {
                format_text(text_buffer, match_overview_text_8);
            } else if (*(s16 *)value_34 == 1) {
                format_text(text_buffer, full_time_text, empty_text);
            } else {
                split_path(match_screens_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[117], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[181]);
                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[117], (u32)*(u8 (*)[256])(s32)&whole_frame[181], 0x1d5e);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            split_path(match_screens_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[117], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[181]);
            print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[117], (u32)*(u8 (*)[256])(s32)&whole_frame[181], 0x1d2d);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        screens.draw_label(110, *(s32 *)top, 780, *(s32 *)top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
        stats = (TacticsScreens2 *)*(s32 *)(match_day_2 + 95);
        page_value = (MatchFixture *)(match_day_2 + 4);
        *(s32 *)top += 40;
        if (stats->field_53 == 0) {
            ((T *)page_displays[current_page].display)->draw_text(110, *(s32 *)bottom - 54, 780, *(s32 *)bottom, 1, 0, 1, 0, 2, 0, -1);
            here::fn_0053b640((s32)&clubs[(s32)stats->field_0], stats->field_152, (u32)&whole_frame[16], (u32)&whole_frame[12]);
            here::fn_0053b640((s32)&clubs[stats->club_id], stats->field_777, (u32)&whole_frame[13], (u32)&whole_frame[15]);
            result_3 = screens.draw_label(150, *(s32 *)bottom - 45, 740, *(s32 *)bottom - 10, 48, grey_colour, 12, 1, light_grey_colour, 0, 1);
            screens.set_page_value(33, result_3, 0);
            format_text(text_buffer, match_overview_text_9);
            screens.draw_label(175, *(s32 *)bottom - 45, 250, *(s32 *)bottom - 10, 1, 0, 12, 1, light_grey_colour, text_buffer, 1);
            value_33 = *(s32 *)bottom;
            bottom_5 = value_33 - 18;
            top_5 = value_33 - 37;
            screens.draw_label(275, top_5, 715, bottom_5, 96, grey_colour, 12, 1, light_grey_colour, 0, 1);
            bottom_4 = bottom_5 - 2;
            top_6 = top_5 + 2;
            screens.draw_label(277, top_6, 495, bottom_4, 16, whole_frame[12], 12, 1, whole_frame[16], 0, 1);
            screens.draw_label(495, top_6, 713, bottom_4, 16, whole_frame[15], 12, 1, whole_frame[13], 0, 1);
            ((Display *)page_displays[current_page].display)->draw_text_box(1, 495, top_6, 495, top_5 + 5, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
            screens.set_page_value(34, *(s32 *)bottom, 0);
            *(s32 *)bottom -= 55;
            if (stats->field_53 == 0) {
                top_4 = (*(s32 *)bottom - *(s32 *)top - 70) / 2 + *(s32 *)top;
                if (screens.get_page_value(7) != 0) {
                    match_events = (MatchEvents *)*(s32 *)(*(s32 *)(match_day_2 + 87) + 0x8f7a);
                    result_2 = screens.draw_label(140, top_4, 750, top_4 + 70, 1, 0, 268, 5, 0, 0, 1);
                    match_events->show_commentary_line((Block113 *)*(s32 *)(*(s32 *)(match_day_2 + 91) + 1), stats, *(s32 *)*(s32 *)(*(s32 *)(match_day_2 + 87) + 0x4792), result_2, 610, 1, 5, 0);
                    screens.set_page_value(8, (s16)result_2, 0);
                } else {
                    result = screens.draw_label(140, top_4, 750, top_4 + 70, 1, 0, 268, 5, 0, 0, 1);
                    screens.set_page_value(8, result, 0);
                }
            }
        }
    } else {
        page_value = (MatchFixture *)screens.get_page_value(31);
        stadium = page_value->stadium;
        if (stadium != 0) {
            city = stadium->city;
            if (city != 0) {
                format_text(text_buffer, venue_name_format, stadium->name_gender, stadium->name_gender, city->name[26], city->name[26], stadium->name, city->name);
            } else {
                strcpy(text_buffer, stadium->name);
                colour = 0;
            }
        } else {
            format_text(text_buffer, unknown_stadium_text);
            colour = 0;
        }
        screens.draw_label(110, *(s32 *)top, 780, *(s32 *)top + 35, 2, colour, 12, 3, yellow_colour, text_buffer, 1);
        *(s32 *)top += 40;
        stats = (TacticsScreens2 *)screens.get_page_value(32);
    }
    {
        Date date_2(page_value->match_day, page_value->match_year);
        date = &date_2;
        date->format_long_weekday_date(text_buffer, 2000, 255);
    }
    value_32 = get_text_width(1, text_buffer) + 15;
    if (value_32 <= 125) {
        value_32 = 125;
    }
    screens.draw_label(110, *(s32 *)top, value_32 + 110, *(s32 *)top + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 1);
    format_match_title(page_value, 3, text_buffer, 2000);
    arguments_2 = page_value->field_45;
    if (arguments_2 > -1) {
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], match_overview_text_10, arguments_2, page_value->field_46);
        strcat(text_buffer, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67]);
        value_31 = page_value->field_47;
        if (value_31 > -1) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], match_overview_text_11, page_value->home_goals, page_value->away_goals, value_31, page_value->field_48);
            strcat(text_buffer, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67]);
        }
        if (stats->field_53 != 0) {
            if ((s8)(*(s8 *)((s32)page_value + 56) & 32) != 0) {
                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], match_overview_text_12, stats->field_120, stats->field_745);
            } else {
                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], match_overview_text_13, stats->field_120, stats->field_745);
            }
            strcat(text_buffer, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67]);
        } else {
            arguments = page_value->home_penalties;
            if (arguments > -1) {
                away_penalties_2 = page_value->away_penalties;
                if ((s8)(*(s8 *)((s32)page_value + 56) & 32) != 0) {
                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], match_overview_text_12, arguments, away_penalties_2);
                } else {
                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], match_overview_text_13, arguments, away_penalties_2);
                }
                strcat(text_buffer, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67]);
            }
        }
    }
    value_29 = get_text_width(1, text_buffer) + 15;
    if (value_29 <= 125) {
        value_29 = 125;
    }
    if (friendly_manager->is_friendly_competition(page_value->competition) == 0 && ((T *)reserve_fixture_manager)->fn_007e6f20((s32)page_value->competition) == 0) {
        screens.draw_button(-value_29 + 780, *(s32 *)top, 780, *(s32 *)top + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 2021, ((u16)(page_value->field_32 & 2047) | page_value->competition->id * 2048) * 2048 | (u16)(page_value->field_30 & 2047));
    } else {
        screens.draw_label(-value_29 + 780, *(s32 *)top, 780, *(s32 *)top + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 1);
    }
    *(s32 *)top += 25;
    top_3 = *(s32 *)top;
    bottom_3 = *(s32 *)bottom;
    columns = (bottom_3 - top_3 - 16) / here::fn_005e5cd0(4);
    table_2 = ((T *)page_displays[current_page].display)->draw_text(110, top_3, 780, bottom_3, 4, (u32)&whole_frame[7], (s8)columns, 0, 2, 0, -1);
    memset((s32 *)*(u8 (*)[256])(s32)&whole_frame[117], 0, 200);
    *whole_frame = 0;
    whole_frame[1] = 0;
    value_15 = (s32)stats + 87;
    value_12 = 1;
    count_2 = (s32 *)(u32)*(u8 (*)[256])(s32)&whole_frame[117];
    whole_frame_3 = (Block60 *)whole_frame;
    while (1) {
        value_14 = *(s8 *)value_15;
        if (value_14 != -1) {
            if (*count_2 == 0) {
                value_27 = *(s8 *)(value_15 + 1);
                stat_2 = (s32)stats + value_14 * 1573;
                player_offset_2 = value_27 * 73;
                pointer_3 = (s32 *)(player_offset_2 + stat_2);
                club_4 = (Club *)*(s32 *)(player_offset_2 + stat_2 + 408);
                club_3 = (Club *)pointer_3[103];
                common_index_2 = (char *)pointer_3[104];
                value_28 = *(s8 *)(value_15 + 2);
                if (value_28 != 1 && value_28 != 3) {
                    if (value_28 == 2) {
                        column_2 = value_14 != 0 ? 0 : 2;
                        whole_frame_3 = (Block60 *)&whole_frame[1];
                        if (value_14 != 0) {
                            whole_frame_3 = (Block60 *)whole_frame;
                        }
                        format_team_player_name(stats, value_27, value_14, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                        format_text(text_buffer, match_overview_text_14, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                        pixel_colour = orange_colour;
                    } else if (value_28 == 4) {
                        column_2 = value_14 != 0 ? 2 : 0;
                        whole_frame_3 = (Block60 *)whole_frame;
                        if (value_14 != 0) {
                            whole_frame_3 = (Block60 *)&whole_frame[1];
                        }
                        format_team_player_name(stats, value_27, value_14, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                        format_text(text_buffer, match_overview_text_15, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                        pixel_colour = make_pixel_colour(0, -64, 0, 0);
                    } else if (value_28 == 5) {
                        column_2 = value_14 != 0 ? 2 : 0;
                        whole_frame_3 = (Block60 *)whole_frame;
                        if (value_14 != 0) {
                            whole_frame_3 = (Block60 *)&whole_frame[1];
                        }
                        format_team_player_name(stats, value_27, value_14, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                        format_text(text_buffer, match_overview_text_16, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                        pixel_colour = red_colour;
                    } else if (value_28 == 6) {
                        column_2 = value_14 != 0 ? 2 : 0;
                        whole_frame_3 = (Block60 *)whole_frame;
                        if (value_14 != 0) {
                            whole_frame_3 = (Block60 *)&whole_frame[1];
                        }
                        format_team_player_name(stats, value_27, value_14, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                        format_text(text_buffer, match_overview_text_17, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                        pixel_colour = make_pixel_colour(0, -64, 0, 0);
                    } else {
                        if (value_28 != 7 && value_28 != 8) {
                            REPORT_ERROR(match_screens_source, 3076);
                        }
                        goto skip;
                    }
                } else {
                    column_2 = value_14 != 0 ? 2 : 0;
                    whole_frame_3 = (Block60 *)whole_frame;
                    if (value_14 != 0) {
                        whole_frame_3 = (Block60 *)&whole_frame[1];
                    }
                    format_team_player_name(stats, value_27, value_14, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                    print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                    pixel_colour = light_grey_colour;
                }
                stat = (s32)stats + *(s8 *)(value_15 + 1) * 73;
                value_24 = *(s8 *)value_15 * 1573;
                person_index_2 = *(s32 *)(value_24 + stat + 400);
                comp_stats_2 = (CompStats *)(value_24 + stat + 420);
                value = person_index_2;
                if (person_index_2 >= 0 && person_index_2 < person_count) {
                    person_offset_2 = person_index_2 * 110;
                    if (matches_person_identity((Person *)(person_offset_2 + (s32)persons), club_4, club_3, common_index_2, comp_stats_2) != 0) {
                        if (*(s8 *)value_15 == 0) {
                            club_id_2 = (s32)stats->field_0;
                        } else {
                            club_id_2 = stats->club_id;
                        }
                        if (club_id_2 >= club_count - nation_count * 2) {
                            ((SearchEditSession *)&screens)->add_button(table_2, column_2, whole_frame_3->field_0, 1, 0, 1, 4, pixel_colour, text_buffer, 2012, person_offset_2 + (s32)persons);
                        } else {
                            ((SearchEditSession *)&screens)->add_button(table_2, column_2, whole_frame_3->field_0, 1, 0, 1, 4, pixel_colour, text_buffer, 2007, person_offset_2 + (s32)persons);
                        }
                    } else {
                        ((SearchEditSession *)&screens)->add_label(table_2, column_2, whole_frame_3->field_0, 1, 0, 1, 4, pixel_colour, text_buffer);
                    }
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_2, column_2, whole_frame_3->field_0, 1, 0, 1, 4, pixel_colour, text_buffer);
                }
                if (*(s8 *)(value_15 + 2) == 3) {
                    format_text(text_buffer, match_overview_text_18, *(u8 *)(value_15 + 3) + 1);
                } else {
                    print_to_text(text_buffer, number_format, *(u8 *)(value_15 + 3) + 1);
                }
                if (value_12 < 50) {
                    count_4 = count_2 + 1;
                    value_16 = value_15 + 6;
                    count_3 = value_12;
                    do {
                        value_20 = *(s8 *)(value_16 - 2);
                        if (value_20 == -1) {
                            break;
                        }
                        if (*count_4 == 0 && *(s32 *)(value_20 * 1573 + (s32)stats + *(s8 *)(value_16 - 1) * 73 + 400) == value) {
                            value_18 = *(s8 *)value_16;
                            value_19 = *(s8 *)(value_15 + 2);
                            if (value_18 == value_19 || (value_18 == 1 || value_18 == 3) && (value_19 == 1 || value_19 == 3)) {
                                if (value_18 == 3) {
                                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[245], match_overview_text_19, text_buffer, *(u8 *)(value_16 + 1) + 1);
                                } else {
                                    print_to_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[245], match_overview_text_20, text_buffer, *(u8 *)(value_16 + 1) + 1);
                                }
                                if (strlen((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[245]) > 10) {
                                    strcat(text_buffer, match_overview_text_21);
                                    row_3 = whole_frame_3->field_0;
                                    ((SearchEditSession *)&screens)->add_label(table_2, column_2 + 1, row_3, 1, 0, 1, 4, yellow_colour, text_buffer);
                                    value_17 = *(s8 *)value_16;
                                    whole_frame_3->field_0 = row_3 + 1;
                                    if (value_17 == 3) {
                                        format_text(text_buffer, match_overview_text_18, *(u8 *)(value_16 + 1) + 1);
                                    } else {
                                        print_to_text(text_buffer, number_format, *(u8 *)(value_16 + 1) + 1);
                                    }
                                } else {
                                    strcpy(text_buffer, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[245]);
                                }
                                *count_4 = 1;
                            }
                        }
                        count_3++;
                        value_16 += 4;
                        count_4++;
                    } while (count_3 < 50);
                }
                row_2 = whole_frame_3->field_0;
                ((SearchEditSession *)&screens)->add_label(table_2, column_2 + 1, row_2, 1, 0, 1, 4, yellow_colour, text_buffer);
                whole_frame_3->field_0 = row_2 + 1;
                *count_2 = 1;
                skip:;
            }
            value_13 = value_12 + 1;
            value_15 += 4;
            count_2++;
            if (value_12 >= 50) {
                break;
            }
            value_12 = value_13;
        } else {
            break;
        }
    }
    if (stats->field_53 != 0) {
        whole_frame_6 = *whole_frame;
        whole_frame_5 = whole_frame[1];
        if (whole_frame_6 > whole_frame_5) {
            whole_frame_5 = whole_frame_6;
        }
        yellow_colour_2 = yellow_colour;
        whole_frame_3->field_0 = whole_frame_5;
        ((SearchEditSession *)&screens)->add_label(table_2, 0, whole_frame_5, 1, 0, 1, 3, yellow_colour_2, empty_text);
        value_11 = whole_frame_5 + 1;
        value_2 = value_11;
        whole_frame_3->field_0 = value_11;
        if ((s8)(*(s8 *)((s32)page_value + 56) & 32) != 0) {
            format_text(text_buffer, match_overview_text_22);
        } else {
            format_text(text_buffer, match_overview_text_23);
        }
        bottom_2 = get_text_width(3, text_buffer) + 115;
        if (bottom_2 >= 753) {
            bottom_2 = 753;
        }
        colour_b_2 = value_2;
        colour_b = colour_b_2 + 1;
        whole_frame_3->field_0 = colour_b;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 115, 0, bottom_2, 0, 0, colour_b_2, 1, 0, 0, 1, 3, yellow_colour, text_buffer, 0, 0, 0, table_2);
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 115, 0, bottom_2, 0, 0, colour_b, 0xc400, yellow_colour, 0, 0, 0, 0, 0, 0, 0, 0, table_2);
        whole_frame_4 = colour_b + 1;
        count = 0;
        whole_frame_3->field_0 = whole_frame_4;
        *whole_frame = whole_frame_4;
        pointer = (s8 *)((s32)stats + 87);
        whole_frame[1] = whole_frame_3->field_0;
        while (count < 50) {
            value_4 = *pointer;
            if (value_4 == -1) {
                break;
            }
            player_offset = pointer[1] * 73;
            stat_3 = (s32)stats + value_4 * 1573;
            pointer_2 = (s32 *)(player_offset + stat_3);
            club_2 = (Club *)*(s32 *)(player_offset + stat_3 + 408);
            club = (Club *)pointer_2[103];
            common_index = (char *)pointer_2[104];
            value_10 = pointer[2];
            if (value_10 == 7) {
                column = value_4 != 0 ? 2 : 0;
                if (value_4 == 0) {
                    whole_frame_2 = (Block60 *)whole_frame;
                } else {
                    whole_frame_2 = (Block60 *)&whole_frame[1];
                }
                format_team_player_name(stats, pointer[1], value_4, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                format_text(text_buffer, match_overview_text_24, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                text_colour = pale_cyan_colour;
            } else if (value_10 == 8) {
                column = value_4 != 0 ? 2 : 0;
                if (value_4 == 0) {
                    whole_frame_2 = (Block60 *)whole_frame;
                } else {
                    whole_frame_2 = (Block60 *)&whole_frame[1];
                }
                format_team_player_name(stats, pointer[1], value_4, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                format_text(text_buffer, match_overview_text_25, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                text_colour = make_pixel_colour(0, -64, 0, 0);
            } else {
                count++;
                pointer += 4;
                continue;
            }
            value_7 = pointer[1] * 73 + (s32)stats + *pointer * 1573;
            person_index = *(s32 *)(value_7 + 400);
            comp_stats = (CompStats *)(value_7 + 420);
            if (person_index >= 0 && person_index < person_count) {
                person_offset = person_index * 110;
                if (matches_person_identity((Person *)(person_offset + (s32)persons), club_2, club, common_index, comp_stats) != 0) {
                    if (*pointer == 0) {
                        club_id = (s32)stats->field_0;
                    } else {
                        club_id = stats->club_id;
                    }
                    if (club_id >= club_count - nation_count * 2) {
                        row = whole_frame_2->field_0;
                        ((SearchEditSession *)&screens)->add_button(table_2, column, row, 1, 0, 1, 4, text_colour, text_buffer, 2012, person_offset + (s32)persons);
                    } else {
                        row = whole_frame_2->field_0;
                        ((SearchEditSession *)&screens)->add_button(table_2, column, row, 1, 0, 1, 4, text_colour, text_buffer, 2007, person_offset + (s32)persons);
                    }
                } else {
                    row = whole_frame_2->field_0;
                    ((SearchEditSession *)&screens)->add_label(table_2, column, row, 1, 0, 1, 4, text_colour, text_buffer);
                }
            } else {
                row = whole_frame_2->field_0;
                ((SearchEditSession *)&screens)->add_label(table_2, column, row, 1, 0, 1, 4, text_colour, text_buffer);
            }
            whole_frame_2->field_0 = row + 1;
            count++;
            pointer += 4;
        }
    }
    ((T *)page_displays[current_page].display)->draw_text(110, footer_top, 780, old_bottom, 1, 0, 1, 0, 2, 0, -1);
    table = ((T *)page_displays[current_page].display)->draw_text(120, footer_top, 770, old_bottom, 3, (u32)*(u8 (*)[3])(s32)&whole_frame[6], 1, 0, 1, 0, -1);
    referee_index = page_value->official_id;
    if (referee_index > -1) {
        format_record_name((s32)officials + referee_index * 43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], 200, 1);
        format_text(text_buffer, match_overview_text_26, (u32)*(u8 (*)[200])(s32)&whole_frame[67]);
    } else {
        format_text(text_buffer, match_overview_text_27);
    }
    ((SearchEditSession *)&screens)->add_label(table, 0, 0, 1, 0, 1, 2, yellow_colour, text_buffer);
    attendance = stats->attendance;
    if (attendance != 0) {
        value_3 = stats->field_4f;
        if (value_3 >= 990 || value_3 == 0 || value_3 == 1) {
            format_text(text_buffer, match_overview_text_28, attendance);
            ((SearchEditSession *)&screens)->add_label(table, 1, 0, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
        }
    }
    match_weather->format_weather((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], (s32)&stats->weather);
    format_text(text_buffer, match_overview_text_29, (u32)*(u8 (*)[200])(s32)&whole_frame[67]);
    ((SearchEditSession *)&screens)->add_label(table, 2, 0, 1, 0, 64, 2, yellow_colour, text_buffer);
    if (stats->home_goals == -3) {
        top_2 = (*(s32 *)bottom - *(s32 *)top - 70) / 2 + *(s32 *)top;
        format_text(text_buffer, match_overview_text_30);
        screens.draw_label(140, top_2, 750, top_2 + 70, 48, black_colour, 12, 3, light_grey_colour, text_buffer, 1);
    }
    update_match_overview();
}

// fn_0071d9e0 exact
struct T {
    void send_control_text(u16, s32);  // fn_00801c70
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); void fn_0071dd70(const fn_00453c30_00453c10 &o); fn_00453c30_00453c10 &operator=(const fn_00453c30_00453c10 &o) { fn_0071dd70(o); return *this; } };
#pragma pack(push, 1)
struct S13 { s32 a, b, c; s8 d; };
struct Wrap { fn_00453c30_00453c10 x; };
struct Pair { fn_00453c30_00453c10 at[2]; };
struct New0 {
    s32 f0, f4; s16 f8, f10;
    s16 a12[5], a22[5], a32[5], a42[5];
    s32 f52, f56, f60; s32 a64[3]; s8 f76; s16 f77, f79, f81; s32 f83;
    s32 a87[50];
    fn_00453c30_00453c10 items[2];
    S13 f3433;
    s32 f3446;
    New0() {}
};
#pragma pack(pop)

void update_match_overview()
{
    u8 frame[4];
    s16 value;
    s16 value_2;
    s32 value_3;
    s32 value_4;
    s32 control_value;
    s32 match_day_2 = screens.get_page_value(0);
    LiveMatchStats *shown_stats = (LiveMatchStats *)screens.get_page_value(29);
    s32 row = screens.get_page_value(33);
    s32 z39;
    z39 = screens.get_page_value(34);
    s16 z39_2 = z39;
    if (match_day_2 != 0) {
        MatchOverview *stats = (MatchOverview *)*(s32 *)(match_day_2 + 95);
        if (stats->field_53 == 0) {
            get_club_colours(&clubs[(s32)stats->home_club_id], stats->home_colour_choice, (u32)&value_3, (u32)&value);
            get_club_colours(&clubs[stats->away_club_id], stats->away_colour_choice, (u32)&value_4, (u32)&value_2);
            if (shown_stats == 0 || (s8)stats->field_142 != *(s8 *)((s32)shown_stats + 322)) {
                u8 pct;
                if (stats->field_142 != 0 && stats->field_767 != 0) {
                    pct = stats->field_142;
                } else {
                    pct = 50;
                }
                s32 pct_2 = (u8)pct;
                print_to_text(text_buffer, percent_format, pct_2);
                s16 bottom = z39_2 - 20;
                s16 right = pct_2 * 436 / 100 + 277;
                s16 top = z39_2 - 35;
                screens.send_control_area((s16)(row + 3), 277, top, right, bottom);
                ((T *)&screens)->send_control_text((s16)(row + 3), (u32)text_buffer);
                print_to_text(text_buffer, percent_format, -pct_2 + 100);
                s16 control = row + 4;
                screens.send_control_area(control, right, top, 713, bottom);
                ((T *)&screens)->send_control_text(control, (u32)text_buffer);
                if (pct >= 50) {
                    control_value = value_3;
                } else {
                    control_value = value_4;
                }
                screens.send_control_word((s16)(row + 5), control_value);
            }
        }
        if (shown_stats == 0) {
            shown_stats = (LiveMatchStats *)new New0;
            screens.set_page_value(29, (s32)shown_stats, 0);
        }
        *(New0 *)shown_stats = *(New0 *)stats;
    }
}

// fn_0071dd70 exact alone
#include "match.h"

struct T {
    s32 fn_0071dd70(s32);  // copy_record
    void copy_match_header(s32);  // fn_0071df00
};

#pragma pack(push, 1)
struct E { u8 x[73]; E &operator=(const E &o) { ((T *)this)->copy_match_header((s32)&o); return *this; } };
struct R {
    s8 b0;
    s8 b1;
    s8 b2;
    s8 b3;
    s8 b4;
    s8 b5;
    s8 b6;
    s8 b7;
    s8 b8;
    s8 b9;
    s8 b10;
    s8 b11;
    s8 b12;
    s8 b13;
    s8 b14;
    s8 b15;
    s8 b16;
    s16 w0, w1, w2, w3, w4, w5, w6;
    s8 c[5], d[5], e[5], f[5];
    s8 g, h;
    s16 i[11], j[11];
    s32 k, l;
    s16 m, n, o, q;
    E els[20];
};
#pragma pack(pop)
s32 T::fn_0071dd70(s32 source)
{
    *(R *)this = *(R *)source;
    return (s32)this;
}

// fn_0071df00 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

MatchScreens *MatchScreens::copy_match_header(MatchScreens *source)
{
    MatchScreens *self = this;
    char text[8];
    self->competition_id = source->competition_id;
    self->club_id = source->club_id;
    self->field_8 = source->field_8;
    self->home_club_id = source->home_club_id;
    self->away_club_id = source->away_club_id;
    ((T *)((s32)self + 20))->copy_date((u32)text, (s32)source + 20);
    self->field_1c = source->field_1c;
    self->field_1d = source->field_1d;
    self->field_1e = source->field_1e;
    self->field_1f = source->field_1f;
    self->field_20 = source->field_20;
    self->field_21 = source->field_21;
    self->field_22 = source->field_22;
    self->field_23 = source->field_23;
    self->field_24 = source->field_24;
    self->field_25 = source->field_25;
    self->field_26 = source->field_26;
    self->field_27 = source->field_27;
    self->field_28 = source->field_28;
    self->field_29 = source->field_29;
    self->field_2a = source->field_2a;
    self->field_2b = source->field_2b;
    self->field_2c = source->field_2c;
    self->field_2d = source->field_2d;
    self->field_2e = source->field_2e;
    self->field_2f = source->field_2f;
    self->minute_went_off = source->minute_went_off;
    self->field_31 = source->field_31;
    self->minute_came_on = source->minute_came_on;
    self->field_33 = source->field_33;
    self->minutes_played = source->minutes_played;
    self->match_rating = source->match_rating;
    self->field_36 = source->field_36;
    self->field_38 = source->field_38;
    self->field_3a = source->field_3a;
    self->field_3c = source->field_3c;
    self->field_3e = source->field_3e;
    self->field_3f = source->field_3f;
    self->field_40 = source->field_40;
    self->field_41 = source->field_41;
    self->field_42 = source->field_42;
    self->field_43 = source->field_43;
    self->field_44 = source->field_44;
    self->field_45 = source->field_45;
    self->field_46 = source->field_46;
    self->field_47 = source->field_47;
    self->field_48 = source->field_48;
    return self;
}

// fn_0071e040 plays
void draw_match_stats(s32 top, s32 bottom)
{
    s32 row_data;
    Display *display;
    s32 y_top = *(s32 *)top;
    s32 y_bottom = *(s32 *)bottom;
    s32 page_offset = current_page * 768;
    *(s8 *)&row_data = 1;
    *(s8 *)((u8 *)&row_data + 1) = 5;
    display = (Display *)*(s32 *)((u32)page_displays + page_offset);
    *(s8 *)((u8 *)&row_data + 2) = 1;
    s16 table = display->draw_text(110, y_top, 780, y_bottom, 3, (char *)&row_data, 13, 0, 2, 0, -1);
    s16 first_widget = ((SearchEditSession *)&screens)->add_label(table, 0, 0, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    screens.set_page_value(9, first_widget, 0);
    format_text(text_buffer, match_stats_text_1);
    ((SearchEditSession *)&screens)->add_label(table, 1, 0, 1, 0, 12, 4, light_grey_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(table, 2, 0, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    ((SearchEditSession *)&screens)->add_label(table, 0, 1, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    format_text(text_buffer, match_stats_text_2);
    ((SearchEditSession *)&screens)->add_label(table, 1, 1, 1, 0, 12, 4, light_grey_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(table, 2, 1, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    ((SearchEditSession *)&screens)->add_label(table, 0, 2, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    format_text(text_buffer, match_stats_text_3);
    ((SearchEditSession *)&screens)->add_label(table, 1, 2, 1, 0, 12, 4, light_grey_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(table, 2, 2, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    ((SearchEditSession *)&screens)->add_label(table, 0, 3, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    format_text(text_buffer, match_stats_text_4);
    ((SearchEditSession *)&screens)->add_label(table, 1, 3, 1, 0, 12, 4, light_grey_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(table, 2, 3, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    ((SearchEditSession *)&screens)->add_label(table, 0, 4, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    format_text(text_buffer, match_stats_text_5);
    ((SearchEditSession *)&screens)->add_label(table, 1, 4, 1, 0, 12, 4, light_grey_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(table, 2, 4, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    ((SearchEditSession *)&screens)->add_label(table, 0, 5, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    format_text(text_buffer, match_stats_text_6);
    ((SearchEditSession *)&screens)->add_label(table, 1, 5, 1, 0, 12, 4, light_grey_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(table, 2, 5, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    ((SearchEditSession *)&screens)->add_label(table, 0, 6, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    format_text(text_buffer, match_stats_text_7);
    ((SearchEditSession *)&screens)->add_label(table, 1, 6, 1, 0, 12, 4, light_grey_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(table, 2, 6, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    ((SearchEditSession *)&screens)->add_label(table, 0, 7, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    format_text(text_buffer, match_stats_text_8);
    ((SearchEditSession *)&screens)->add_label(table, 1, 7, 1, 0, 12, 4, light_grey_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(table, 2, 7, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    ((SearchEditSession *)&screens)->add_label(table, 0, 8, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    format_text(text_buffer, match_stats_text_9);
    ((SearchEditSession *)&screens)->add_label(table, 1, 8, 1, 0, 12, 4, light_grey_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(table, 2, 8, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    ((SearchEditSession *)&screens)->add_label(table, 0, 9, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    format_text(text_buffer, match_stats_text_10);
    ((SearchEditSession *)&screens)->add_label(table, 1, 9, 1, 0, 12, 4, light_grey_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(table, 2, 9, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    ((SearchEditSession *)&screens)->add_label(table, 0, 10, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    format_text(text_buffer, match_stats_text_11);
    ((SearchEditSession *)&screens)->add_label(table, 1, 10, 1, 0, 12, 4, light_grey_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(table, 2, 10, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    ((SearchEditSession *)&screens)->add_label(table, 0, 11, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    format_text(text_buffer, yellow_cards_label);
    ((SearchEditSession *)&screens)->add_label(table, 1, 11, 1, 0, 12, 4, yellow_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(table, 2, 11, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    ((SearchEditSession *)&screens)->add_label(table, 0, 12, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    format_text(text_buffer, red_cards_label);
    ((SearchEditSession *)&screens)->add_label(table, 1, 12, 1, 0, 12, 4, red_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(table, 2, 12, 48, navy_colour, 12, 3, pale_cyan_colour, 0);
    update_match_stats();
}

// fn_0071e750 plays
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
void before() {}

void update_match_stats()
{
    LiveMatchStats *stats;
    s8 *pointer;
    Competition *competition;
    s16 *pointer_2;
    s16 *pointer_3;
    s8 *pointer_4;
    s8 *pointer_5;
    s8 *pointer_6;
    s8 *pointer_7;
    s32 *pointer_8;
    s32 *pointer_9;
    s16 *pointer_10;
    s16 *pointer_11;
    s16 *pointer_12;
    s16 *pointer_13;
    s32 match_day_2 = screens.get_page_value(0);
    s16 first_widget = screens.get_page_value(9);
    LiveMatchStats *shown_stats = (LiveMatchStats *)screens.get_page_value(29);
    if (match_day_2 != 0) {
        stats = (LiveMatchStats *)*(s32 *)(match_day_2 + 95);
    } else {
        stats = (LiveMatchStats *)screens.get_page_value(32);
    }
    if (shown_stats == 0 || stats->field_127 != shown_stats->field_127) {
        print_to_text(text_buffer, number_format, stats->field_127);
        screens.send_control_text(first_widget, text_buffer);
    }
    if (shown_stats == 0 || stats->field_74c != shown_stats->field_74c) {
        print_to_text(text_buffer, number_format, stats->field_74c);
        screens.send_control_text((s16)(first_widget + 2), text_buffer);
    }
    if (shown_stats == 0 || stats->field_128 != shown_stats->field_128) {
        print_to_text(text_buffer, number_format, stats->field_128);
        screens.send_control_text((s16)(first_widget + 3), text_buffer);
    }
    if (shown_stats == 0 || stats->field_74d != shown_stats->field_74d) {
        print_to_text(text_buffer, number_format, stats->field_74d);
        screens.send_control_text((s16)(first_widget + 5), text_buffer);
    }
    if (shown_stats == 0 || stats->field_127 - stats->field_128 != shown_stats->field_127 - shown_stats->field_128) {
        print_to_text(text_buffer, number_format, stats->field_127 - stats->field_128);
        screens.send_control_text((s16)(first_widget + 6), text_buffer);
    }
    if (shown_stats == 0 || stats->field_74c - stats->field_74d != shown_stats->field_74c - shown_stats->field_74d) {
        print_to_text(text_buffer, number_format, stats->field_74c - stats->field_74d);
        screens.send_control_text((s16)(first_widget + 8), text_buffer);
    }
    if (shown_stats == 0 || stats->field_129 != shown_stats->field_129) {
        print_to_text(text_buffer, number_format, (u8)stats->field_129);
        screens.send_control_text((s16)(first_widget + 9), text_buffer);
    }
    if (shown_stats == 0 || stats->field_74e != shown_stats->field_74e) {
        print_to_text(text_buffer, number_format, (u8)stats->field_74e);
        screens.send_control_text((s16)(first_widget + 11), text_buffer);
    }
    if (shown_stats == 0 || stats->field_12a != shown_stats->field_12a) {
        print_to_text(text_buffer, number_format, (u8)stats->field_12a);
        screens.send_control_text((s16)(first_widget + 12), text_buffer);
    }
    if (shown_stats == 0 || stats->field_74f != shown_stats->field_74f) {
        print_to_text(text_buffer, number_format, (u8)stats->field_74f);
        screens.send_control_text((s16)(first_widget + 14), text_buffer);
    }
    if (shown_stats == 0 || stats->field_12b != shown_stats->field_12b) {
        print_to_text(text_buffer, number_format, (u8)stats->field_12b);
        screens.send_control_text((s16)(first_widget + 15), text_buffer);
    }
    if (shown_stats == 0 || stats->field_750 != shown_stats->field_750) {
        print_to_text(text_buffer, number_format, (u8)stats->field_750);
        screens.send_control_text((s16)(first_widget + 17), text_buffer);
    }
    if (shown_stats == 0 || stats->field_12c != shown_stats->field_12c) {
        print_to_text(text_buffer, number_format, (u8)stats->field_12c);
        screens.send_control_text((s16)(first_widget + 18), text_buffer);
    }
    if (shown_stats == 0 || stats->field_751 != shown_stats->field_751) {
        print_to_text(text_buffer, number_format, (u8)stats->field_751);
        screens.send_control_text((s16)(first_widget + 20), text_buffer);
    }
    if (shown_stats == 0 || stats->field_12d != shown_stats->field_12d) {
        print_to_text(text_buffer, number_format, (u8)stats->field_12d);
        screens.send_control_text((s16)(first_widget + 21), text_buffer);
    }
    if (shown_stats == 0 || stats->field_752 != shown_stats->field_752) {
        print_to_text(text_buffer, number_format, (u8)stats->field_752);
        screens.send_control_text((s16)(first_widget + 23), text_buffer);
    }
    if (shown_stats == 0 || stats->field_130 != shown_stats->field_130) {
        s16 value = stats->field_130;
        if (value != 0) {
            print_to_text(text_buffer, percent_format, stats->field_132 * 100 / value);
        } else {
            strcpy(text_buffer, dash_text);
        }
        screens.send_control_text((s16)(first_widget + 24), text_buffer);
    }
    if (shown_stats == 0 || stats->field_755 != shown_stats->field_755) {
        s16 value_2 = stats->field_755;
        if (value_2 != 0) {
            print_to_text(text_buffer, percent_format, stats->field_757 * 100 / value_2);
        } else {
            strcpy(text_buffer, dash_text);
        }
        screens.send_control_text((s16)(first_widget + 26), text_buffer);
    }
    if (shown_stats == 0 || stats->field_134 != shown_stats->field_134) {
        s16 value_3 = stats->field_134;
        if (value_3 != 0) {
            print_to_text(text_buffer, percent_format, stats->field_136 * 100 / value_3);
        } else {
            strcpy(text_buffer, dash_text);
        }
        screens.send_control_text((s16)(first_widget + 27), text_buffer);
    }
    if (shown_stats == 0 || stats->field_759 != shown_stats->field_759) {
        s16 value_4 = stats->field_759;
        if (value_4 != 0) {
            print_to_text(text_buffer, percent_format, stats->field_75b * 100 / value_4);
        } else {
            strcpy(text_buffer, dash_text);
        }
        screens.send_control_text((s16)(first_widget + 29), text_buffer);
    }
    if (shown_stats == 0 || stats->field_138 != shown_stats->field_138) {
        s16 value_5 = stats->field_138;
        if (value_5 != 0) {
            print_to_text(text_buffer, percent_format, stats->field_13a * 100 / value_5);
        } else {
            strcpy(text_buffer, dash_text);
        }
        screens.send_control_text((s16)(first_widget + 30), text_buffer);
    }
    if (shown_stats == 0 || stats->field_75d != shown_stats->field_75d) {
        s16 value_6 = stats->field_138;
        if (value_6 != 0) {
            print_to_text(text_buffer, percent_format, -(stats->field_13a * 100 / value_6) + 100);
        } else {
            strcpy(text_buffer, dash_text);
        }
        screens.send_control_text((s16)(first_widget + 32), text_buffer);
    }
    if (shown_stats == 0 || stats->field_12e != shown_stats->field_12e) {
        print_to_text(text_buffer, number_format, (u8)stats->field_12e);
        screens.send_control_text((s16)(first_widget + 33), text_buffer);
    }
    if (shown_stats == 0 || stats->field_753 != shown_stats->field_753) {
        print_to_text(text_buffer, number_format, (u8)stats->field_753);
        screens.send_control_text((s16)(first_widget + 35), text_buffer);
    }
    if (shown_stats == 0 || stats->field_12f != shown_stats->field_12f) {
        print_to_text(text_buffer, number_format, (u8)stats->field_12f);
        screens.send_control_text((s16)(first_widget + 36), text_buffer);
    }
    if (shown_stats == 0 || stats->field_754 != shown_stats->field_754) {
        print_to_text(text_buffer, number_format, (u8)stats->field_754);
        screens.send_control_text((s16)(first_widget + 38), text_buffer);
    }
    if (shown_stats == 0) {
        shown_stats = (LiveMatchStats *)new New0;
        screens.set_page_value(29, (s32)shown_stats, 0);
    }
    shown_stats->field_0 = stats->field_0;
    shown_stats->field_4 = stats->field_4;
    shown_stats->field_8 = stats->field_8;
    shown_stats->field_a = stats->field_a;
    s32 stats_offset = (s32)stats - (s32)shown_stats;
    pointer_13 = (s16 *)((s32)shown_stats + 12);
    s32 value_8 = 5;
    do {
        *pointer_13 = *(s16 *)(stats_offset + (s32)pointer_13);
        pointer_13 = pointer_13 + 1;
        value_8 = value_8 - 1;
    } while (value_8 != 0);
    pointer_12 = (s16 *)((s32)shown_stats + 22);
    s32 value_9 = 5;
    do {
        *pointer_12 = *(s16 *)((s32)pointer_12 + stats_offset);
        pointer_12 = pointer_12 + 1;
        value_9 = value_9 - 1;
    } while (value_9 != 0);
    pointer_11 = (s16 *)((s32)shown_stats + 32);
    s32 value_10 = 5;
    do {
        *pointer_11 = *(s16 *)((s32)pointer_11 + stats_offset);
        pointer_11 = pointer_11 + 1;
        value_10 = value_10 - 1;
    } while (value_10 != 0);
    pointer_10 = (s16 *)((s32)shown_stats + 42);
    s32 value_11 = 5;
    do {
        *pointer_10 = *(s16 *)((s32)pointer_10 + stats_offset);
        pointer_10 = pointer_10 + 1;
        value_11 = value_11 - 1;
    } while (value_11 != 0);
    shown_stats->field_34 = stats->field_34;
    shown_stats->field_38 = stats->field_38;
    shown_stats->field_3c = stats->field_3c;
    pointer_9 = (s32 *)((s32)shown_stats + 64);
    s32 value_12 = 3;
    do {
        *pointer_9 = *(s32 *)((s32)pointer_9 + stats_offset);
        pointer_9 = pointer_9 + 1;
        value_12 = value_12 - 1;
    } while (value_12 != 0);
    shown_stats->field_4c = stats->field_4c;
    shown_stats->field_4d = stats->field_4d;
    shown_stats->field_4f = stats->field_4f;
    shown_stats->field_51 = stats->field_51;
    shown_stats->field_53 = stats->field_53;
    pointer_8 = (s32 *)((s32)shown_stats + 87);
    s32 value_13 = 50;
    do {
        *pointer_8 = *(s32 *)((s32)pointer_8 + stats_offset);
        pointer_8 = pointer_8 + 1;
        value_13 = value_13 - 1;
    } while (value_13 != 0);
    s32 value_14 = 2;
    Block140 *value_15 = (Block140 *)((s32)stats + 290);
    Row1573 *value_16 = (Row1573 *)((s32)shown_stats + 288);
    do {
        competition = (Competition *)((s32)value_15 - 3);
        s32 value_17 = (s32)value_16 - 1;
        *(s8 *)value_17 = *(s8 *)((s32)value_15 - 3);
        value_16->field_0 = *(s8 *)((s32)value_16 + stats_offset);
        value_16->field_1 = *(s8 *)((s32)value_15 - 1);
        value_16->field_2 = value_15->field_0;
        value_16->field_3 = value_15->field_1;
        value_16->field_4 = value_15->field_2;
        value_16->field_5 = value_15->field_3;
        value_16->field_6 = value_15->field_4;
        value_16->field_7 = value_15->field_5;
        value_16->field_8 = value_15->field_6;
        value_16->field_9 = value_15->field_7;
        value_16->field_a = value_15->field_8;
        value_16->field_b = value_15->field_9;
        value_16->field_c = value_15->field_a;
        value_16->field_d = value_15->field_b;
        value_16->field_e = value_15->field_c;
        value_16->field_f = value_15->field_d;
        value_16->field_10 = value_15->field_e;
        value_16->field_12 = value_15->field_10;
        value_16->field_14 = value_15->field_12;
        value_16->field_16 = value_15->field_14;
        value_16->field_18 = value_15->field_16;
        value_16->field_1a = value_15->field_18;
        value_16->field_1c = value_15->field_1a;
        s32 value_18 = (s32)competition - value_17;
        pointer_7 = (s8 *)((s32)value_16 + 30);
        do {
            *pointer_7 = *(s8 *)(value_18 + (s32)pointer_7);
            pointer_7 = pointer_7 + 1;
        } while ((u32)((s32)pointer_7 - (s32)value_16 - 30) < 5);
        pointer_6 = (s8 *)(value_17 + 36);
        do {
            *pointer_6 = *(s8 *)((s32)pointer_6 + value_18);
            pointer_6 = pointer_6 + 1;
        } while ((u32)((s32)pointer_6 - value_17 - 36) < 5);
        pointer_5 = (s8 *)(value_17 + 41);
        do {
            *pointer_5 = *(s8 *)((s32)pointer_5 + value_18);
            pointer_5 = pointer_5 + 1;
        } while ((u32)((s32)pointer_5 - value_17 - 41) < 5);
        pointer_4 = (s8 *)(value_17 + 46);
        do {
            *pointer_4 = *(s8 *)((s32)pointer_4 + value_18);
            pointer_4 = pointer_4 + 1;
        } while ((u32)((s32)pointer_4 - value_17 - 46) < 5);
        s32 value_19 = 11;
        *(s8 *)(value_17 + 51) = competition->name[47];
        *(s8 *)(value_17 + 52) = competition->name[48];
        pointer_3 = (s16 *)(value_17 + 53);
        do {
            *pointer_3 = *(s16 *)((s32)pointer_3 + value_18);
            pointer_3 = pointer_3 + 1;
            value_19 = value_19 - 1;
        } while (value_19 != 0);
        pointer_2 = (s16 *)(value_17 + 75);
        s32 value_20 = 11;
        do {
            *pointer_2 = *(s16 *)((s32)pointer_2 + value_18);
            pointer_2 = pointer_2 + 1;
            value_20 = value_20 - 1;
        } while (value_20 != 0);
        Block82 *value_21 = (Block82 *)((s32)competition + 125);
        *(s32 *)(value_17 + 97) = (s32)competition->foreground;
        *(s32 *)(value_17 + 101) = *(s32 *)((s32)value_21 - 24);
        *(s16 *)(value_17 + 105) = *(s16 *)((s32)value_21 - 20);
        *(s16 *)(value_17 + 107) = *(s16 *)((s32)value_21 - 18);
        *(s16 *)(value_17 + 109) = *(s16 *)((s32)value_21 - 16);
        *(s16 *)(value_17 + 111) = *(s16 *)((s32)value_21 - 14);
        Block73 *value_22 = (Block73 *)(value_17 + 117);
        s32 value_23 = 20;
        do {
            *(s32 *)((s32)value_22 - 4) = *(s32 *)((s32)value_21 - 12);
            value_22->field_0 = *(s32 *)(value_18 + (s32)value_22);
            value_22->field_4 = *(s32 *)((s32)value_21 - 4);
            value_22->field_8 = value_21->field_0;
            value_22->field_c = value_21->field_4;
            ((ClubRecords2 *)((s32)value_22 + 16))->copy_date((Date *)((s32)value_21 + 8));
            value_22->field_18 = value_21->field_10;
            value_22->field_19 = value_21->field_11;
            value_22->field_1a = value_21->field_12;
            value_22->field_1b = value_21->field_13;
            value_22->field_1c = value_21->field_14;
            value_22->field_1d = value_21->field_15;
            value_22->field_1e = value_21->field_16;
            value_22->field_1f = value_21->field_17;
            value_22->field_20 = value_21->field_18;
            value_22->field_21 = value_21->field_19;
            value_22->field_22 = value_21->field_1a;
            value_22->field_23 = value_21->field_1b;
            value_22->field_24 = value_21->field_1c;
            value_22->field_25 = value_21->field_1d;
            value_22->field_26 = value_21->field_1e;
            value_22->field_27 = value_21->field_1f;
            value_22->field_28 = value_21->field_20;
            value_22->field_29 = value_21->field_21;
            value_22->field_2a = value_21->field_22;
            value_22->field_2b = value_21->field_23;
            value_22->field_2c = value_21->field_24;
            value_22->field_2d = value_21->field_25;
            value_22->field_2e = value_21->field_26;
            value_22->field_2f = value_21->field_27;
            value_22->field_30 = value_21->field_28;
            value_22->field_31 = value_21->field_29;
            value_22->field_32 = value_21->field_2a;
            value_22->field_34 = value_21->field_2c;
            value_22->field_36 = value_21->field_2e;
            value_22->field_38 = value_21->field_30;
            value_22->field_3a = value_21->field_32;
            value_22->field_3b = value_21->field_33;
            pointer = (s8 *)((s32)value_21 + 73);
            value_22->field_3c = value_21->field_34;
            value_22->field_3d = pointer[-20];
            value_22->field_3e = pointer[-19];
            value_22->field_3f = pointer[-18];
            value_22->field_40 = pointer[-17];
            value_22->field_41 = pointer[-16];
            value_22->field_42 = pointer[-15];
            value_22->field_43 = pointer[-14];
            value_22->field_44 = pointer[-13];
            value_22 = (Block73 *)((s32)value_22 + 73);
            value_23 = value_23 - 1;
            value_21 = (Block82 *)pointer;
        } while (value_23 != 0);
        value_15 = (Block140 *)((s32)value_15 + 1573);
        value_16 = value_16 + 1;
        value_14 = value_14 - 1;
    } while (value_14 != 0);
    s32 value_24 = (s32)stats + 3433;
    s32 value_25 = (s32)shown_stats + 3433;
    *(s32 *)value_25 = *(s32 *)value_24;
    *(s32 *)(value_25 + 4) = *(s32 *)(value_24 + 4);
    *(s32 *)(value_25 + 8) = *(s32 *)(value_24 + 8);
    *(s8 *)(value_25 + 12) = *(s8 *)(value_24 + 12);
    shown_stats->field_d76 = stats->field_d76;
}

// fn_0071f500 plays
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
#pragma pack(1)
namespace here {
    void fn_0053b640(s32, s32, s32, s32);
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
}

void draw_action_zones(s32 top, s32 bottom)
{
    struct Frame {
        char out_bottom[8];
        s32 right;
        char text_c[8];
        char out_top[12];
        s32 colour;
        s32 text_colour;
        s32 colour_2;
        s32 text_colour_2;
        char text[200];
    } frame;
    s8 value = g_00b6b7b4;
    if ((s8)(value & 1) == 0) {
        g_00b6b7b4 = value | 1;
        action_zone_colour = yellow_colour;
    }
    s32 match_day_2 = screens.get_page_value(0);
    s8 period = screens.get_page_value(10);
    if (match_day_2 != 0) {
        *(s32 *)&frame.text_c[4] = *(s32 *)(match_day_2 + 95);
    } else {
        Block50 *page_value = (Block50 *)screens.get_page_value(32);
        s8 value_2 = page_value->field_4c;
        *(s32 *)&frame.text_c[4] = (s32)page_value;
        if (value_2 != 0) {
            frame.text_c[4] = (*(s32 *)bottom - *(s32 *)top - 16) / here::fn_005e5cd0(3);
            format_text(text_buffer, action_zones_text_1);
            here::fn_005ed070(110, *(s32 *)top, 780, *(s32 *)bottom, 2, 0, (u8)*(s32 *)&frame.text_c[4], 3, light_grey_colour, (u32)text_buffer, 0);
            return;
        }
    }
    format_text(text_buffer, view_label_2);
    s16 view_menu = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, *(s32 *)top, 235, *(s32 *)top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, match_overview_text_9);
    s16 yellow_colour_2 = yellow_colour;
    s16 dark_green_colour_2 = dark_green_colour;
    *(s16 *)&frame.out_top[8] = black_colour;
    *(s16 *)&frame.out_top[4] = yellow_colour_2;
    *(s16 *)&frame.out_bottom[4] = dark_green_colour_2;
    s16 period_box = ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 144, *(s32 *)&frame.out_bottom[4], *(s32 *)&frame.out_top[4], 33, 1, *(s32 *)&frame.out_top[8], text_buffer, 0, 0, 4, view_menu);
    screens.set_page_value(35, period_box, 0);
    if (period == 4) {
        strcpy(frame.text, text_buffer);
    }
    format_text(text_buffer, match_overview_text_1);
    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 144, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, view_menu);
    if (period == 0) {
        strcpy(frame.text, text_buffer);
    }
    format_text(text_buffer, match_overview_text_2);
    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 144, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 1, view_menu);
    if (period == 1) {
        strcpy(frame.text, text_buffer);
    }
    format_text(text_buffer, action_zones_text_2);
    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 144, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 2, view_menu);
    if (period == 2) {
        strcpy(frame.text, text_buffer);
    }
    format_text(text_buffer, award_page_text_4);
    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 144, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 3, view_menu);
    if (period == 3) {
        strcpy(frame.text, text_buffer);
    }
    s32 top_2 = *(s32 *)top += 25;
    ((T *)page_displays[current_page].display)->draw_text(110, top_2, 780, *(s32 *)bottom, 1, 0, 1, 0, 2, 0, -1);
    draw_pitch(185, *(s32 *)top + 10, 705, *(s32 *)bottom - 55, (u32)frame.text_c, (u32)frame.out_top, (u32)&frame.right, (u32)frame.out_bottom, 1, -1, 0x40800000);
    s32 value_3 = *(s32 *)frame.text_c;
    s32 value_4 = (frame.right - value_3) / 3;
    ((Display *)page_displays[current_page].display)->draw_text_box(1, value_4 + value_3, *(s32 *)frame.out_top, value_4 + value_3, *(s32 *)frame.out_bottom, 0, 0, 0x2400, action_zone_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    s32 value_5 = *(s32 *)frame.text_c;
    s32 value_6 = (frame.right * 2 - value_5 * 2) / 3;
    ((Display *)page_displays[current_page].display)->draw_text_box(1, value_6 + value_5, *(s32 *)frame.out_top, value_6 + value_5, *(s32 *)frame.out_bottom, 0, 0, 0x2400, action_zone_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    screens.draw_label((frame.right - *(s32 *)frame.text_c) / 3 + *(s32 *)frame.text_c + 10, *(s32 *)frame.out_top + 5, (frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c - 10, *(s32 *)frame.out_top + 25, 2, 0, 12, 2, light_grey_colour, frame.text, 1);
    s16 result = screens.draw_label(*(s32 *)frame.text_c, *(s32 *)frame.out_top, (frame.right - *(s32 *)frame.text_c) / 3 + *(s32 *)frame.text_c, *(s32 *)frame.out_bottom, 1, 0, 12, 4, yellow_colour, 0, 1);
    screens.set_page_value(11, result, 0);
    screens.draw_label((frame.right - *(s32 *)frame.text_c) / 3 + *(s32 *)frame.text_c, *(s32 *)frame.out_top, (frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c, *(s32 *)frame.out_bottom, 1, 0, 12, 4, yellow_colour, 0, 1);
    screens.draw_label((frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c, *(s32 *)frame.out_top, frame.right, *(s32 *)frame.out_bottom, 1, 0, 12, 4, yellow_colour, 0, 1);
    screens.draw_label((frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c + 10, *(s32 *)frame.out_top + 5, frame.right - 10, *(s32 *)frame.out_top + 25, 1, 0, 12, 1, yellow_colour, 0, 1);
    s32 value_7 = *(s32 *)&frame.text_c[4];
    here::fn_0053b640((s32)&clubs[*(s32 *)value_7], *(s8 *)(value_7 + 338), (u32)&frame.text_colour_2, (u32)&frame.colour);
    here::fn_0053b640((s32)&clubs[*(s32 *)(value_7 + 4)], *(s8 *)(value_7 + 1911), (u32)&frame.text_colour, (u32)&frame.colour_2);
    screens.draw_label(*(s32 *)frame.text_c + 5, *(s32 *)frame.out_bottom - 25, (frame.right - *(s32 *)frame.text_c) / 3 + *(s32 *)frame.text_c - 5, *(s32 *)frame.out_bottom - 5, 48, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 left = *(s32 *)frame.text_c;
    s32 bottom_2 = *(s32 *)frame.out_bottom - 10;
    s16 light_grey_colour_2 = light_grey_colour;
    s32 right_2 = (frame.right - left) / 3 + left - 10;
    left += 10;
    s32 top_3 = *(s32 *)frame.out_bottom - 20;
    s16 grey_colour_2 = grey_colour;
    *(s32 *)&frame.out_bottom[4] = top_3;
    screens.draw_label(left, top_3, right_2, bottom_2, 96, grey_colour_2, 12, 1, light_grey_colour_2, 0, 1);
    s32 bottom_3 = bottom_2 - 2;
    s32 zone_width = right_2 - left;
    *(s32 *)&frame.out_top[8] = bottom_3;
    s32 value_9 = zone_width * 50 - 200;
    *(s32 *)&frame.out_top[4] = *(s32 *)&frame.out_bottom[4] + 2;
    s32 right_3 = value_9 / 100 + left + 2;
    *(s32 *)&frame.text_c[4] = right_3;
    screens.draw_label(left + 2, *(s32 *)&frame.out_top[4], right_3, bottom_3, 16, frame.colour, 12, 1, frame.text_colour_2, 0, 1);
    s32 top_4 = *(s32 *)&frame.out_bottom[4] + 2;
    screens.draw_label(*(s32 *)&frame.text_c[4], top_4, right_2 - 2, *(s32 *)&frame.out_top[8], 16, frame.colour_2, 12, 1, frame.text_colour, 0, 1);
    s32 value_10 = zone_width / 2;
    ((Display *)page_displays[current_page].display)->draw_text_box(1, left + value_10, top_4, left + value_10, *(s32 *)&frame.out_bottom[4] + 4, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    screens.draw_label((frame.right - *(s32 *)frame.text_c) / 3 + *(s32 *)frame.text_c + 5, *(s32 *)frame.out_bottom - 25, (frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c - 5, *(s32 *)frame.out_bottom - 5, 48, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 value_11 = *(s32 *)frame.text_c;
    s32 value_12 = frame.right - value_11;
    s32 bottom_4 = *(s32 *)frame.out_bottom - 10;
    s32 right_4 = value_12 * 2 / 3 + value_11 - 10;
    *(s32 *)&frame.out_bottom[4] = *(s32 *)frame.out_bottom - 20;
    s32 left_2 = value_12 / 3 + value_11 + 10;
    screens.draw_label(left_2, *(s32 *)&frame.out_bottom[4], right_4, bottom_4, 96, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 bottom_5 = bottom_4 - 2;
    s32 zone_width_2 = right_4 - left_2;
    s32 value_14 = zone_width_2 * 3 - 12;
    *(s32 *)&frame.out_top[8] = bottom_5;
    s32 value_15 = zone_width_2 * 2 + value_14 * 16 - 8;
    *(s32 *)&frame.out_top[4] = *(s32 *)&frame.out_bottom[4] + 2;
    s32 right_5 = value_15 / 100 + left_2 + 2;
    *(s32 *)&frame.text_c[4] = right_5;
    screens.draw_label(left_2 + 2, *(s32 *)&frame.out_top[4], right_5, bottom_5, 16, frame.colour, 12, 1, frame.text_colour_2, 0, 1);
    s32 top_5 = *(s32 *)&frame.out_bottom[4] + 2;
    screens.draw_label(*(s32 *)&frame.text_c[4], top_5, right_4 - 2, *(s32 *)&frame.out_top[8], 16, frame.colour_2, 12, 1, frame.text_colour, 0, 1);
    s32 value_16 = zone_width_2 / 2;
    ((Display *)page_displays[current_page].display)->draw_text_box(1, left_2 + value_16, top_5, left_2 + value_16, *(s32 *)&frame.out_bottom[4] + 4, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    screens.draw_label((frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c + 5, *(s32 *)frame.out_bottom - 25, frame.right - 5, *(s32 *)frame.out_bottom - 5, 48, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 right_8 = frame.right;
    s32 value_18 = *(s32 *)frame.text_c;
    s32 value_19 = *(s32 *)frame.out_bottom;
    s32 right_6 = right_8 - 10;
    s32 value_20 = right_8 * 2 - value_18 * 2;
    s32 bottom_6 = value_19 - 10;
    s32 top_6 = value_19 - 20;
    *(s32 *)&frame.out_bottom[4] = top_6;
    s32 left_3 = value_20 / 3 + value_18 + 10;
    screens.draw_label(left_3, top_6, right_6, bottom_6, 96, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 bottom_7 = bottom_6 - 2;
    s32 zone_width_3 = right_6 - left_3;
    s32 value_22 = zone_width_3 * 3 - 12;
    *(s32 *)&frame.out_top[8] = bottom_7;
    s32 value_23 = zone_width_3 * 2 + value_22 * 16 - 8;
    *(s32 *)&frame.out_top[4] = *(s32 *)&frame.out_bottom[4] + 2;
    s32 right_7 = value_23 / 100 + left_3 + 2;
    *(s32 *)&frame.text_c[4] = right_7;
    screens.draw_label(left_3 + 2, *(s32 *)&frame.out_top[4], right_7, bottom_7, 16, frame.colour, 12, 1, frame.text_colour_2, 0, 1);
    s32 top_7 = *(s32 *)&frame.out_bottom[4] + 2;
    screens.draw_label(*(s32 *)&frame.text_c[4], top_7, right_6 - 2, *(s32 *)&frame.out_top[8], 16, frame.colour_2, 12, 1, frame.text_colour, 0, 1);
    s32 value_24 = zone_width_3 / 2;
    ((Display *)page_displays[current_page].display)->draw_text_box(1, left_3 + value_24, top_7, left_3 + value_24, *(s32 *)&frame.out_bottom[4] + 4, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    screens.draw_label(185, *(s32 *)bottom - 45, 705, *(s32 *)bottom - 10, 48, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 top_8 = *(s32 *)bottom;
    s32 bottom_8 = top_8 - 18;
    top_8 -= 37;
    screens.draw_label(210, top_8, 680, bottom_8, 96, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 bottom_9 = bottom_8 - 2;
    s32 top_9 = top_8 + 2;
    screens.draw_label(212, top_9, 445, bottom_9, 16, frame.colour, 12, 1, frame.text_colour_2, 0, 1);
    screens.draw_label(445, top_9, 678, bottom_9, 16, frame.colour_2, 12, 1, frame.text_colour, 0, 1);
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 445, top_9, 445, top_8 + 5, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    screens.set_page_value(22, *(s32 *)frame.text_c, 0);
    screens.set_page_value(23, *(s32 *)frame.out_top, 0);
    screens.set_page_value(24, frame.right, 0);
    screens.set_page_value(25, *(s32 *)frame.out_bottom, 0);
    screens.set_page_value(12, *(s32 *)bottom, 0);
    update_action_zones();
}

// fn_00720320 plays
struct T {
    void send_control_area(s32, s32, s32, s32, s32);  // fn_00800890
    void send_control_word(s32, s32);  // fn_00801040
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
namespace here {
    void fn_0053b640(s32, s32, s32, s32);
}
void before() {}

void update_action_zones()
{
    u8 whole_frame[72];
    s32 value;
    s32 value_2;
    s32 value_3;
    MatchOverview *stats;
    s32 match_day_2;
    TacticsScreens2 *shown_stats;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s8 *pointer;
    Block81 *value_8;
    Competition *competition;
    Block138 *value_9;
    Block76 *value_10;
    s32 value_11;
    Row1573 *value_12;
    s32 value_13;
    s32 value_14;
    s16 *pointer_2;
    s32 value_15;
    s16 *pointer_3;
    s8 name;
    s8 *pointer_4;
    s8 *pointer_5;
    s8 *pointer_6;
    s8 *pointer_7;
    s32 stats_offset;
    s32 value_17;
    s32 *pointer_8;
    s32 value_18;
    s32 *pointer_9;
    s32 value_19;
    s16 *zone_total;
    s32 value_20;
    s16 *zone_total_2;
    s32 value_21;
    s16 *zone_total_3;
    s32 value_22;
    s16 *zone_totals;
    s32 whole_frame_2;
    s16 first_widget;
    s16 control;
    s16 bottom;
    s16 top;
    s16 right;
    s32 arguments;
    s8 value_23;
    s32 period_2;
    s8 period;
    s8 value_25;
    s32 whole_frame_3;
    s16 bottom_2;
    s16 page_value;
    s16 top_2;
    s16 right_2;
    s32 value_26;
    s32 page_value_2;
    s32 page_value_3;
    s8 value_27;
    s8 value_28;
    s32 whole_frame_4;
    s16 right_3;
    s32 value_29;
    s32 value_30;
    s8 value_31;
    s8 value_32;
    s32 whole_frame_5;
    s16 right_4;
    s8 value_33;
    s8 value_34;
    s32 arguments_2;
    s8 arguments_3;
    s32 value_35;
    s8 arguments_4;
    s32 value_36;
    s16 control_2;
    s16 menu_widget;
    match_day_2 = screens.get_page_value(0);
    period = screens.get_page_value(10);
    first_widget = screens.get_page_value(11);
    *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = screens.get_page_value(12);
    page_value_2 = screens.get_page_value(22);
    page_value_3 = screens.get_page_value(24);
    page_value = screens.get_page_value(25);
    shown_stats = (TacticsScreens2 *)screens.get_page_value(29);
    menu_widget = screens.get_page_value(35);
    if (match_day_2 != 0) {
        stats = (MatchOverview *)*(s32 *)(match_day_2 + 95);
        if (stats->field_767 + stats->field_142 != 0) {
            screens.send_control_long(menu_widget, 1);
            screens.send_control_dword(menu_widget, 4);
        }
    } else {
        stats = (MatchOverview *)screens.get_page_value(32);
    }
    if (stats->field_763 + stats->field_13e != 0) {
        screens.send_control_long((s16)(menu_widget + 1), 1);
        screens.send_control_dword((s16)(menu_widget + 1), 4);
    }
    if (stats->field_764 + stats->field_13f != 0) {
        screens.send_control_long((s16)(menu_widget + 2), 1);
        screens.send_control_dword((s16)(menu_widget + 2), 4);
    }
    if (stats->field_765 + stats->field_140 != 0) {
        screens.send_control_long((s16)(menu_widget + 3), 1);
        screens.send_control_dword((s16)(menu_widget + 3), 4);
    }
    if (stats->field_766 + stats->field_141 != 0) {
        control_2 = menu_widget + 4;
        screens.send_control_long(control_2, 1);
        screens.send_control_dword(control_2, 4);
    }
    if (shown_stats != 0) {
        period_2 = period;
    }
    if (shown_stats == 0 || ((s16 *)stats)[period_2 + 6] != shown_stats->zone_totals[period_2] || ((s16 *)stats)[period_2 + 11] != shown_stats->zone_totals[period_2 + 5] || ((s16 *)stats)[period_2 + 16] != shown_stats->zone_totals[period_2 + 10]) {
        period_2 = period;
        value_35 = ((s16 *)stats)[period_2 + 16] + ((s16 *)stats)[period_2 + 6] + ((s16 *)stats)[period_2 + 11];
        if (value_35 != 0) {
            arguments_3 = ((s16 *)stats)[period_2 + 6] * 100 / value_35;
        } else {
            arguments_3 = 0;
        }
        print_to_text(text_buffer, percent_format, arguments_3);
        screens.send_control_text(first_widget, text_buffer);
        value_36 = ((s16 *)stats)[period_2 + 6] + ((s16 *)stats)[period_2 + 16] + ((s16 *)stats)[period_2 + 11];
        if (value_36 != 0) {
            arguments_4 = ((s16 *)stats)[period_2 + 16] * 100 / value_36;
        } else {
            arguments_4 = 0;
        }
        print_to_text(text_buffer, percent_format, arguments_4);
        screens.send_control_text((s16)(first_widget + 2), text_buffer);
        if (((s16 *)stats)[period_2 + 11] + ((s16 *)stats)[period_2 + 6] + ((s16 *)stats)[period_2 + 16] != 0) {
            arguments_2 = -arguments_4 - arguments_3 + 100;
        } else {
            arguments_2 = 0;
        }
        print_to_text(text_buffer, percent_format, arguments_2);
        screens.send_control_text((s16)(first_widget + 1), text_buffer);
    }
    if (shown_stats == 0 || ((s16 *)stats)[period_2 + 21] != shown_stats->zone_totals[period_2 + 15]) {
        if (period != 4) {
            format_text(text_buffer, update_action_zones_text_1, ((s16 *)stats)[period_2 + 21] * 60 / 11 / 60, ((s16 *)stats)[period_2 + 21] * 60 / 11 % 60);
        } else {
            text_buffer[0] = 0;
        }
        screens.send_control_text((s16)(first_widget + 3), text_buffer);
    }
    here::fn_0053b640((s32)&clubs[(s32)stats->home_club_id], stats->home_colour_choice, (u32)&whole_frame[44], (u32)&whole_frame[4]);
    here::fn_0053b640((s32)&clubs[stats->away_club_id], stats->away_colour_choice, (u32)*(u8 (*)[8])(s32)&whole_frame[48], (u32)*(u8 (*)[6])(s32)&whole_frame[6]);
    if (shown_stats == 0 || *(s8 *)(period_2 + (s32)stats + 323) != *(s8 *)(period_2 + (s32)shown_stats + 323)) {
        value_34 = *(s8 *)(period_2 + (s32)stats + 323);
        value = (page_value_3 - page_value_2) / 3 + page_value_2 - 10;
        if (value_34 != 0) {
            value_33 = *(s8 *)(period_2 + (s32)stats + 1896);
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = value_34;
        }
        if (value_34 == 0 || value_33 == 0) {
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = 50;
        }
        right_4 = (value - page_value_2 - 14) * (u8)*(s32 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) / 100 + (page_value_2 + 10) + 2;
        ((T *)&screens)->send_control_area((s16)(first_widget + 6), (s16)(page_value_2 + 12), (s16)(page_value - 18), right_4, (s16)(page_value - 12));
        ((T *)&screens)->send_control_area((s16)(first_widget + 7), right_4, (s16)(page_value - 18), (s16)(value - 2), (s16)(page_value - 12));
        if (*(*(u8 (*)[6])(s32)&whole_frame[6] + 2) >= 50) {
            whole_frame_5 = *(s32 *)&whole_frame[44];
        } else {
            whole_frame_5 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[48];
        }
        ((T *)&screens)->send_control_word((s16)(first_widget + 8), whole_frame_5);
    }
    if (shown_stats == 0 || *(s8 *)(period_2 + (s32)stats + 328) != *(s8 *)(period_2 + (s32)shown_stats + 328)) {
        value_30 = page_value_3 - page_value_2;
        value_29 = value_30 / 3 + page_value_2 + 10;
        value_32 = *(s8 *)(period_2 + (s32)stats + 328);
        value_2 = value_30 * 2 / 3 + page_value_2 - 10;
        if (value_32 != 0) {
            value_31 = *(s8 *)(period_2 + (s32)stats + 1901);
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = value_32;
        }
        if (value_32 == 0 || value_31 == 0) {
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = 50;
        }
        right_3 = (value_2 - value_29 - 4) * (u8)*(s32 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) / 100 + value_29 + 2;
        ((T *)&screens)->send_control_area((s16)(first_widget + 11), (s16)(value_29 + 2), (s16)(page_value - 18), right_3, (s16)(page_value - 12));
        ((T *)&screens)->send_control_area((s16)(first_widget + 12), right_3, (s16)(page_value - 18), (s16)(value_2 - 2), (s16)(page_value - 12));
        if (*(*(u8 (*)[6])(s32)&whole_frame[6] + 2) >= 50) {
            whole_frame_4 = *(s32 *)&whole_frame[44];
        } else {
            whole_frame_4 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[48];
        }
        ((T *)&screens)->send_control_word((s16)(first_widget + 13), whole_frame_4);
    }
    if (shown_stats == 0 || *(s8 *)(period_2 + (s32)stats + 333) != *(s8 *)(period_2 + (s32)shown_stats + 333)) {
        value_26 = (page_value_3 * 2 - page_value_2 * 2) / 3 + page_value_2 + 10;
        value_28 = *(s8 *)(period_2 + (s32)stats + 333);
        value_3 = page_value_3 - 10;
        if (value_28 != 0) {
            value_27 = *(s8 *)(period_2 + (s32)stats + 1906);
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = value_28;
        }
        if (value_28 == 0 || value_27 == 0) {
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = 50;
        }
        bottom_2 = page_value - 12;
        top_2 = page_value - 18;
        right_2 = (value_3 - value_26 - 4) * (u8)*(s32 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) / 100 + value_26 + 2;
        ((T *)&screens)->send_control_area((s16)(first_widget + 16), (s16)(value_26 + 2), top_2, right_2, bottom_2);
        ((T *)&screens)->send_control_area((s16)(first_widget + 17), right_2, top_2, (s16)(value_3 - 2), bottom_2);
        if (*(*(u8 (*)[6])(s32)&whole_frame[6] + 2) >= 50) {
            whole_frame_3 = *(s32 *)&whole_frame[44];
        } else {
            whole_frame_3 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[48];
        }
        ((T *)&screens)->send_control_word((s16)(first_widget + 18), whole_frame_3);
    }
    if (shown_stats == 0 || *(s8 *)(period_2 + (s32)stats + 318) != *(s8 *)(period_2 + (s32)shown_stats + 318)) {
        value_25 = *(s8 *)(period_2 + (s32)stats + 318);
        if (value_25 != 0) {
            value_23 = *(s8 *)(period_2 + (s32)stats + 1891);
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = value_25;
        }
        if (value_25 == 0 || value_23 == 0) {
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = 50;
        }
        arguments = (u8)*(s32 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2);
        print_to_text(text_buffer, percent_format, arguments);
        bottom = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) - 20;
        right = arguments * 466 / 100 + 212;
        top = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) - 35;
        ((T *)&screens)->send_control_area((s16)(first_widget + 21), 212, top, right, bottom);
        screens.send_control_text((s16)(first_widget + 21), text_buffer);
        print_to_text(text_buffer, percent_format, -arguments + 100);
        control = first_widget + 22;
        ((T *)&screens)->send_control_area(control, right, top, 678, bottom);
        screens.send_control_text(control, text_buffer);
        if (*(*(u8 (*)[6])(s32)&whole_frame[6] + 2) >= 50) {
            whole_frame_2 = *(s32 *)&whole_frame[44];
        } else {
            whole_frame_2 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[48];
        }
        ((T *)&screens)->send_control_word((s16)(first_widget + 23), whole_frame_2);
    }
    if (shown_stats == 0) {
        shown_stats = (TacticsScreens2 *)new New0;
        screens.set_page_value(29, (s32)shown_stats, 0);
    }
    shown_stats->field_0 = stats->home_club_id;
    shown_stats->club_id = stats->away_club_id;
    shown_stats->field_8 = stats->field_8;
    stats_offset = (s32)stats - (s32)shown_stats;
    shown_stats->field_a = stats->field_a;
    zone_totals = shown_stats->zone_totals;
    value_22 = 5;
    do {
        *zone_totals = *(s16 *)(stats_offset + (s32)zone_totals);
        zone_totals = zone_totals + 1;
        value_22 = value_22 - 1;
    } while (value_22 != 0);
    zone_total_3 = &shown_stats->zone_totals[5];
    value_21 = 5;
    do {
        *zone_total_3 = *(s16 *)((s32)zone_total_3 + stats_offset);
        zone_total_3 = zone_total_3 + 1;
        value_21 = value_21 - 1;
    } while (value_21 != 0);
    zone_total_2 = &shown_stats->zone_totals[10];
    value_20 = 5;
    do {
        *zone_total_2 = *(s16 *)((s32)zone_total_2 + stats_offset);
        zone_total_2 = zone_total_2 + 1;
        value_20 = value_20 - 1;
    } while (value_20 != 0);
    zone_total = &shown_stats->zone_totals[15];
    value_19 = 5;
    do {
        *zone_total = *(s16 *)((s32)zone_total + stats_offset);
        zone_total = zone_total + 1;
        value_19 = value_19 - 1;
    } while (value_19 != 0);
    shown_stats->attendance = stats->field_34;
    shown_stats->field_38 = stats->field_38;
    shown_stats->field_3c = stats->field_3c;
    pointer_9 = &shown_stats->referee_index;
    value_18 = 3;
    do {
        *pointer_9 = *(s32 *)((s32)pointer_9 + stats_offset);
        pointer_9 = pointer_9 + 1;
        value_18 = value_18 - 1;
    } while (value_18 != 0);
    shown_stats->field_4c = stats->field_4c;
    shown_stats->field_4d = stats->field_4d;
    shown_stats->field_4f = stats->field_4f;
    shown_stats->field_51 = stats->field_51;
    shown_stats->field_53 = stats->field_53;
    pointer_8 = (s32 *)((s32)shown_stats + 87);
    value_17 = 50;
    do {
        *pointer_8 = *(s32 *)((s32)pointer_8 + stats_offset);
        pointer_8 = pointer_8 + 1;
        value_17 = value_17 - 1;
    } while (value_17 != 0);
    value_9 = (Block138 *)((s32)stats + 290);
    value_6 = 2;
    value_12 = (Row1573 *)&shown_stats->field_120;
    do {
        competition = (Competition *)((s32)value_9 - 3);
        value_11 = (s32)value_12 - 1;
        *(s8 *)value_11 = *(s8 *)((s32)value_9 - 3);
        value_12->field_0 = *(s8 *)(stats_offset + (s32)value_12);
        value_12->field_1 = *(s8 *)((s32)value_9 - 1);
        value_12->field_2 = value_9->field_0;
        value_12->field_3 = value_9->field_1;
        value_12->field_4 = value_9->field_2;
        value_12->field_5 = value_9->field_3;
        value_12->field_6 = value_9->field_4;
        value_12->field_7 = value_9->field_5;
        value_12->field_8 = value_9->field_6;
        value_12->field_9 = value_9->field_7;
        value_12->field_a = value_9->field_8;
        value_12->field_b = value_9->field_9;
        value_12->field_c = value_9->field_a;
        value_12->field_d = value_9->field_b;
        value_12->field_e = value_9->field_c;
        value_12->field_f = value_9->field_d;
        value_12->field_10 = value_9->field_e;
        value_12->field_12 = value_9->field_10;
        value_12->field_14 = value_9->field_12;
        value_12->field_16 = value_9->field_14;
        value_12->field_18 = value_9->field_16;
        value_12->field_1a = value_9->field_18;
        value_12->field_1c = value_9->field_1a;
        value_13 = (s32)competition - value_11;
        pointer_7 = (s8 *)((s32)value_12 + 30);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = -(s32)value_12 - 30;
        do {
            *pointer_7 = *(s8 *)(value_13 + (s32)pointer_7);
            pointer_7 = pointer_7 + 1;
        } while ((u32)(*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) + (s32)pointer_7) < 5);
        pointer_6 = (s8 *)(value_11 + 36);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = -value_11 - 36;
        do {
            *pointer_6 = *(s8 *)((s32)pointer_6 + value_13);
            pointer_6 = pointer_6 + 1;
        } while ((u32)(*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) + (s32)pointer_6) < 5);
        pointer_5 = (s8 *)(value_11 + 41);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = -value_11 - 41;
        do {
            *pointer_5 = *(s8 *)((s32)pointer_5 + value_13);
            pointer_5 = pointer_5 + 1;
        } while ((u32)(*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) + (s32)pointer_5) < 5);
        pointer_4 = (s8 *)(value_11 + 46);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = -value_11 - 46;
        do {
            *pointer_4 = *(s8 *)((s32)pointer_4 + value_13);
            pointer_4 = pointer_4 + 1;
        } while ((u32)(*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) + (s32)pointer_4) < 5);
        name = competition->name[47];
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = 11;
        *(s8 *)(value_11 + 51) = name;
        *(s8 *)(value_11 + 52) = competition->name[48];
        pointer_3 = (s16 *)(value_11 + 53);
        do {
            *pointer_3 = *(s16 *)((s32)pointer_3 + value_13);
            pointer_3 = pointer_3 + 1;
            value_15 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) -= 1;
        } while (value_15 != 0);
        pointer_2 = (s16 *)(value_11 + 75);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = 11;
        do {
            *pointer_2 = *(s16 *)((s32)pointer_2 + value_13);
            pointer_2 = pointer_2 + 1;
            value_14 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) -= 1;
        } while (value_14 != 0);
        value_8 = (Block81 *)((s32)competition + 125);
        *(s32 *)(value_11 + 97) = (s32)competition->foreground;
        *(s32 *)(value_11 + 101) = *(s32 *)((s32)value_8 - 24);
        *(s16 *)(value_11 + 105) = *(s16 *)((s32)value_8 - 20);
        *(s16 *)(value_11 + 107) = *(s16 *)((s32)value_8 - 18);
        *(s16 *)(value_11 + 109) = *(s16 *)((s32)value_8 - 16);
        *(s16 *)(value_11 + 111) = *(s16 *)((s32)value_8 - 14);
        value_10 = (Block76 *)(value_11 + 117);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = 20;
        do {
            *(s32 *)((s32)value_10 - 4) = *(s32 *)((s32)value_8 - 12);
            value_10->field_0 = *(s32 *)(value_13 + (s32)value_10);
            value_10->field_4 = *(s32 *)((s32)value_8 - 4);
            value_10->field_8 = value_8->field_0;
            value_10->field_c = value_8->field_4;
            ((ClubRecords2 *)((s32)value_10 + 16))->copy_date((Date *)((s32)value_8 + 8));
            value_10->field_18 = value_8->field_10;
            value_10->field_19 = value_8->field_11;
            value_10->field_1a = value_8->field_12;
            value_10->field_1b = value_8->field_13;
            value_10->field_1c = value_8->field_14;
            value_10->field_1d = value_8->field_15;
            value_10->field_1e = value_8->field_16;
            value_10->field_1f = value_8->field_17;
            value_10->field_20 = value_8->field_18;
            value_10->field_21 = value_8->field_19;
            value_10->field_22 = value_8->field_1a;
            value_10->field_23 = value_8->field_1b;
            value_10->field_24 = value_8->field_1c;
            value_10->field_25 = value_8->field_1d;
            value_10->field_26 = value_8->field_1e;
            value_10->field_27 = value_8->field_1f;
            value_10->field_28 = value_8->field_20;
            value_10->field_29 = value_8->field_21;
            value_10->field_2a = value_8->field_22;
            value_10->field_2b = value_8->field_23;
            value_10->field_2c = value_8->field_24;
            value_10->field_2d = value_8->field_25;
            value_10->field_2e = value_8->field_26;
            value_10->field_2f = value_8->field_27;
            value_10->field_30 = value_8->field_28;
            value_10->field_31 = value_8->field_29;
            value_10->field_32 = value_8->field_2a;
            value_10->field_34 = value_8->field_2c;
            value_10->field_36 = value_8->field_2e;
            value_10->field_38 = value_8->field_30;
            value_10->field_3a = value_8->field_32;
            value_10->field_3b = value_8->field_33;
            pointer = (s8 *)((s32)value_8 + 73);
            value_10->field_3c = value_8->field_34;
            value_10->field_3d = pointer[-20];
            value_10->field_3e = pointer[-19];
            value_10->field_3f = pointer[-18];
            value_10->field_40 = pointer[-17];
            value_10->field_41 = pointer[-16];
            value_10->field_42 = pointer[-15];
            value_10->field_43 = pointer[-14];
            value_10->field_44 = pointer[-13];
            value_10 = (Block76 *)((s32)value_10 + 73);
            value_7 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) -= 1;
            value_8 = (Block81 *)pointer;
        } while (value_7 != 0);
        value_9 = (Block138 *)((s32)value_9 + 1573);
        value_12 = value_12 + 1;
        value_6 = value_6 - 1;
    } while (value_6 != 0);
    value_4 = (s32)stats + 3433;
    value_5 = (s32)shown_stats + 3433;
    *(s32 *)value_5 = *(s32 *)value_4;
    *(s32 *)(value_5 + 4) = *(s32 *)(value_4 + 4);
    *(s32 *)(value_5 + 8) = *(s32 *)(value_4 + 8);
    *(s8 *)(value_5 + 12) = *(s8 *)(value_4 + 12);
    shown_stats->weather = stats->field_d76;
}

// fn_00721000 plays alone
#include "match.h"
// Emulator: differs, but only in bytes behind an argument that nothing has set, 55fba0 gets a pointer to two
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 leading_space_format[];  // g_0098ed14
extern "C" u8 match_screens_source[];  // g_00a161d4
extern "C" u8 g_00a168e4[];
extern "C" u8 g_00a168ec[];
extern "C" u8 g_00a16900[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s16 silver_colour;  // g_00ae3154
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 red_colour;  // g_00ae31a8
extern "C" s16 orange_colour;  // g_00aebdd4
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" u8 text_buffer[];  // g_00de1f64
s16 make_pixel_colour(s32, s32, s32, s32);  // fn_005e4800
s32 get_font_height(s32);  // fn_005e5cd0
void show_message(s32, s32, s32);  // fn_005e8290
void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
s32 get_current_language();  // fn_0066f4d0
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 format_ordinal(s32, s32);  // fn_0090c310
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct fn_006d5bf0 { u8 body[0x2db1]; fn_006d5bf0(u8); };
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void do_nothing_finland_awards();  // fn_005a8f60
    s32 format_commentary_text(s32, s32, s32, s32);  // fn_006d8d10
    s8 load_highlight_events(s32);  // fn_006d9c40
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
};

void fn_00721000(s32 top, s32 bottom)
{
    u8 frame[4];
    s16 value;
    s16 table;
    s32 events;
    s32 event;
    s16 colour_2;
    s32 value_8;
    s32 page_value;
    s32 stats;
    s32 window_colour_2;
    s32 colour = 0;
    *(s8 *)&value = 1;
    *(s8 *)((u8 *)&value + 1) = 5;
    u8 value_5 = -1;
    s32 line_count = 0;
    if (((T *)(u32)screens)->get_page_value(0) == 0) {
        stats = ((T *)(u32)screens)->get_page_value(32);
        page_value = ((T *)(u32)screens)->get_page_value(31);
        if (*(s8 *)(stats + 76) == 0) {
            if (((T *)(u32)screens)->get_page_value(45) == 0) {
                events = (u32)new fn_006d5bf0(0);
                if (events == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)match_screens_source, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x115e);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)top, 780, *(s32 *)bottom, 1, 0, 1, 0, 2, 0, -1);
                    return;
                }
                ((T *)(u32)screens)->set_page_value(45, events, 0);
                if (((T *)events)->load_highlight_events(stats + 3433) == 0) {
                    s32 window_colour = (*(s32 *)bottom - *(s32 *)top - 16) / get_font_height(3);
                    format_text((u32)text_buffer, (u32)g_00a16900);
                    draw_formatted_cell(110, *(s32 *)top, 780, *(s32 *)bottom, 2, 0, (u8)window_colour, 3, light_grey_colour, (u32)text_buffer, 0);
                    ((T *)events)->do_nothing_finland_awards();
                    delete_object(events);
                    ((T *)(u32)screens)->set_page_value(45, 0, 0);
                    return;
                }
            } else {
                events = ((T *)(u32)screens)->get_page_value(45);
            }
        } else {
            window_colour_2 = (*(s32 *)bottom - *(s32 *)top - 16) / get_font_height(3);
            format_text((u32)text_buffer, (u32)g_00a16900);
            draw_formatted_cell(110, *(s32 *)top, 780, *(s32 *)bottom, 2, colour, (u8)window_colour_2, 3, light_grey_colour, (u32)text_buffer, colour);
            return;
        }
    } else {
        stats = *(s32 *)(((T *)(u32)screens)->get_page_value(0) + 95);
        page_value = ((T *)(u32)screens)->get_page_value(0) + 4;
        events = *(s32 *)(*(s32 *)(((T *)(u32)screens)->get_page_value(0) + 87) + 0x8f7a);
    }
    if (events == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)match_screens_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x118a);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)top, 780, *(s32 *)bottom, 1, 0, 1, 0, 2, 0, -1);
    } else {
        s16 value_2 = *(s16 *)(events + 6);
        s16 i = 0;
        if (value_2 > 0) {
            s32 value_3 = events;
            do {
                if (i >= (s16)colour && i < value_2) {
                    event = value_3 + i * 14 + 1824;
                } else {
                    event = colour;
                }
                s16 value_9 = *(s16 *)(stats + 79);
                if (value_9 != 495 && (value_9 != 990 || *(u8 *)(event + 4) < 45) && (value_9 != 1155 || value_5 < 90) && (value_9 != 1320 || value_5 < 105)) {
                    s16 count_2 = 0;
                    s32 count = -1;
                    while (1) {
                        if (page_value != 0) {
                            value_8 = *(s32 *)page_value;
                        } else {
                            value_8 = -1;
                        }
                        s32 line_text = ((T *)value_3)->format_commentary_text(event, stats, value_8, count_2++);
                        if (line_text != 0) {
                            if (line_count == 0) {
                                s32 top_2 = *(s32 *)top;
                                s32 bottom_2 = *(s32 *)bottom;
                                s32 columns = (bottom_2 - top_2) / get_font_height(2);
                                table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 780, bottom_2, 2, (u32)&value, (s8)columns, line_count, 1, line_count, -1);
                            }
                            s32 value_6 = *(s16 *)event;
                            if (value_6 <= 0x1ff8) {
                                if (value_6 < 0x1ff5) {
                                    u32 value_7 = value_6 - 0x1f56;
                                    switch ((s32)value_7) {
                                    case 119:
                                        colour_2 = orange_colour;
                                        break;
                                    case 0:
                                    case 1:
                                    case 120:
                                        colour_2 = make_pixel_colour(0, -64, 0, 0);
                                        break;
                                    case 118:
                                    case 121:
                                        colour_2 = make_pixel_colour(0, -106, -1, 0);
                                        break;
                                    default:
                                        colour_2 = silver_colour;
                                    }
                                } else {
                                    colour_2 = red_colour;
                                }
                            } else if (value_6 <= 0x2008) {
                                switch (value_6) {
                                case 8185:
                                    colour_2 = yellow_colour;
                                    break;
                                case 8200:
                                    colour_2 = make_pixel_colour(0, -64, 0, 0);
                                    break;
                                case 8192:
                                    colour_2 = make_pixel_colour(0, -106, -1, 0);
                                    break;
                                default:
                                    colour_2 = silver_colour;
                                }
                            } else if (value_6 >= 0x2013 && (value_6 <= 0x201b || value_6 == 0x2114)) {
                                colour_2 = make_pixel_colour(0, -106, -1, 0);
                            } else {
                                colour_2 = silver_colour;
                            }
                            if (count == -1) {
                                count = line_count;
                            }
                            print_to_text((u32)text_buffer, (u32)leading_space_format, line_text);
                            ((T *)(u32)screens)->add_label(table, 1, line_count++, 2, 0, 1, 2, colour_2, (u32)text_buffer);
                            value_3 = events;
                            continue;
                        }
                        break;
                    }
                    if (count != -1) {
                        u8 value_4 = *(u8 *)(event + 4);
                        if (value_5 != value_4) {
                            switch (get_current_language()) {
                            default:
                                format_text((u32)text_buffer, (u32)g_00a168ec, value_4 + 1);
                                break;
                            case 2:
                                print_to_text((u32)text_buffer, (u32)g_00a168e4, format_ordinal((u8)(value_4 + 1), 2));
                                break;
                            }
                            ((T *)(u32)screens)->add_label(table, 0, count++, 2, 0, 12, 2, yellow_colour, (u32)text_buffer);
                            value_5 = value_4;
                        }
                        if (count < line_count) {
                            do {
                                ((T *)(u32)screens)->add_label(table, 0, count++, 2, 0, 12, 2, light_grey_colour, (u32)empty_text);
                            } while (count < line_count);
                        }
                    }
                    colour = 0;
                    value_3 = events;
                }
                value_2 = *(s16 *)(value_3 + 6);
                i++;
            } while (i < value_2);
            if (line_count != colour) {
                if (line_count < 20) {
                    do {
                        ((T *)(u32)screens)->add_label(table, colour, line_count, 2, colour, 12, 3, light_grey_colour, (u32)empty_text);
                        ((T *)(u32)screens)->add_label(table, 1, line_count, 2, colour, 1, 2, light_grey_colour, (u32)empty_text);
                        line_count++;
                    } while (line_count < 20);
                }
                return;
            }
        }
        window_colour_2 = (*(s32 *)bottom - *(s32 *)top - 16) / get_font_height(3);
        format_text((u32)text_buffer, (u32)g_00a16900);
        draw_formatted_cell(110, *(s32 *)top, 780, *(s32 *)bottom, 2, colour, (u8)window_colour_2, 3, light_grey_colour, (u32)text_buffer, colour);
        return;
    }
}

// fn_007217a0 plays alone
#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
}

void draw_team_stats(s8 side, s32 top, s32 bottom)
{
    struct Frame {
        char row_data[22];
        u8 unused[2];
        char row_data_2[24];
    } frame;
    char *heading;
    s32 columns;
    s16 first_button;
    s8 view = screens.get_page_value(28);
    frame.row_data[20] = 14;
    frame.row_data_2[1] = 14;
    frame.row_data[0] = 1;
    frame.row_data[1] = 1;
    frame.row_data[2] = 1;
    frame.row_data[3] = 73;
    frame.row_data[4] = 8;
    frame.row_data[5] = 8;
    frame.row_data[6] = 3;
    frame.row_data[7] = 11;
    frame.row_data[8] = 11;
    frame.row_data[9] = 11;
    frame.row_data[10] = 11;
    frame.row_data[11] = 11;
    frame.row_data[12] = 11;
    frame.row_data[13] = 11;
    frame.row_data[14] = 11;
    frame.row_data[15] = 11;
    frame.row_data[16] = 11;
    frame.row_data[17] = 11;
    frame.row_data[18] = 11;
    frame.row_data[19] = 11;
    frame.row_data[21] = 0;
    frame.row_data_2[0] = 0;
    frame.row_data_2[2] = 1;
    frame.row_data_2[3] = 5;
    frame.row_data_2[4] = 1;
    frame.row_data_2[5] = 53;
    frame.row_data_2[6] = 21;
    frame.row_data_2[7] = 11;
    frame.row_data_2[8] = 11;
    frame.row_data_2[9] = 11;
    frame.row_data_2[10] = 11;
    frame.row_data_2[11] = 11;
    frame.row_data_2[12] = 11;
    frame.row_data_2[13] = 11;
    frame.row_data_2[14] = 11;
    frame.row_data_2[15] = 11;
    frame.row_data_2[16] = 11;
    frame.row_data_2[17] = 11;
    frame.row_data_2[18] = 11;
    frame.row_data_2[19] = 11;
    frame.row_data_2[20] = 7;
    frame.row_data_2[21] = 7;
    if (screens.get_page_value(0) == 0 && *(s8 *)(screens.get_page_value(32) + 76) != 0) {
        s32 row_height = (*(s32 *)bottom - *(s32 *)top - 16) / here::fn_005e5cd0(3);
        format_text(text_buffer, team_stats_text_1);
        here::fn_005ed070(110, *(s32 *)top, 780, *(s32 *)bottom, 2, 0, (u8)row_height, 3, light_grey_colour, (u32)text_buffer, 0);
        return;
    }
    ((T *)page_displays[current_page].display)->draw_text(110, *(s32 *)top, 780, *(s32 *)bottom, 1, 0, 1, 0, 2, 0, -1);
    s16 header_table = ((T *)page_displays[current_page].display)->draw_text(110, *(s32 *)top, 780, *(s32 *)bottom, 22, (u32)frame.row_data, 21, 0, 1, 0, -1);
    if (current_font != -1) {
        print_to_text(text_buffer, character_format, 42);
        first_button = ((SearchEditSession *)&screens)->add_button(header_table, 4, 0, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 9, 0);
    } else {
        first_button = ((SearchEditSession *)&screens)->add_button(header_table, 4, 0, 48, navy_colour, 12, 1, light_grey_colour, previous_button_text, 9, 0);
    }
    screens.set_page_value(26, first_button, 0);
    if (current_font != -1) {
        print_to_text(text_buffer, character_format, 43);
        ((SearchEditSession *)&screens)->add_button(header_table, 5, 0, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 10, 0);
    } else {
        ((SearchEditSession *)&screens)->add_button(header_table, 5, 0, 48, navy_colour, 12, 1, light_grey_colour, next_button_text, 10, 0);
    }
    if (view == 1) {
        columns = (u32)g_00a16178;
        screens.send_control_number(first_button, 1);
    } else {
        columns = bottom;
        if (view == 2) {
            columns = (u32)g_00a1618c;
        }
        screens.send_control_number((s16)(first_button + 1), 1);
    }
    for (s32 column = 7; column - 2 < 18; column++) {
        heading = (char *)((s32 *)g_00a16118)[*(u8 *)(columns + column - 2)];
        if (heading != 0) {
            if (view == 1) {
                switch (column) {
                case 14:
                    format_text(text_buffer, team_stats_text_2, empty_text);
                    break;
                case 17:
                    format_text(text_buffer, shots_label, empty_text);
                    break;
                case 18:
                    format_text(text_buffer, shots_on_target_label, empty_text);
                    break;
                case 19:
                    format_text(text_buffer, team_stats_text_3, empty_text);
                    break;
                default:
                    format_text(text_buffer, heading, 0);
                    break;
                case 11:
                    format_text(text_buffer, team_stats_text_4, empty_text);
                    break;
                }
            } else if (view == 2) {
                switch (column) {
                case 9:
                    format_text(text_buffer, team_stats_text_4, empty_text);
                    break;
                case 12:
                    format_text(text_buffer, shots_label, empty_text);
                    break;
                case 13:
                    format_text(text_buffer, shots_on_target_label, empty_text);
                    break;
                case 14:
                    format_text(text_buffer, team_stats_text_5, empty_text);
                    break;
                case 16:
                    format_text(text_buffer, team_stats_text_6, empty_text);
                    break;
                case 19:
                    format_text(text_buffer, team_stats_text_3, empty_text);
                    break;
                default:
                    format_text(text_buffer, heading, 0);
                    break;
                }
            } else {
                continue;
            }
            ((SearchEditSession *)&screens)->add_label(header_table, column, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
        }
    }
    s32 table = ((T *)page_displays[current_page].display)->draw_text(110, *(s32 *)top, 780, *(s32 *)bottom, 22, (u32)frame.row_data_2, 21, 0, 1, 0, -1);
    screens.set_page_value(27, side, 0);
    screens.set_page_value(26, -1, 0);
    fill_team_stats_rows(1, table);
}

// fn_00721cd0 plays
struct T {
    void send_control_state(s32, s32);  // fn_00801960
};

void fill_team_stats_rows(s32 create, s16 table)
{
    char arguments[200];
    s32 row;
    s32 column;
    s16 yellow_colour_2;
    s16 widget;
    s16 result;
    s32 style;
    s32 align;
    s32 font;
    s16 back_colour;
    s16 value;
    s32 column_2;
    s32 column_3;
    s32 person;
    s32 person_offset;
    s32 person_index;
    s32 *stats;
    s32 page_value;
    s32 stats_offset;
    s32 side_offset;
    s8 side;
    s32 action;
    s32 arguments_2;
    u8 value_8;
    s8 *pointer;
    s32 shown_stats;
    s8 on_minute;
    s8 sub_minute;
    s8 off_minute;
    s8 injured_minute;
    s32 value_13;
    s32 value_14;
    char *common_index;
    Club *club;
    Club *club_2;
    s8 value_15;
    s8 value_16;
    Block50 *page_value_2;
    s8 arguments_3;
    u32 value_17;
    s32 value_18;
    s8 page_value_3;
    side = screens.get_page_value(27);
    page_value = screens.get_page_value(0);
    shown_stats = screens.get_page_value(29);
    page_value_3 = screens.get_page_value(28);
    if (page_value_3 == 1) {
        value_18 = (u32)g_00a16178;
    } else if (page_value_3 == 2) {
        value_18 = (u32)g_00a1618c;
    }
    if (page_value != 0) {
        stats = (s32 *)*(s32 *)(page_value + 95);
        page_value_2 = (Block50 *)(page_value + 4);
    } else {
        stats = (s32 *)screens.get_page_value(32);
        page_value_2 = (Block50 *)screens.get_page_value(31);
    }
    column_3 = 0;
    widget = screens.get_page_value(26);
    row = 0;
    side_offset = side * 1573;
    do {
        stats_offset = side_offset + row * 73;
        column = 0;
        do {
            pointer = 0;
            text_buffer[0] = 0;
            if (shown_stats != 0) {
                pointer = (s8 *)(stats_offset + shown_stats + 400);
            }
            person_index = *(s32 *)(stats_offset + (s32)stats + 400);
            if (*(s8 *)(stats_offset + (s32)stats + 429) != -5) {
                value_17 = *(u8 *)(column + value_18);
                switch ((s32)value_17) {
                case 0:
                    yellow_colour_2 = light_grey_colour;
                    if (row < 11) {
                        back_colour = navy_colour;
                    } else {
                        back_colour = make_pixel_colour(0, 0, 64, 0);
                    }
                    arguments_3 = *(s8 *)(stats_offset + (s32)stats + 428);
                    style = 48;
                    if (arguments_3 > 0) {
                        print_to_text(text_buffer, number_format, arguments_3);
                    } else {
                        print_to_text(text_buffer, number_format, row + 1);
                    }
                    align = 1;
                    font = 12;
                    column_2 = 1;
                    person = 0;
                    action = 0;
                    if (row >= (u8)(page_value_2->field_4d & 15) + 11) {
                        style = 48;
                        align = 1;
                        font = 12;
                        column_2 = 1;
                        person = 0;
                        action = 0;
                    }
                    goto go_on_2;
                case 1:
                    yellow_colour_2 = grey_colour;
                    back_colour = 0;
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 444) == pointer[44]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        column_2 = 3;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 445) == pointer[45]) {
                            goto go_on_2;
                        }
                    }
                    value_15 = *(s8 *)(stats_offset + (s32)stats + 444);
                    value_16 = *(s8 *)(stats_offset + (s32)stats + 445);
                    if (value_15 != 0) {
                        if (value_16 != 0) {
                            back_colour = yellow_colour;
                            style = 0x20030;
                            align = 1;
                            font = 12;
                            column_2 = 3;
                            person = 0;
                            action = 0;
                            goto go_on_2;
                        }
                    } else if (value_16 != 0) {
                        back_colour = red_colour;
                        style = 0x20030;
                        align = 1;
                        font = 12;
                        column_2 = 3;
                        person = 0;
                        action = 0;
                        goto go_on_2;
                    }
                    style = 1;
                    align = 1;
                    font = 12;
                    column_2 = 3;
                    person = 0;
                    action = 0;
                    if (value_15 != 0) {
                        back_colour = yellow_colour;
                        style = 0x20030;
                        align = 1;
                        font = 12;
                        column_2 = 3;
                        person = 0;
                        action = 0;
                    }
                    goto go_on_2;
                case 2:
                    yellow_colour_2 = grey_colour;
                    back_colour = 0;
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 444) == pointer[44]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        column_2 = 4;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 445) == pointer[45]) {
                            goto go_on_2;
                        }
                    }
                    style = 1;
                    align = 1;
                    font = 12;
                    column_2 = 4;
                    person = 0;
                    action = 0;
                    if (*(s8 *)(stats_offset + (s32)stats + 444) != 0) {
                        style = 1;
                        align = 1;
                        font = 12;
                        column_2 = 4;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 445) != 0) {
                            back_colour = red_colour;
                            style = 0x40030;
                            align = 1;
                            font = 12;
                            column_2 = 4;
                            person = 0;
                            action = 0;
                        }
                    }
                    goto go_on_2;
                case 3:
                    common_index = (char *)*(s32 *)(stats_offset + (s32)stats + 416);
                    club = (Club *)*(s32 *)(stats_offset + (s32)stats + 412);
                    club_2 = (Club *)*(s32 *)(stats_offset + (s32)stats + 408);
                    back_colour = 0;
                    format_name_by_indexes(club_2, club, common_index, arguments, 200, 1, person_index);
                    if (row == *(s8 *)(side_offset + (s32)stats + 339)) {
                        format_text(text_buffer, team_stats_rows_text_1, arguments);
                    } else {
                        strcpy(text_buffer, arguments);
                    }
                    person = 0;
                    action = 0;
                    if (person_index >= 0) {
                        person = 0;
                        action = 0;
                        if (person_index < person_count) {
                            person_offset = person_index * 110;
                            person = 0;
                            action = 0;
                            if (matches_person_identity((Person *)(person_offset + (s32)persons), club_2, club, common_index, (CompStats *)(stats_offset + (s32)stats + 420)) != 0) {
                                if (side == 0) {
                                    value_14 = *stats;
                                } else {
                                    value_14 = stats[1];
                                }
                                if (value_14 >= club_count - nation_count * 2) {
                                    person = person_offset + (s32)persons;
                                    action = 2012;
                                } else {
                                    person = person_offset + (s32)persons;
                                    action = 2007;
                                }
                            }
                        }
                    }
                    if (*(s32 *)(stats_offset + (s32)stats + 404) == stats[15]) {
                        if (is_colourblind_mode != 0) {
                            yellow_colour_2 = yellow_colour;
                            style = 1;
                            align = 2;
                            font = 1;
                            column_2 = 5;
                            goto go_on_2;
                        }
                        yellow_colour_2 = pale_cyan_colour;
                        style = 1;
                        align = 2;
                        font = 1;
                        column_2 = 5;
                        goto go_on_2;
                    }
                    if (*(s8 *)(stats_offset + (s32)stats + 451) <= -1 && *(s8 *)(stats_offset + (s32)stats + 452) <= -1 && *(s8 *)(stats_offset + (s32)stats + 448) <= -1 && (row <= 10 || *(s8 *)(stats_offset + (s32)stats + 450) != -1)) {
                        yellow_colour_2 = light_grey_colour;
                        style = 1;
                        align = 2;
                        font = 1;
                        column_2 = 5;
                        goto go_on_2;
                    }
                    yellow_colour_2 = grey_colour;
                    style = 1;
                    align = 2;
                    font = 1;
                    column_2 = 5;
                    goto go_on_2;
                case 4:
                    yellow_colour_2 = silver_colour;
                    value_13 = 0;
                    value = 0;
                    back_colour = 0;
                    column_2 = 6;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 1;
                        column_2 = 6;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) > -1) {
                            value_13 = 0;
                        } else {
                            goto go_on_2;
                        }
                    }
                    if ((s32)pointer != value_13 && *(s8 *)(stats_offset + (s32)stats + 451) == pointer[51] && *(s8 *)(stats_offset + (s32)stats + 452) == pointer[52] && *(s8 *)(stats_offset + (s32)stats + 448) == pointer[48]) {
                        style = 1;
                        align = 1;
                        font = 1;
                        back_colour = 0;
                        column_2 = 6;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    injured_minute = *(s8 *)(stats_offset + (s32)stats + 451);
                    if (injured_minute > -1) {
                        format_text(text_buffer, shirt_injured_minute_format, injured_minute + 1);
                        style = 1;
                        font = 1;
                        person = 0;
                        goto go_on;
                    }
                    off_minute = *(s8 *)(stats_offset + (s32)stats + 452);
                    if (off_minute > -1) {
                        format_text(text_buffer, shirt_off_minute_format, off_minute + 1);
                        style = 1;
                        font = 1;
                        value = 0;
                        person = 0;
                        goto go_on;
                    }
                    sub_minute = *(s8 *)(stats_offset + (s32)stats + 448);
                    if (sub_minute > -1) {
                        format_text(text_buffer, shirt_sub_minute_format, sub_minute + 1);
                        style = 1;
                        font = 1;
                        value = 0;
                        person = 0;
                        goto go_on;
                    }
                    on_minute = *(s8 *)(stats_offset + (s32)stats + 450);
                    style = 1;
                    align = 1;
                    font = 1;
                    back_colour = 0;
                    column_2 = 6;
                    person = 0;
                    action = 0;
                    if (on_minute > -1) {
                        format_text(text_buffer, shirt_on_minute_format, on_minute + 1);
                        yellow_colour_2 = orange_colour;
                        style = 1;
                        align = 1;
                        font = 1;
                        back_colour = 0;
                        column_2 = 6;
                        person = 0;
                        action = 0;
                    }
                    goto go_on_2;
                case 5:
                    column_2 = column_3 + 1;
                    style = 1;
                    yellow_colour_2 = yellow_colour;
                    font = 12;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 462) == pointer[62]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    arguments_2 = *(u8 *)(stats_offset + (s32)stats + 462);
                    break;
                case 6:
                    yellow_colour_2 = yellow_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 463) == pointer[63]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(stats_offset + (s32)stats + 463));
                    font = 12;
                    person = 0;
                    goto go_on;
                case 7:
                    yellow_colour_2 = yellow_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 464) == pointer[64]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(stats_offset + (s32)stats + 464));
                    font = 12;
                    person = 0;
                    goto go_on;
                case 8:
                    yellow_colour_2 = orange_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 465) == pointer[65]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(stats_offset + (s32)stats + 465));
                    font = 12;
                    person = 0;
                    goto go_on;
                case 9:
                    yellow_colour_2 = orange_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 466) == pointer[66]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(stats_offset + (s32)stats + 466));
                    font = 12;
                    person = 0;
                    goto go_on;
                case 10:
                    yellow_colour_2 = orange_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 467) == pointer[67]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(stats_offset + (s32)stats + 467));
                    font = 12;
                    person = 0;
                    goto go_on;
                case 11:
                    yellow_colour_2 = yellow_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 468) == pointer[68]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(stats_offset + (s32)stats + 468));
                    font = 12;
                    person = 0;
                    goto go_on;
                case 12:
                    yellow_colour_2 = yellow_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 469) == pointer[69]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(stats_offset + (s32)stats + 469));
                    font = 12;
                    person = 0;
                    goto go_on;
                case 13:
                    yellow_colour_2 = yellow_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 470) == pointer[70]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(stats_offset + (s32)stats + 470));
                    font = 12;
                    person = 0;
                    goto go_on;
                case 14:
                    yellow_colour_2 = orange_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 439) == pointer[39]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(stats_offset + (s32)stats + 439));
                    font = 12;
                    person = 0;
                    goto go_on;
                case 15:
                    yellow_colour_2 = orange_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 437) == pointer[37]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(stats_offset + (s32)stats + 437));
                    font = 12;
                    person = 0;
                    goto go_on;
                case 16:
                    yellow_colour_2 = orange_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 438) == pointer[38]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(stats_offset + (s32)stats + 438));
                    font = 12;
                    person = 0;
                    goto go_on;
                case 17:
                    yellow_colour_2 = yellow_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 471) == pointer[71]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(stats_offset + (s32)stats + 471));
                    font = 12;
                    person = 0;
                    goto go_on;
                case 18:
                    yellow_colour_2 = yellow_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 440) == pointer[40]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(stats_offset + (s32)stats + 440));
                    font = 12;
                    person = 0;
                    goto go_on;
                case 19:
                    yellow_colour_2 = yellow_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 443) == pointer[43]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(stats_offset + (s32)stats + 443));
                    font = 12;
                    person = 0;
                    goto go_on;
                case 20:
                    yellow_colour_2 = orange_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 441) == pointer[41]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(stats_offset + (s32)stats + 441));
                    font = 12;
                    person = 0;
                    goto go_on;
                case 21:
                    yellow_colour_2 = orange_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 442) == pointer[42]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(stats_offset + (s32)stats + 442));
                    font = 12;
                    person = 0;
                    goto go_on;
                case 22:
                    yellow_colour_2 = orange_colour;
                    column_2 = column_3 + 1;
                    back_colour = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 432) == pointer[32]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(s8 *)(stats_offset + (s32)stats + 432));
                    yellow_colour_2 = light_blue_colour;
                    style = 1;
                    align = 1;
                    font = 12;
                    person = 0;
                    action = 0;
                    goto go_on_2;
                case 23:
                    yellow_colour_2 = pale_cyan_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 453) == pointer[53]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(stats_offset + (s32)stats + 453));
                    font = 12;
                    person = 0;
                    goto go_on;
                case 24:
                    yellow_colour_2 = yellow_colour;
                    column_2 = column_3 + 1;
                    style = 1;
                    font = 12;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) <= -1) {
                            goto go_on_2;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(stats_offset + (s32)stats + 433) == pointer[33]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        person = 0;
                        action = 0;
                        if (*(s8 *)(stats_offset + (s32)stats + 450) == pointer[50]) {
                            goto go_on_2;
                        }
                    }
                    value_8 = *(u8 *)(stats_offset + (s32)stats + 433);
                    style = 1;
                    align = 1;
                    font = 12;
                    person = 0;
                    action = 0;
                    if (value_8 != 0) {
                        arguments_2 = value_8;
                    } else {
                        goto go_on_2;
                    }
                    break;
                default:
                    goto next_round;
                }
                column_2 = column_3 + 1;
                print_to_text(text_buffer, number_format, arguments_2);
                person = 0;
            go_on:;
                align = style;
                back_colour = value;
                action = person;
            go_on_2:;
                if (create != 0) {
                    if (person != 0) {
                        result = ((SearchEditSession *)&screens)->add_button(table, column_2, row + 1, style, back_colour, font, align, yellow_colour_2, text_buffer, action, person);
                    } else {
                        result = ((SearchEditSession *)&screens)->add_label(table, column_2, row + 1, style, back_colour, font, align, yellow_colour_2, text_buffer);
                    }
                    column_3 = column_2;
                    if (widget == -1) {
                        screens.set_page_value(26, result, 0);
                        widget = result;
                        column_3 = column_2;
                    }
                } else {
                    screens.send_control_text(widget, text_buffer);
                    screens.send_control_integer(widget, style);
                    ((T *)&screens)->send_control_state(widget, yellow_colour_2);
                    widget++;
                    column_3 = column_2;
                }
            }
        next_round:;
            column++;
        } while (column < 22);
        row++;
    } while (row < 20);
}

// fn_00722dc0 exact
inline s16 month_of(s32 value)
{
    return (s16)value == 0 ? *(s16 *)&fallback_widget_id : (s16)value;
}

u32 click_team_stats(s16 row)
{
    s32 match_day_2 = screens.get_page_value(0);
    s8 view = screens.get_page_value(28);
    if (has_match_advanced != 0 && (s8)(*(s8 *)*(s32 *)(match_day_2 + 91) & 4) != 0 && is_match_redraw_needed == 0) {
        fill_team_stats_rows(0, -1);
        has_match_view_changed = 1;
    }
    if (row != -1) {
        s32 row_offset = row * 396;
        s32 value_3 = *(s32 *)(page_displays[current_page].display + row_offset + 0xba966);
        if (month_of(value_3) == 9) {
            screens.set_page_value(28, view - 1, 0);
            is_match_redraw_needed = 1;
        }
        s32 value_4 = *(s32 *)(page_displays[current_page].display + row_offset + 0xba966);
        if (month_of(value_4) == 10) {
            screens.set_page_value(28, view + 1, 0);
            is_match_redraw_needed = 1;
        }
    }
    return 0;
}

// fn_00722ed0 plays
#pragma pack(1)

void draw_player_ratings(s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        char row_data[16];
        u8 unused_2[44];
        char arguments[200];
    } frame;
    s32 side;
    s32 row;
    s32 column_base;
    s16 table;
    s32 column;
    s32 person_offset;
    s32 person_index;
    s32 player_record;
    s32 *stats;
    s32 match_day_2;
    s32 stats_offset;
    s32 side_offset;
    s32 value_6;
    char *common_index;
    Club *club;
    Club *club_2;
    s32 column_2;
    s16 result;
    s16 navy_colour_2;
    s16 navy_colour_3;
    Block50 *page_value;
    s8 arguments_2;
    frame.row_data[5] = 21;
    frame.row_data[13] = 21;
    frame.row_data[0] = 14;
    frame.row_data[1] = 1;
    frame.row_data[2] = 5;
    frame.row_data[3] = 1;
    frame.row_data[4] = 70;
    frame.row_data[6] = 7;
    frame.row_data[7] = 7;
    frame.row_data[8] = 14;
    frame.row_data[9] = 1;
    frame.row_data[10] = 5;
    frame.row_data[11] = 1;
    frame.row_data[12] = 70;
    frame.row_data[14] = 7;
    frame.row_data[15] = 7;
    match_day_2 = screens.get_page_value(0);
    if (match_day_2 != 0) {
        stats = (s32 *)*(s32 *)(match_day_2 + 95);
        page_value = (Block50 *)(match_day_2 + 4);
    } else {
        stats = (s32 *)screens.get_page_value(32);
        page_value = (Block50 *)screens.get_page_value(31);
    }
    table = ((Display *)page_displays[current_page].display)->draw_text(110, *(s32 *)top, 780, *(s32 *)bottom, 16, frame.row_data, 20, 0, 2, 0, -1);
    for (side = 0; side < 2; side++) {
        row = 0;
        column_base = side * 8;
        side_offset = side * 1573;
        column_2 = column_base + 2;
        column = column_base;
        while (row < 20) {
            stats_offset = side_offset + row * 73;
            player_record = stats_offset + (s32)stats + 400;
            arguments_2 = *(s8 *)(stats_offset + (s32)stats + 428);
            if (arguments_2 > 0) {
                print_to_text(text_buffer, number_format, arguments_2);
            } else {
                print_to_text(text_buffer, number_format, row + 1);
            }
            if (row < (u8)(page_value->field_4d & 15) + 11) {
                if (row < 11) {
                    navy_colour_3 = navy_colour;
                } else {
                    navy_colour_3 = make_pixel_colour(0, 0, 64, 0);
                }
                result = ((SearchEditSession *)&screens)->add_label(table, column, row, 48, navy_colour_3, 12, 1, light_grey_colour, text_buffer);
            } else {
                if (row < 11) {
                    navy_colour_2 = navy_colour;
                } else {
                    navy_colour_2 = make_pixel_colour(0, 0, 64, 0);
                }
                result = ((SearchEditSession *)&screens)->add_label(table, column, row, 48, navy_colour_2, 44, 1, light_grey_colour, empty_text);
            }
            if (side == 0 && row == 0) {
                screens.set_page_value(13, result, row);
            }
            ((SearchEditSession *)&screens)->add_label(table, column_2, row, 1, yellow_colour, 12, 1, black_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, column_2, row, 1, red_colour, 12, 1, black_colour, 0);
            if (*(s8 *)(player_record + 29) != -5) {
                club_2 = (Club *)*(s32 *)(player_record + 8);
                club = (Club *)*(s32 *)(player_record + 12);
                common_index = (char *)*(s32 *)(player_record + 16);
                person_index = *(s32 *)player_record;
                format_name_by_indexes(club_2, club, common_index, frame.arguments, 200, 1, person_index);
                if (row == *(s8 *)(side_offset + (s32)stats + 339)) {
                    format_text(text_buffer, team_stats_rows_text_1, frame.arguments);
                } else {
                    strcpy(text_buffer, frame.arguments);
                }
                if (person_index >= 0 && person_index < person_count && (person_offset = person_index * 110, matches_person_identity((Person *)(person_offset + (s32)persons), club_2, club, common_index, (CompStats *)(player_record + 20)) != 0)) {
                    if (side == 0) {
                        value_6 = *stats;
                    } else {
                        value_6 = stats[1];
                    }
                    if (value_6 >= club_count - nation_count * 2) {
                        ((SearchEditSession *)&screens)->add_button(table, side * 8 + 4, row, 1, 0, 1, 2, grey_colour, text_buffer, 2012, person_offset + (s32)persons);
                    } else {
                        ((SearchEditSession *)&screens)->add_button(table, side * 8 + 4, row, 1, 0, 1, 2, grey_colour, text_buffer, 2007, person_offset + (s32)persons);
                    }
                    column = side * 8;
                } else {
                    column = side * 8;
                    ((SearchEditSession *)&screens)->add_label(table, column + 4, row, 1, 0, 1, 2, grey_colour, text_buffer);
                }
            } else {
                ((SearchEditSession *)&screens)->add_label(table, column + 4, row, 1, 0, 1, 2, grey_colour, 0);
            }
            ((SearchEditSession *)&screens)->add_label(table, column_base + 5, row, 1, 0, 1, 1, silver_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, column_base + 6, row, 1, 0, 12, 2, pale_cyan_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, column_base + 7, row, 1, 0, 12, 1, yellow_colour, 0);
            row++;
        }
    }
    update_player_ratings();
}

// fn_00723350 plays alone
#include "game.h"
struct T {
    void send_control_word(s32, s32);  // fn_00801040
    void send_control_state(s32, s32);  // fn_00801960
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
void before() {}

void update_player_ratings()
{
    s32 value;
    TacticsScreens2 *stats;
    s32 match_day_2;
    TacticsScreens2 *shown_stats;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s8 *pointer;
    Block83 *value_6;
    Competition *competition;
    Block144 *value_7;
    Block74 *value_8;
    s32 value_9;
    Row1573 *value_10;
    s32 value_11;
    s32 value_12;
    s16 *pointer_2;
    s32 value_13;
    s16 *pointer_3;
    s8 *pointer_4;
    s8 *pointer_5;
    s8 *pointer_6;
    s8 *pointer_7;
    s32 stats_offset;
    s32 value_15;
    s32 *pointer_8;
    s32 value_16;
    s32 *pointer_9;
    s32 value_17;
    s16 *zone_total;
    s32 value_18;
    s16 *zone_total_2;
    s32 value_19;
    s16 *zone_total_3;
    s32 value_20;
    s16 *zone_totals;
    s32 side_offset;
    s32 side_offset_2;
    s32 player_offset;
    s16 widget;
    s16 page_value;
    s16 page_value_2;
    s8 *pointer_10;
    s32 value_23;
    s16 pale_cyan_colour_2;
    s32 value_24;
    u8 arguments;
    s8 on_minute;
    s8 sub_minute;
    s8 off_minute;
    s16 control;
    s16 silver_colour_2;
    s8 injured_minute;
    s8 value_29;
    s8 value_30;
    s16 control_2;
    s8 value_31;
    match_day_2 = screens.get_page_value(0);
    page_value = screens.get_page_value(13);
    shown_stats = (TacticsScreens2 *)screens.get_page_value(29);
    if (match_day_2 != 0) {
        stats = (TacticsScreens2 *)*(s32 *)(match_day_2 + 95);
    } else {
        stats = (TacticsScreens2 *)screens.get_page_value(32);
    }
    side_offset = 0;
    page_value_2 = page_value;
    do {
        player_offset = 0;
        widget = page_value + 1;
        side_offset_2 = side_offset;
        while (player_offset < 1460) {
            if (page_value + 6 <= 1199) {
                value_23 = side_offset_2 + player_offset;
                if (shown_stats != 0) {
                    pointer_10 = (s8 *)(value_23 + (s32)shown_stats + 400);
                } else {
                    pointer_10 = 0;
                }
                value_31 = *(s8 *)(value_23 + (s32)stats + 429);
                value = (s32)pointer_10;
                if (value_31 != -5) {
                    if (pointer_10 == 0 || *(s8 *)(value_23 + (s32)stats + 444) != pointer_10[44] || *(s8 *)(value_23 + (s32)stats + 445) != pointer_10[45]) {
                        value_29 = *(s8 *)(value_23 + (s32)stats + 444);
                        value_30 = *(s8 *)(value_23 + (s32)stats + 445);
                        if (value_29 != 0) {
                            if (value_30 != 0) {
                                screens.send_control_integer(widget, 0x20030);
                                ((T *)&screens)->send_control_word(widget, yellow_colour);
                                control_2 = widget + 1;
                                screens.send_control_integer(control_2, 0x40030);
                                ((T *)&screens)->send_control_word(control_2, red_colour);
                                pointer_10 = (s8 *)value;
                            } else {
                                screens.send_control_integer(widget, 0x20030);
                                ((T *)&screens)->send_control_word(widget, yellow_colour);
                                screens.send_control_integer((s16)(widget + 1), 1);
                            }
                        } else {
                            if (value_30 != 0) {
                                screens.send_control_integer(widget, 0x20030);
                                ((T *)&screens)->send_control_word(widget, red_colour);
                            } else {
                                screens.send_control_integer(widget, 1);
                            }
                            screens.send_control_integer((s16)(widget + 1), 1);
                        }
                    }
                    if (pointer_10 == 0 || *(s8 *)(value_23 + (s32)stats + 451) != pointer_10[51] || *(s8 *)(value_23 + (s32)stats + 452) != pointer_10[52] || *(s8 *)(value_23 + (s32)stats + 448) != pointer_10[48] || *(s8 *)(value_23 + (s32)stats + 450) != pointer_10[50]) {
                        injured_minute = *(s8 *)(value_23 + (s32)stats + 451);
                        if (injured_minute > -1) {
                            format_text(text_buffer, shirt_injured_minute_format, injured_minute + 1);
                            silver_colour_2 = silver_colour;
                            control = widget + 3;
                        } else {
                            off_minute = *(s8 *)(value_23 + (s32)stats + 452);
                            if (off_minute > -1) {
                                format_text(text_buffer, shirt_off_minute_format, off_minute + 1);
                                control = widget + 3;
                                ((T *)&screens)->send_control_state(control, silver_colour);
                                goto go_on_3;
                            }
                            sub_minute = *(s8 *)(value_23 + (s32)stats + 448);
                            if (sub_minute > -1) {
                                format_text(text_buffer, shirt_sub_minute_format, sub_minute + 1);
                                control = widget + 3;
                                ((T *)&screens)->send_control_state(control, silver_colour);
                                goto go_on_3;
                            }
                            on_minute = *(s8 *)(value_23 + (s32)stats + 450);
                            if (on_minute > -1) {
                                format_text(text_buffer, shirt_on_minute_format, on_minute + 1);
                                silver_colour_2 = orange_colour;
                                control = widget + 3;
                            } else {
                                screens.send_control_text((s16)(widget + 3), empty_text);
                                goto go_on_4;
                            }
                        }
                        ((T *)&screens)->send_control_state(control, silver_colour_2);
                    go_on_3:;
                        screens.send_control_text(control, text_buffer);
                        pointer_10 = (s8 *)value;
                    }
                go_on_4:;
                    if (player_offset >= 803 && *(s8 *)(value_23 + (s32)stats + 450) <= -1) {
                        if (pointer_10 == 0) {
                            screens.send_control_text((s16)(widget + 4), empty_text);
                            screens.send_control_text((s16)(widget + 5), empty_text);
                        }
                    } else {
                        if (pointer_10 == 0 || *(s8 *)(value_23 + (s32)stats + 453) != pointer_10[53] || *(s8 *)(value_23 + (s32)stats + 450) != pointer_10[50]) {
                            print_to_text(text_buffer, number_format, *(u8 *)(value_23 + (s32)stats + 453));
                            screens.send_control_text((s16)(widget + 4), text_buffer);
                        }
                        if (pointer_10 == 0 || *(s8 *)(value_23 + (s32)stats + 433) != pointer_10[33] || *(s8 *)(value_23 + (s32)stats + 450) != pointer_10[50]) {
                            arguments = *(u8 *)(value_23 + (s32)stats + 433);
                            if (arguments != 0) {
                                print_to_text(text_buffer, number_format, arguments);
                                screens.send_control_text((s16)(widget + 5), text_buffer);
                            } else {
                                screens.send_control_text((s16)(widget + 5), empty_text);
                            }
                        }
                    }
                    value_24 = stats->field_3c;
                    if (*(s32 *)(value_23 + (s32)stats + 404) == value_24) {
                        pale_cyan_colour_2 = pale_cyan_colour;
                    } else {
                        if (*(s8 *)(value_23 + (s32)stats + 451) <= -1 && *(s8 *)(value_23 + (s32)stats + 452) <= -1 && *(s8 *)(value_23 + (s32)stats + 448) <= -1 && (player_offset <= 730 || *(s8 *)(value_23 + (s32)stats + 450) != -1)) {
                            pale_cyan_colour_2 = light_grey_colour;
                        } else {
                            pale_cyan_colour_2 = grey_colour;
                        }
                    }
                    if (pointer_10 == 0 || value_24 != shown_stats->field_3c || *(s8 *)(value_23 + (s32)stats + 451) != pointer_10[51] || *(s8 *)(value_23 + (s32)stats + 452) != pointer_10[52] || *(s8 *)(value_23 + (s32)stats + 448) != pointer_10[48] || *(s8 *)(value_23 + (s32)stats + 450) != pointer_10[50]) {
                        ((T *)&screens)->send_control_state((s16)(widget + 2), pale_cyan_colour_2);
                    }
                } else if (pointer_10 == 0) {
                    screens.send_control_integer(widget, 1);
                    screens.send_control_integer((s16)(widget + 1), 1);
                    screens.send_control_text((s16)(widget + 3), empty_text);
                    screens.send_control_text((s16)(widget + 4), empty_text);
                    screens.send_control_text((s16)(widget + 5), empty_text);
                }
                page_value = page_value_2 + 7;
                widget = widget + 7;
                page_value_2 = page_value;
                side_offset_2 = side_offset;
            }
            player_offset = player_offset + 73;
        }
        side_offset = side_offset_2 + 1573;
    } while (side_offset < 3146);
    if (shown_stats == 0) {
        shown_stats = (TacticsScreens2 *)new New0;
        screens.set_page_value(29, (s32)shown_stats, 0);
    }
    shown_stats->field_0 = stats->field_0;
    shown_stats->club_id = stats->club_id;
    shown_stats->field_8 = stats->field_8;
    stats_offset = (s32)stats - (s32)shown_stats;
    shown_stats->field_a = stats->field_a;
    zone_totals = shown_stats->zone_totals;
    value_20 = 5;
    do {
        *zone_totals = *(s16 *)(stats_offset + (s32)zone_totals);
        zone_totals = zone_totals + 1;
        value_20 = value_20 - 1;
    } while (value_20 != 0);
    zone_total_3 = &shown_stats->zone_totals[5];
    value_19 = 5;
    do {
        *zone_total_3 = *(s16 *)(stats_offset + (s32)zone_total_3);
        zone_total_3 = zone_total_3 + 1;
        value_19 = value_19 - 1;
    } while (value_19 != 0);
    zone_total_2 = &shown_stats->zone_totals[10];
    value_18 = 5;
    do {
        *zone_total_2 = *(s16 *)(stats_offset + (s32)zone_total_2);
        zone_total_2 = zone_total_2 + 1;
        value_18 = value_18 - 1;
    } while (value_18 != 0);
    zone_total = &shown_stats->zone_totals[15];
    value_17 = 5;
    do {
        *zone_total = *(s16 *)(stats_offset + (s32)zone_total);
        zone_total = zone_total + 1;
        value_17 = value_17 - 1;
    } while (value_17 != 0);
    shown_stats->attendance = stats->attendance;
    shown_stats->field_38 = stats->field_38;
    shown_stats->field_3c = stats->field_3c;
    pointer_9 = &shown_stats->referee_index;
    value_16 = 3;
    do {
        *pointer_9 = *(s32 *)(stats_offset + (s32)pointer_9);
        pointer_9 = pointer_9 + 1;
        value_16 = value_16 - 1;
    } while (value_16 != 0);
    shown_stats->field_4c = stats->field_4c;
    shown_stats->field_4d = stats->field_4d;
    shown_stats->field_4f = stats->field_4f;
    shown_stats->field_51 = stats->field_51;
    shown_stats->field_53 = stats->field_53;
    pointer_8 = (s32 *)((s32)shown_stats + 87);
    value_15 = 50;
    do {
        *pointer_8 = *(s32 *)(stats_offset + (s32)pointer_8);
        pointer_8 = pointer_8 + 1;
        value_15 = value_15 - 1;
    } while (value_15 != 0);
    value_7 = (Block144 *)((s32)stats + 290);
    value_4 = 2;
    value_10 = (Row1573 *)&shown_stats->field_120;
    do {
        competition = (Competition *)((s32)value_7 - 3);
        value_9 = (s32)value_10 - 1;
        *(s8 *)value_9 = *(s8 *)((s32)value_7 - 3);
        value_10->field_0 = *(s8 *)(stats_offset + (s32)value_10);
        value_10->field_1 = *(s8 *)((s32)value_7 - 1);
        value_10->field_2 = value_7->field_0;
        value_10->field_3 = value_7->field_1;
        value_10->field_4 = value_7->field_2;
        value_10->field_5 = value_7->field_3;
        value_10->field_6 = value_7->field_4;
        value_10->field_7 = value_7->field_5;
        value_10->field_8 = value_7->field_6;
        value_10->field_9 = value_7->field_7;
        value_10->field_a = value_7->field_8;
        value_10->field_b = value_7->field_9;
        value_10->field_c = value_7->field_a;
        value_10->field_d = value_7->field_b;
        value_10->field_e = value_7->field_c;
        value_10->field_f = value_7->field_d;
        value_10->field_10 = value_7->field_e;
        value_10->field_12 = value_7->field_10;
        value_10->field_14 = value_7->field_12;
        value_10->field_16 = value_7->field_14;
        value_10->field_18 = value_7->field_16;
        value_10->field_1a = value_7->field_18;
        value_10->field_1c = value_7->field_1a;
        value_11 = (s32)competition - value_9;
        pointer_7 = (s8 *)((s32)value_10 + 30);
        do {
            *pointer_7 = *(s8 *)(value_11 + (s32)pointer_7);
            pointer_7 = pointer_7 + 1;
        } while ((u32)((s32)pointer_7 - (s32)value_10 - 30) < 5);
        pointer_6 = (s8 *)(value_9 + 36);
        do {
            *pointer_6 = *(s8 *)((s32)pointer_6 + value_11);
            pointer_6 = pointer_6 + 1;
        } while ((u32)((s32)pointer_6 - value_9 - 36) < 5);
        pointer_5 = (s8 *)(value_9 + 41);
        do {
            *pointer_5 = *(s8 *)((s32)pointer_5 + value_11);
            pointer_5 = pointer_5 + 1;
        } while ((u32)((s32)pointer_5 - value_9 - 41) < 5);
        pointer_4 = (s8 *)(value_9 + 46);
        do {
            *pointer_4 = *(s8 *)((s32)pointer_4 + value_11);
            pointer_4 = pointer_4 + 1;
        } while ((u32)((s32)pointer_4 - value_9 - 46) < 5);
        value_13 = 11;
        *(s8 *)(value_9 + 51) = competition->name[47];
        *(s8 *)(value_9 + 52) = competition->name[48];
        pointer_3 = (s16 *)(value_9 + 53);
        do {
            *pointer_3 = *(s16 *)((s32)pointer_3 + value_11);
            pointer_3 = pointer_3 + 1;
            value_13 = value_13 - 1;
        } while (value_13 != 0);
        pointer_2 = (s16 *)(value_9 + 75);
        value_12 = 11;
        do {
            *pointer_2 = *(s16 *)((s32)pointer_2 + value_11);
            pointer_2 = pointer_2 + 1;
            value_12 = value_12 - 1;
        } while (value_12 != 0);
        value_6 = (Block83 *)((s32)competition + 125);
        *(s32 *)(value_9 + 97) = (s32)competition->foreground;
        *(s32 *)(value_9 + 101) = *(s32 *)((s32)value_6 - 24);
        *(s16 *)(value_9 + 105) = *(s16 *)((s32)value_6 - 20);
        *(s16 *)(value_9 + 107) = *(s16 *)((s32)value_6 - 18);
        *(s16 *)(value_9 + 109) = *(s16 *)((s32)value_6 - 16);
        *(s16 *)(value_9 + 111) = *(s16 *)((s32)value_6 - 14);
        value_8 = (Block74 *)(value_9 + 117);
        value_5 = 20;
        do {
            *(s32 *)((s32)value_8 - 4) = *(s32 *)((s32)value_6 - 12);
            value_8->field_0 = *(s32 *)(value_11 + (s32)value_8);
            value_8->field_4 = *(s32 *)((s32)value_6 - 4);
            value_8->field_8 = value_6->field_0;
            value_8->field_c = value_6->field_4;
            ((ClubRecords2 *)((s32)value_8 + 16))->copy_date((Date *)((s32)value_6 + 8));
            value_8->field_18 = value_6->field_10;
            value_8->field_19 = value_6->field_11;
            value_8->field_1a = value_6->field_12;
            value_8->field_1b = value_6->field_13;
            value_8->field_1c = value_6->field_14;
            value_8->field_1d = value_6->field_15;
            value_8->field_1e = value_6->field_16;
            value_8->field_1f = value_6->field_17;
            value_8->field_20 = value_6->field_18;
            value_8->field_21 = value_6->field_19;
            value_8->field_22 = value_6->field_1a;
            value_8->field_23 = value_6->field_1b;
            value_8->field_24 = value_6->field_1c;
            value_8->field_25 = value_6->field_1d;
            value_8->field_26 = value_6->field_1e;
            value_8->field_27 = value_6->field_1f;
            value_8->field_28 = value_6->field_20;
            value_8->field_29 = value_6->field_21;
            value_8->field_2a = value_6->field_22;
            value_8->field_2b = value_6->field_23;
            value_8->field_2c = value_6->field_24;
            value_8->field_2d = value_6->field_25;
            value_8->field_2e = value_6->field_26;
            value_8->field_2f = value_6->field_27;
            value_8->field_30 = value_6->field_28;
            value_8->field_31 = value_6->field_29;
            value_8->field_32 = value_6->field_2a;
            value_8->field_34 = value_6->field_2c;
            value_8->field_36 = value_6->field_2e;
            value_8->field_38 = value_6->field_30;
            value_8->field_3a = value_6->field_32;
            value_8->field_3b = value_6->field_33;
            pointer = (s8 *)((s32)value_6 + 73);
            value_8->field_3c = value_6->field_34;
            value_8->field_3d = pointer[-20];
            value_8->field_3e = pointer[-19];
            value_8->field_3f = pointer[-18];
            value_8->field_40 = pointer[-17];
            value_8->field_41 = pointer[-16];
            value_8->field_42 = pointer[-15];
            value_8->field_43 = pointer[-14];
            value_8->field_44 = pointer[-13];
            value_8 = (Block74 *)((s32)value_8 + 73);
            value_5 = value_5 - 1;
            value_6 = (Block83 *)pointer;
        } while (value_5 != 0);
        value_7 = (Block144 *)((s32)value_7 + 1573);
        value_10 = value_10 + 1;
        value_4 = value_4 - 1;
    } while (value_4 != 0);
    value_2 = (s32)stats + 3433;
    value_3 = (s32)shown_stats + 3433;
    *(s32 *)value_3 = *(s32 *)value_2;
    *(s32 *)(value_3 + 4) = *(s32 *)(value_2 + 4);
    *(s32 *)(value_3 + 8) = *(s32 *)(value_2 + 8);
    *(s8 *)(value_3 + 12) = *(s8 *)(value_2 + 12);
    shown_stats->weather = stats->weather;
}

// fn_00723d20 plays
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 fn_007e6f20(s32);
};
namespace here {
    s32 fn_005e5cd0(s32);
}

void draw_latest_scores(s32 top, s32 bottom)
{
    s32 style;
    s16 light_grey_colour_2;
    s32 bottom_2;
    s32 top_2;
    s32 top_4;
    s32 right_edge;
    s32 top_3;
    s32 row_count;
    u8 columns;
    s32 i;
    s16 table;
    s16 result;
    s32 count;
    s32 *pointer;
    s32 count_2;
    s16 area;
    s16 area_2;
    s32 *param_c;
    s32 competition_entry;
    Competition *competitions_2;
    s32 competition_offset;
    s32 competition_id;
    Nation *nation_2;
    s32 kind;
    s32 button_x;
    Competition *competition;
    s32 *page_data;
    char *colour;
    s32 bottom_3;
    s32 competition_id_2;
    char *colour_2;
    s32 bottom_4;
    s32 competition_id_3;
    s32 match_day_2;
    *(s8 *)&style = 22;
    *(s8 *)((u8 *)&style + 1) = 4;
    *(s8 *)((u8 *)&style + 2) = 22;
    *(s8 *)((u8 *)&style + 3) = 4;
    match_day_2 = screens.get_page_value(0);
    page_data = (s32 *)screens.get_page_value(14);
    competition = &competitions[*page_data];
    if (match_day_2 != 0) {
        button_x = 110;
        right_edge = 780;
        top_2 = *(s32 *)top;
        competition_id_3 = competition->id;
        bottom_4 = top_2 + 35;
        if (competition_id_3 == FRIENDLY && page_data[2] > page_data[1]) {
            format_text(text_buffer, latest_scores_text_1, empty_text);
        } else if (competition_id_3 == RESERVE && page_data[2] > page_data[1]) {
            format_text(text_buffer, latest_scores_text_2, empty_text);
        } else {
            format_text(text_buffer, latest_scores_text_3, competition->short_name_gender, competition->short_name_gender, competition->short_name);
        }
        screens.draw_label(110, top_2, 780, bottom_4, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
        if (friendly_manager->is_friendly_competition(competition) == 0) {
            colour_2 = (char *)((T *)reserve_fixture_manager)->fn_007e6f20((s32)competition);
            if (colour_2 == 0) {
                screens.draw_button(155, top_2, 630, bottom_4, 1, (s32)colour_2, 12, 3, yellow_colour, colour_2, 2000, (s32)competition);
            }
        }
        *(s32 *)top += 40;
    } else {
        competition_id_2 = competition->id;
        button_x = 100;
        right_edge = 790;
        top_2 = *(s32 *)top;
        bottom_3 = top_2 + 45;
        if (competition_id_2 == FRIENDLY && page_data[2] > page_data[1]) {
            format_text(text_buffer, friendlies_competition_text);
        } else if (competition_id_2 == RESERVE && page_data[2] > page_data[1]) {
            format_text(text_buffer, reserves_competition_text);
        } else {
            strcpy(text_buffer, competition->short_name);
        }
        screens.draw_label(100, top_2, 790, bottom_3, 2, 0, 12, 6, yellow_colour, text_buffer, 1);
        if (friendly_manager->is_friendly_competition(competition) == 0) {
            colour = (char *)((T *)reserve_fixture_manager)->fn_007e6f20((s32)competition);
            if (colour == 0) {
                screens.draw_button(145, top_2, 640, bottom_3, 1, (s32)colour, 12, 6, yellow_colour, colour, 2000, (s32)competition);
            }
        }
        *(s32 *)top += 65;
    }
    if (match_day->field_2a > 1) {
        area_2 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(button_x + 5, top_2 + 5, button_x + 20, top_2 + 25, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
        if (match_day->field_9 > 0) {
            count = 0;
            top_4 = top_2;
            do {
                pointer = (s32 *)(match_day->field_1 + count * 24);
                if (pointer[5] != 0) {
                    if (match_day->field_29 == 1) {
                        area = area_2;
                    } else {
                        kind = *pointer;
                        if (kind == 0) {
                            format_text(text_buffer, world_cup_text);
                        } else if (kind == 1) {
                            format_text(text_buffer, international_competition_text, empty_text);
                        } else {
                            nation_2 = 0;
                            if (kind != 3 && kind != 4 && kind != 5 && kind != 7 && kind != 6) {
                                nation_2 = nation_season_table[kind].nation;
                            }
                            if (nation_2 != 0) {
                                strcpy(text_buffer, nation_2->name);
                            } else {
                                format_text(text_buffer, latest_scores_text_4, empty_text);
                            }
                        }
                        area = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_2));
                    }
                    count_2 = pointer[1];
                    if (count_2 <= pointer[2]) {
                        do {
                            param_c = (s32 *)(match_day->field_d + count_2 * 84);
                            if (param_c[4] != 0) {
                                competitions_2 = competitions;
                                competition_offset = *param_c * 107;
                                competition_id = *(s32 *)(competition_offset + (s32)competitions_2);
                                competition_entry = competition_offset + (s32)competitions_2;
                                if (competition_id == FRIENDLY && param_c[2] > param_c[1]) {
                                    format_text(text_buffer, friendlies_competition_text);
                                } else if (competition_id == RESERVE && param_c[2] > param_c[1]) {
                                    format_text(text_buffer, reserves_competition_text);
                                } else {
                                    strcpy(text_buffer, (char *)(competition_entry + 56));
                                }
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 5, (s32)param_c, area);
                            }
                            count_2++;
                        } while (count_2 <= pointer[2]);
                    }
                    top_4 = top_2;
                }
                count++;
            } while (count < match_day->field_9);
            top_2 = top_4;
        }
    }
    columns = (*(s32 *)bottom - *(s32 *)top - 16) / here::fn_005e5cd0(3);
    row_count = columns;
    screens.set_page_value(15, row_count, 0);
    table = ((T *)page_displays[current_page].display)->draw_text(110, *(s32 *)top, 780, *(s32 *)bottom, 4, (u32)&style, columns, 0, 2, 0, -1);
    for (i = 0; i < row_count; i++) {
        result = ((SearchEditSession *)&screens)->add_button(table, 0, i, 1, 0, 1, 3, pale_cyan_colour, 0, 0, 0);
        if (i == 0) {
            screens.set_page_value(16, result, i);
        }
        ((SearchEditSession *)&screens)->add_label(table, 1, i, 1, 0, 12, 3, yellow_colour, 0);
        ((SearchEditSession *)&screens)->add_label(table, 1, i, 1, 0, 12, 3, yellow_colour, 0);
        ((SearchEditSession *)&screens)->add_label(table, 1, i, 1, 0, 12, 3, yellow_colour, 0);
        ((SearchEditSession *)&screens)->add_button(table, 2, i, 1, 0, 1, 3, pale_cyan_colour, 0, 0, 0);
        ((SearchEditSession *)&screens)->add_label(table, 3, i, 1, 0, 12, 2, light_grey_colour, 0);
    }
    bottom_2 = top_2 + 25;
    top_3 = top_2 + 5;
    if (current_font != -1) {
        screens.draw_button(right_edge - 124, top_3, right_edge - 104, bottom_2, 1, navy_colour, 12, 0, light_grey_colour, 0, 6, 0);
    } else {
        screens.draw_button(right_edge - 124, top_3, right_edge - 104, bottom_2, 1, navy_colour, 12, 1, light_grey_colour, 0, 6, 0);
    }
    screens.draw_button(right_edge - 102, top_3, right_edge - 27, bottom_2, 1, 0, 12, 2, yellow_colour, 0, 7, 0);
    light_grey_colour_2 = light_grey_colour;
    if (current_font != -1) {
        screens.draw_button(right_edge - 25, top_3, right_edge - 5, bottom_2, 1, navy_colour, 12, 0, light_grey_colour_2, 0, 8, 0);
    } else {
        screens.draw_button(right_edge - 25, top_3, right_edge - 5, bottom_2, 1, navy_colour, 12, 1, light_grey_colour_2, 0, 8, 0);
    }
    update_latest_scores();
}

// fn_00724520 plays
struct T {
    s32 fn_007e6f20(s32);
    void send_control_area(s32, s32, s32, s32, s32);  // fn_00800890
    void send_control_word(s32, s32);  // fn_00801040
    void send_control_byte(s32, s32);  // fn_00801660
    void send_control_state(s32, s32);  // fn_00801960
    void send_control_value(s32, s32);  // fn_008022d0
};
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    s8 fn_006b6570(s32, s32);
    s32 fn_0090c510();
}

void update_latest_scores()
{
    u8 whole_frame[936];
    s16 control;
    s16 control_2;
    u8 row_count;
    s16 first_widget;
    s16 control_3;
    s16 control_4;
    s16 control_5;
    s16 control_6;
    s8 page_count;
    s8 page;
    s32 held;
    s32 *page_data;
    s32 day;
    s32 value;
    s32 count;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 count_2;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s8 value_14;
    s16 control_7;
    s16 value_15;
    s32 arguments;
    Fixture *fixture;
    s32 fixture_offset;
    s32 arguments_2;
    s32 value_18;
    s8 value_19;
    MatchFixture *match_fixture;
    s8 value_21;
    s32 count_3;
    TacticsScreens2 *tactics_screens2;
    MatchDay *match_day_2;
    s8 value_22;
    s32 person_offset;
    s32 person_index;
    s32 value_25;
    s32 player_offset;
    s8 value_27;
    s16 control_8;
    s32 club_id;
    CompStats *comp_stats;
    char *common_index;
    s32 value_28;
    s32 player_offset_2;
    Club *club;
    Club *club_2;
    s16 pixel_colour;
    s32 count_4;
    s32 count_6;
    s32 *count_5;
    s8 value_31;
    s32 value_32;
    s8 value_33;
    MatchEng *match_eng;
    u8 event_minute;
    s8 value_35;
    s8 value_36;
    s32 value_37;
    MatchReport *match_record_2;
    Fixture *page_value;
    MatchEng *match_eng_2;
    s32 value_39;
    s8 value_40;
    MatchEng *match_eng_3;
    MatchReport *match_record_3;
    s16 control_9;
    Fixture *value_42;
    s8 value_43;
    s8 value_44;
    s8 value_45;
    MatchReport *match_record_4;
    s16 control_10;
    s32 is_managed_by_human_2;
    s16 yellow_colour_2;
    s32 is_managed_by_human_3;
    s16 control_11;
    s32 right;
    s16 control_12;
    s16 control_13;
    s16 stage_id;
    s16 *pointer;
    MatchFixture *match_fixture_2;
    s32 value_48;
    MatchEng *match_eng_4;
    s32 value_49;
    s32 i;
    s16 control_14;
    s16 control_15;
    page_value = (Fixture *)screens.get_page_value(0);
    page_data = (s32 *)screens.get_page_value(14);
    row_count = screens.get_page_value(15);
    first_widget = screens.get_page_value(16);
    page = screens.get_page_value(17);
    held = screens.get_page_value(18);
    if (page_value == 0) {
        page_value = match_day->live_match;
    }
    for (i = 0; i < row_count; i++) {
        control_14 = first_widget + i * 6;
        ((T *)&screens)->send_control_area(control_14, 0, 0, 0, 0);
        screens.send_control_integer(control_14, 1);
        ((T *)&screens)->send_control_byte(control_14, 3);
        screens.send_control_text(control_14, empty_text);
        screens.send_control_dword(control_14, 0);
        screens.send_control_text((s16)(control_14 + 1), empty_text);
        screens.send_control_text((s16)(control_14 + 2), empty_text);
        screens.send_control_text((s16)(control_14 + 3), empty_text);
        control_15 = control_14 + 4;
        ((T *)&screens)->send_control_byte(control_15, 3);
        screens.send_control_text(control_15, empty_text);
        screens.send_control_dword(control_15, 0);
        screens.send_control_text((s16)(control_14 + 5), empty_text);
    }
    page_count = 0;
    value_9 = 0;
    screens.set_page_value(19, 0, 0);
    day = page_data[1];
    value_49 = 1;
    match_fixture_2 = 0;
    if (day <= page_data[2]) {
        again:;
        while (1) {
            fixture_offset = day * 105;
            fixture = (Fixture *)(match_day->matches + fixture_offset);
            match_fixture = (MatchFixture *)&fixture->field_4;
            value_7 = value_9;
            pointer = (s16 *)match_fixture_2;
            again_2:;
            while (1) {
                value_8 = value_9;
                if (value_49 != 0) {
                    pointer = 0;
                    value_7 = 0;
                    page_count++;
                    value_8 = 0;
                    value = 0;
                    match_fixture_2 = 0;
                    screens.set_page_value(19, page_count, 0);
                    value_49 = 0;
                }
                arguments = 0;
                match_eng_4 = fixture->match_engine;
                if (match_eng_4 != 0) {
                    arguments = 0;
                    if (match_eng_4->is_past_alert_minute() != 0) {
                        arguments = 253;
                    }
                }
                value_48 = page_count == page ? 2 : 1;
                value_18 = 1;
                value_19 = 1;
                value_9 = count_2;
                arguments_2 = arguments;
                while (1) {
                    if (value_19 <= value_48) {
                        if (value_19 != 2) {
                            count_2 = value_7;
                            if (value + value_7 > row_count) {
                                goto otherwise;
                            }
                        }
                        count_2 = value + value_7;
                        if (pointer == 0 || match_fixture->field_32 != pointer[25] || match_fixture->field_30 != pointer[24]) {
                            stage_id = match_fixture->field_32;
                            if (stage_id != 0 || match_fixture->field_30 != stage_id) {
                                if (value_19 == 2) {
                                    format_stage_and_round(stage_id, match_fixture->field_30, text_buffer, 2000, 0);
                                    right = get_text_width(3, text_buffer) + 125;
                                    if (right >= 753) {
                                        right = 753;
                                    }
                                    if (friendly_manager->is_friendly_competition(match_fixture->competition) == 0 && ((T *)reserve_fixture_manager)->fn_007e6f20((s32)match_fixture->competition) == 0) {
                                        control_13 = first_widget + count_2 * 6;
                                        ((T *)&screens)->send_control_area(control_13, 125, 0, right, 0);
                                        ((T *)&screens)->send_control_state(control_13, yellow_colour);
                                        screens.send_control_text(control_13, text_buffer);
                                        screens.send_control_dword(control_13, 2021);
                                        ((T *)&screens)->send_control_value(control_13, ((u16)(match_fixture->field_32 & 2047) | match_fixture->competition->id * 2048) * 2048 | (u16)(match_fixture->field_30 & 2047));
                                    } else {
                                        control_12 = first_widget + count_2 * 6;
                                        ((T *)&screens)->send_control_area(control_12, 125, 0, right, 0);
                                        ((T *)&screens)->send_control_state(control_12, yellow_colour);
                                        screens.send_control_text(control_12, text_buffer);
                                    }
                                    count_2++;
                                    control_11 = first_widget + count_2 * 6;
                                    ((T *)&screens)->send_control_area(control_11, 125, 0, right, 0);
                                    screens.send_control_integer(control_11, 0xc400);
                                    ((T *)&screens)->send_control_word(control_11, yellow_colour);
                                    count_2++;
                                    goto go_on;
                                }
                                value_6 = count_2 + 2;
                                if (value_6 <= row_count) {
                                    count_2 = value_6;
                                } else {
                                    goto otherwise;
                                }
                            }
                        }
                        if (value_19 != 2) {
                            if (count_2 + 2 <= row_count) {
                                goto go_on_3;
                            }
                            goto otherwise;
                        }
                        go_on:;
                        print_to_text(text_buffer, text_format, (s32)match_fixture->home_club->short_name);
                        is_managed_by_human_3 = is_managed_by_human(match_fixture->home_club, 0, 1, 0, 0);
                        control_9 = first_widget + count_2 * 6;
                        if (is_managed_by_human_3 != 0) {
                            yellow_colour_2 = yellow_colour;
                        } else {
                            yellow_colour_2 = pale_cyan_colour;
                        }
                        ((T *)&screens)->send_control_state(control_9, yellow_colour_2);
                        screens.send_control_text(control_9, text_buffer);
                        if (match_fixture->field_40 != 0) {
                            screens.send_control_dword(control_9, 2005);
                        } else {
                            screens.send_control_dword(control_9, 2006);
                        }
                        ((T *)&screens)->send_control_value(control_9, (s32)match_fixture->home_club);
                        if ((s8)arguments_2 == -2) {
                            format_text(text_buffer, fixture_row_comp_screens_text_4, empty_text);
                        } else if ((s8)arguments_2 == -3) {
                            format_text(text_buffer, fixture_row_comp_screens_text_5, empty_text);
                        } else {
                            print_to_text(text_buffer, update_latest_scores_text_1, (s8)arguments_2);
                        }
                        screens.send_control_text((s16)(control_9 + 1), text_buffer);
                        screens.send_control_text((s16)(control_9 + 2), colon_text);
                        if ((s8)arguments_2 == -2) {
                            format_text(text_buffer, fixture_row_comp_screens_text_6, empty_text);
                        } else if ((s8)arguments_2 == -3) {
                            format_text(text_buffer, fixture_row_comp_screens_text_7, empty_text);
                        } else {
                            print_to_text(text_buffer, update_latest_scores_text_2, (s8)arguments);
                        }
                        screens.send_control_text((s16)(control_9 + 3), text_buffer);
                        print_to_text(text_buffer, text_format, (s32)match_fixture->away_club->short_name);
                        is_managed_by_human_2 = is_managed_by_human(match_fixture->away_club, 0, 1, 0, 0);
                        control_10 = control_9 + 4;
                        if (is_managed_by_human_2 != 0) {
                            ((T *)&screens)->send_control_state(control_10, yellow_colour);
                        } else {
                            ((T *)&screens)->send_control_state(control_10, pale_cyan_colour);
                        }
                        screens.send_control_text(control_10, text_buffer);
                        if (match_fixture->field_41 != 0) {
                            screens.send_control_dword(control_10, 2005);
                        } else {
                            screens.send_control_dword(control_10, 2006);
                        }
                        ((T *)&screens)->send_control_value(control_10, (s32)match_fixture->away_club);
                        if (page_value->field_67 != -1) {
                            value_45 = fixture->field_67;
                            if (value_45 != -1 && page_value->match_record != 0) {
                                match_record_4 = fixture->match_record;
                                if (match_record_4 != 0) {
                                    value_44 = here::fn_006b6570(page_value->match_record->field_4f, page_value->field_67);
                                    value_42 = page_value;
                                    if (value_44 >= here::fn_006b6570(match_record_4->field_4f, value_45)) {
                                        value_42 = fixture;
                                    }
                                    value_43 = value_42->field_67;
                                    if (value_43 == 1 && value_42->match_record->field_4f == 495) {
                                        format_text(text_buffer, update_latest_scores_text_3);
                                    } else {
                                        if (value_43 == 4 && value_42->match_record->field_4f == 990) {
                                            format_text(text_buffer, update_latest_scores_text_4);
                                            goto go_on_2;
                                        }
                                        if (value_43 == 1 && value_42->match_record->field_4f == 990) {
                                            format_text(text_buffer, update_latest_scores_text_5);
                                            goto go_on_2;
                                        }
                                        if (value_43 == 2 && value_42->match_record->field_4f == 0) {
                                            format_text(text_buffer, update_latest_scores_text_6);
                                            goto go_on_2;
                                        }
                                        if (value_43 == 1 && value_42->match_record->field_4f == 1155) {
                                            format_text(text_buffer, update_latest_scores_text_7);
                                            goto go_on_2;
                                        }
                                        if (value_43 == 4 && value_42->match_record->field_4f == 1320) {
                                            format_text(text_buffer, update_latest_scores_text_8);
                                            goto go_on_2;
                                        }
                                        if (value_43 == 1 && value_42->match_record->field_4f == 1320) {
                                            format_text(text_buffer, update_latest_scores_text_9);
                                        } else if (value_43 == 2 && value_42->match_record->field_4f == 1) {
                                            format_text(text_buffer, update_latest_scores_text_10);
                                        } else {
                                            format_text(text_buffer, update_latest_scores_text_11);
                                        }
                                    }
                                } else {
                                    format_text(text_buffer, dash_text);
                                }
                            } else {
                                format_text(text_buffer, dash_text);
                            }
                        } else {
                            format_text(text_buffer, dash_text);
                        }
                        go_on_2:;
                        screens.send_control_text((s16)(control_9 + 5), text_buffer);
                        go_on_3:;
                        match_day_2 = match_day;
                        memset((s32 *)*(u8 (*)[200])(s32)&whole_frame[224], 0, 200);
                        value_2 = count_2 + 1;
                        tactics_screens2 = (TacticsScreens2 *)*(s32 *)(match_day_2->matches + fixture_offset + 95);
                        count_3 = 0;
                        if (tactics_screens2 != 0) {
                            count = 0;
                            value_9 = value_2;
                            while (1) {
                                if (count_3 < 50) {
                                    value_21 = *(s8 *)((s32)tactics_screens2 + count_3 * 4 + 87);
                                    if (value_21 != -1) {
                                        if (*(s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[224] + count_3 * 4) == 0 && page_value->field_67 != -1) {
                                            match_record_3 = page_value->match_record;
                                            if (match_record_3 != 0) {
                                                value_39 = (s32)tactics_screens2 + count_3 * 4 + 90;
                                                if ((s16)*(u8 *)((s32)tactics_screens2 + count_3 * 4 + 90) <= match_record_3->current_minute) {
                                                    value_27 = *(s8 *)((s32)tactics_screens2 + count_3 * 4 + 88);
                                                    if ((s8)value_18 == 2) {
                                                        value_28 = (s32)tactics_screens2 + value_21 * 1573;
                                                        player_offset_2 = value_27 * 73;
                                                        club_2 = (Club *)*(s32 *)(player_offset_2 + value_28 + 408);
                                                        common_index = (char *)*(s32 *)(player_offset_2 + value_28 + 416);
                                                        club = (Club *)*(s32 *)(player_offset_2 + value_28 + 412);
                                                        count_6 = count_3;
                                                    } else {
                                                        count_6 = count_3;
                                                    }
                                                    value_37 = (s32)tactics_screens2 + count_6 * 4 + 89;
                                                    value_40 = *(s8 *)value_37;
                                                    if (value_40 != 1 && value_40 != 3) {
                                                        if (value_40 == 2) {
                                                            if (value_21 == 0) {
                                                                value_4 = value_2 + 1;
                                                                value_5 = value_4;
                                                            } else {
                                                                value_5 = value_9 + 1;
                                                                value_4 = value_2;
                                                                value_2 = value_9;
                                                                value_9 = value_5;
                                                            }
                                                            if ((s8)value_18 == 2) {
                                                                value_15 = value_21 != 0 ? 0 : 2;
                                                                format_team_player_name(tactics_screens2, value_27, value_21, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[24], 200, 0, 0, 2);
                                                                format_text(text_buffer, update_latest_scores_text_12, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)value_39 + 1);
                                                                pixel_colour = orange_colour;
                                                                count_2 = value_2;
                                                                value_2 = value_4;
                                                                goto go_on_4;
                                                            }
                                                            match_eng_3 = fixture->match_engine;
                                                            if (match_eng_3 != 0 && match_eng_3->is_past_alert_minute() != 0) {
                                                                arguments_2 = 253;
                                                                arguments = 253;
                                                                count_2 = value_2;
                                                                value_2 = value_4;
                                                                goto go_on_4;
                                                            }
                                                            if (value_21 != 0) {
                                                                arguments_2 = (u8)(arguments_2 + 1);
                                                                count_2 = value_2;
                                                                value_2 = value_4;
                                                                goto go_on_4;
                                                            }
                                                        } else {
                                                            if (value_40 == 4) {
                                                                if (value_21 == 0) {
                                                                    value_12 = value_9 + 1;
                                                                    value_5 = value_12;
                                                                } else {
                                                                    value_5 = value_2 + 1;
                                                                    value_12 = value_9;
                                                                    value_9 = value_2;
                                                                    value_2 = value_5;
                                                                }
                                                                count_2 = value_9;
                                                                if ((s8)value_18 != 2) {
                                                                    value_9 = value_12;
                                                                    goto go_on_4;
                                                                }
                                                                value_15 = value_21 != 0 ? 2 : 0;
                                                                format_team_player_name(tactics_screens2, value_27, value_21, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[24], 200, 0, 0, 2);
                                                                format_text(text_buffer, update_latest_scores_text_13, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)value_39 + 1);
                                                                pixel_colour = make_pixel_colour(0, -64, 0, 0);
                                                            } else {
                                                                if (value_40 == 5) {
                                                                    if (value_21 == 0) {
                                                                        value_13 = value_9 + 1;
                                                                        value_5 = value_13;
                                                                    } else {
                                                                        value_5 = value_2 + 1;
                                                                        value_13 = value_9;
                                                                        value_9 = value_2;
                                                                        value_2 = value_5;
                                                                    }
                                                                    count_2 = value_9;
                                                                    if ((s8)value_18 == 2) {
                                                                        value_15 = value_21 != 0 ? 2 : 0;
                                                                        format_team_player_name(tactics_screens2, value_27, value_21, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[24], 200, 0, 0, 2);
                                                                        format_text(text_buffer, update_latest_scores_text_14, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)value_39 + 1);
                                                                        pixel_colour = red_colour;
                                                                        count_2 = value_9;
                                                                        value_9 = value_13;
                                                                        goto go_on_4;
                                                                    }
                                                                    value_9 = value_13;
                                                                    goto go_on_4;
                                                                }
                                                                if (value_40 == 6) {
                                                                    if (value_21 == 0) {
                                                                        value_12 = value_9 + 1;
                                                                        value_5 = value_12;
                                                                    } else {
                                                                        value_5 = value_2 + 1;
                                                                        value_12 = value_9;
                                                                        value_9 = value_2;
                                                                        value_2 = value_5;
                                                                    }
                                                                    count_2 = value_9;
                                                                    if ((s8)value_18 != 2) {
                                                                        value_9 = value_12;
                                                                        goto go_on_4;
                                                                    }
                                                                    value_15 = value_21 != 0 ? 2 : 0;
                                                                    format_team_player_name(tactics_screens2, value_27, value_21, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[24], 200, 0, 0, 2);
                                                                    format_text(text_buffer, update_latest_scores_text_15, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)value_39 + 1);
                                                                    pixel_colour = make_pixel_colour(0, -64, 0, 0);
                                                                } else {
                                                                    if (value_40 != 7 && value_40 != 8) {
                                                                        {
                                                                            char file_name[256];
                                                                            char file_type[256];
                                                                            split_path(match_screens_source, 0, 0, file_name, file_type);
                                                                            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1b9c);
                                                                            show_message(error_title, message_text, 0);
                                                                            count_3++;
                                                                            left_button_down = 0;
                                                                        }
                                                                        continue;
                                                                    }
                                                                    count_3++;
                                                                    continue;
                                                                }
                                                            }
                                                            count_2 = value_9;
                                                            value_9 = value_12;
                                                            goto go_on_4;
                                                        }
                                                    } else {
                                                        if (value_21 == 0) {
                                                            value_11 = value_9 + 1;
                                                            value_5 = value_11;
                                                        } else {
                                                            value_5 = value_2 + 1;
                                                            value_11 = value_9;
                                                            value_9 = value_2;
                                                            value_2 = value_5;
                                                        }
                                                        if ((s8)value_18 == 2) {
                                                            value_15 = value_21 != 0 ? 2 : 0;
                                                            format_team_player_name(tactics_screens2, value_27, value_21, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[24], 200, 0, 0, 2);
                                                            if (*(s8 *)value_37 == 3) {
                                                                format_text(text_buffer, update_latest_scores_text_16, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)value_39 + 1);
                                                            } else {
                                                                format_text(text_buffer, update_latest_scores_text_17, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)value_39 + 1);
                                                            }
                                                            pixel_colour = light_grey_colour;
                                                            count_2 = value_9;
                                                            value_9 = value_11;
                                                            goto go_on_4;
                                                        }
                                                        match_eng_2 = fixture->match_engine;
                                                        if (match_eng_2 != 0 && match_eng_2->is_past_alert_minute() != 0) {
                                                            arguments_2 = 253;
                                                            arguments = 253;
                                                            count_2 = value_9;
                                                            value_9 = value_11;
                                                            goto go_on_4;
                                                        }
                                                        value_4 = value_2;
                                                        if (value_21 == 0) {
                                                            arguments_2 = (u8)(arguments_2 + 1);
                                                            count_2 = value_9;
                                                            value_9 = value_11;
                                                            goto go_on_4;
                                                        }
                                                        value_2 = value_9;
                                                        value_9 = value_11;
                                                    }
                                                    arguments = (u8)(arguments + 1);
                                                    count_2 = value_2;
                                                    value_2 = value_4;
                                                    go_on_4:;
                                                    value_25 = (s32)tactics_screens2 + value_21 * 1573;
                                                    player_offset = value_27 * 73;
                                                    person_index = *(s32 *)(player_offset + value_25 + 400);
                                                    comp_stats = (CompStats *)(player_offset + value_25 + 420);
                                                    count_4 = count_6 + 1;
                                                    if (count_4 < 50) {
                                                        count_5 = (s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[224] + count_4 * 4);
                                                        value_32 = (s32)tactics_screens2 + count_4 * 4 + 89;
                                                        value_22 = value_21;
                                                        do {
                                                            value_31 = *(s8 *)(value_32 - 2);
                                                            if (value_31 == -1) {
                                                                value_21 = value_22;
                                                                break;
                                                            }
                                                            if (*count_5 == 0 && page_value->field_67 != -1) {
                                                                match_record_2 = page_value->match_record;
                                                                if (match_record_2 != 0) {
                                                                    event_minute = *(u8 *)(value_32 + 1);
                                                                    if ((s16)event_minute <= match_record_2->current_minute && *(s32 *)(value_31 * 1573 + (s32)tactics_screens2 + *(s8 *)(value_32 - 1) * 73 + 400) == person_index) {
                                                                        value_35 = *(s8 *)value_32;
                                                                        value_36 = *(s8 *)value_37;
                                                                        if (value_35 == value_36 || (value_35 == 1 || value_35 == 3) && (value_36 == 1 || value_36 == 3)) {
                                                                            if ((s8)value_18 == 2) {
                                                                                if (value_35 == 3) {
                                                                                    format_text((char *)(u32)*(u8 (*)[20])(s32)&whole_frame[4], update_latest_scores_text_18, event_minute + 1);
                                                                                } else {
                                                                                    print_to_text((char *)(u32)*(u8 (*)[20])(s32)&whole_frame[4], competition_history_text_6, event_minute + 1);
                                                                                }
                                                                                strcat(text_buffer, (char *)(u32)*(u8 (*)[20])(s32)&whole_frame[4]);
                                                                            } else {
                                                                                match_eng = fixture->match_engine;
                                                                                if (match_eng != 0 && match_eng->is_past_alert_minute() != 0) {
                                                                                    arguments_2 = 253;
                                                                                    arguments = 253;
                                                                                } else {
                                                                                    value_33 = *(s8 *)value_32;
                                                                                    if (value_33 != 1 && value_33 != 3) {
                                                                                        if (value_33 == 2) {
                                                                                            if (value_31 != 0) {
                                                                                                arguments_2 = (u8)(arguments_2 + 1);
                                                                                            } else {
                                                                                                arguments = (u8)(arguments + 1);
                                                                                            }
                                                                                        }
                                                                                    } else if (value_31 == 0) {
                                                                                        arguments_2 = (u8)(arguments_2 + 1);
                                                                                    } else {
                                                                                        arguments = (u8)(arguments + 1);
                                                                                    }
                                                                                }
                                                                            }
                                                                            *count_5 = 1;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            count_4++;
                                                            value_32 += 4;
                                                            count_5++;
                                                            value_22 = value_21;
                                                        } while (count_4 < 50);
                                                    }
                                                    if ((s8)value_18 == 2) {
                                                        control_8 = first_widget + count_2 * 6 + value_15 * 2;
                                                        ((T *)&screens)->send_control_state(control_8, pixel_colour);
                                                        screens.send_control_text(control_8, text_buffer);
                                                        if (person_index >= 0 && person_index < person_count) {
                                                            person_offset = person_index * 110;
                                                            if (matches_person_identity((Person *)((s32)persons + person_offset), club_2, club, common_index, comp_stats) != 0) {
                                                                if (value_21 == 0) {
                                                                    club_id = (s32)tactics_screens2->field_0;
                                                                } else {
                                                                    club_id = tactics_screens2->club_id;
                                                                }
                                                                if (club_id >= club_count - nation_count * 2) {
                                                                    screens.send_control_dword(control_8, 2012);
                                                                } else {
                                                                    screens.send_control_dword(control_8, 2007);
                                                                }
                                                                ((T *)&screens)->send_control_value(control_8, (s32)persons + person_offset);
                                                            }
                                                        }
                                                    } else if (value_5 > row_count) {
                                                        value_49 = 1;
                                                        pointer = (s16 *)match_fixture_2;
                                                        value_7 = value_8;
                                                        value_9 = value_8;
                                                        goto again_2;
                                                    }
                                                    *(s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[224] + count_3 * 4) = 1;
                                                    if (value_21 == 0) {
                                                        if (value_9 <= value_2) {
                                                            count_3++;
                                                            continue;
                                                        } else {
                                                            count++;
                                                        }
                                                    } else if (!(value_21 != 1 || value_2 <= value_9)) {
                                                        count++;
                                                    }
                                                }
                                            }
                                        }
                                        count_3++;
                                    } else {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            }
                        } else {
                            count = 0;
                            value_9 = value_2;
                        }
                        if (match_fixture->home_first_leg_goals > -1) {
                            if (value_9 <= value_2) {
                                value_14 = 0;
                                value_10 = value_9 + 1;
                                count_2 = value_9;
                                value_3 = value_10;
                            } else {
                                value_3 = value_2 + 1;
                                value_14 = 1;
                                count_2 = value_2;
                                value_2 = value_3;
                                value_10 = value_9;
                            }
                            if ((s8)value_18 == 2) {
                                value_15 = value_14 != 0 ? 2 : 0;
                                format_text(text_buffer, update_latest_scores_text_19, fixture->field_0->home_first_leg_goals + (s8)arguments_2, fixture->field_0->away_first_leg_goals + (s8)arguments);
                                control_7 = first_widget + count_2 * 6 + value_15 * 2;
                                ((T *)&screens)->send_control_byte(control_7, 2);
                                ((T *)&screens)->send_control_state(control_7, yellow_colour);
                                screens.send_control_text(control_7, text_buffer);
                            } else if (value_3 > row_count) {
                                value_49 = 1;
                                pointer = (s16 *)match_fixture_2;
                                value_7 = value_8;
                                value_9 = value_8;
                                goto again_2;
                            }
                            if (value_14 == 0) {
                                if (value_10 <= value_2) {
                                    goto go_on_8;
                                } else {
                                    count++;
                                    value_9 = value_10;
                                }
                            } else {
                                value_9 = value_10;
                                if (value_14 == 1) {
                                    value_9 = value_10;
                                    if (!(value_2 <= value_10)) {
                                        count++;
                                        value_9 = value_10;
                                    }
                                }
                            }
                        }
                        if (!(value_9 > value_2)) {
                            go_on_8:;
                            value_9 = value_2;
                        }
                        value_19 = value_18 + 1;
                        value_18 = (u8)value_19;
                        pointer = (s16 *)match_fixture_2;
                        value_7 = value_8;
                    } else {
                        break;
                    }
                }
                again_3:;
                value = -count + 3;
                if (value <= 1) {
                    value = 1;
                }
                day++;
                match_fixture_2 = match_fixture;
                count_2 = value_9;
                if (day > page_data[2]) {
                    again_4:;
                    if (page_count > 1) {
                        control_4 = first_widget + row_count * 6;
                        screens.send_control_integer(control_4, 48);
                        if (current_font != -1) {
                            print_to_text(text_buffer, character_format, 42);
                            screens.send_control_text(control_4, text_buffer);
                        } else {
                            screens.send_control_text(control_4, previous_button_text);
                        }
                        if (held != 0) {
                            format_text(text_buffer, update_latest_scores_text_20, page, page_count);
                        } else {
                            format_text(text_buffer, update_latest_scores_text_21, page, page_count);
                        }
                        control_6 = control_4 + 1;
                        screens.send_control_integer(control_6, 2);
                        screens.send_control_text(control_6, text_buffer);
                        control_3 = control_4 + 2;
                        screens.send_control_integer(control_3, 48);
                        if (current_font != -1) {
                            print_to_text(text_buffer, character_format, 43);
                            screens.send_control_text(control_3, text_buffer);
                            screens.set_page_value(20, here::fn_0090c510(), 0);
                            return;
                        }
                        screens.send_control_text(control_3, next_button_text);
                        screens.set_page_value(20, here::fn_0090c510(), 0);
                        return;
                    }
                    goto go_on_10;
                }
                goto again;
                otherwise:;
                value_49 = 1;
                value_9 = value_8;
            }
            goto again_3;
        }
        goto again_4;
    }
    go_on_10:;
    control_2 = first_widget + row_count * 6;
    screens.send_control_integer(control_2, 1);
    screens.send_control_text(control_2, empty_text);
    control_5 = control_2 + 1;
    screens.send_control_integer(control_5, 1);
    screens.send_control_text(control_5, empty_text);
    control = control_2 + 2;
    screens.send_control_integer(control, 1);
    screens.send_control_text(control, empty_text);
    screens.set_page_value(20, here::fn_0090c510(), 0);
}

// fn_00725860 plays
namespace here {
    u32 fn_0090c510();
}

u32 click_latest_scores(s16 row)
{
    s32 next_page;
    s32 previous_page;
    s32 value_3;
    s8 page = screens.get_page_value(17);
    s32 held = screens.get_page_value(18);
    s8 page_count = screens.get_page_value(19);
    s32 last_turn = screens.get_page_value(20);
    if (here::fn_0090c510() >= (u32)(last_turn + 0x1388)) {
        if (page_count > 1 && held == 0) {
            if (page == page_count) {
                value_3 = 1;
            } else {
                value_3 = page + 1;
            }
            screens.set_page_value(17, value_3, 0);
        }
        if (is_match_redraw_needed == 0) {
            update_latest_scores();
            has_match_view_changed = 1;
        }
    }
    if (row != -1) {
        s32 row_offset = row * 396;
        s32 display_2 = page_displays[current_page].display;
        s32 value_6 = display_2 + row_offset;
        s32 value_7 = *(s32 *)(display_2 + row_offset + 0xba966);
        s16 value_8 = value_7;
        if ((s16)value_7 == 0) {
            value_8 = fallback_widget_id;
        }
        if (value_8 == 5) {
            screens.set_page_value(14, *(s32 *)(value_6 + 0xba9a6), 0);
            screens.set_page_value(17, 1, 0);
            is_match_redraw_needed = 1;
        }
        s32 value_9 = *(s32 *)(page_displays[current_page].display + row_offset + 0xba966);
        s16 value_10 = value_9;
        if ((s16)value_9 == 0) {
            value_10 = fallback_widget_id;
        }
        if (value_10 == 6) {
            if (page == 1) {
                previous_page = page_count;
            } else {
                previous_page = page - 1;
            }
            screens.set_page_value(17, previous_page, 0);
            is_match_redraw_needed = 1;
        }
        s32 value_11 = *(s32 *)(page_displays[current_page].display + row_offset + 0xba966);
        s16 value_12 = value_11;
        if ((s16)value_11 == 0) {
            value_12 = fallback_widget_id;
        }
        if (value_12 == 7) {
            screens.set_page_value(18, held == 0, 0);
            is_match_redraw_needed = 1;
        }
        s32 value_13 = *(s32 *)(page_displays[current_page].display + row_offset + 0xba966);
        s16 value_14 = value_13;
        if ((s16)value_13 == 0) {
            value_14 = fallback_widget_id;
        }
        if (value_14 == 8) {
            if (page == page_count) {
                next_page = 1;
            } else {
                next_page = page + 1;
            }
            screens.set_page_value(17, next_page, 0);
            is_match_redraw_needed = 1;
        }
    }
    return 0;
}

// fn_00725a70 exact
u32 get_continue_button_text(s8 state, s32 match_flags, char *out, s32 size, s32 style)
{
    Person *early_1;
    if (match_flags != 0 && out != 0 && size >= 100) {
        *out = 0;
        *(s32 *)style = 0x1021;
        if (state == 1) {
            format_text(out, waiting_text_2);
            return 1;
        }
        if (state == 2) {
            format_text(out, get_continue_button_text_text_1);
            return 1;
        }
        if (state == 3) {
            format_text(out, get_continue_button_text_text_2);
            return 1;
        }
        if (state == 4) {
            if (*(s32 *)(match_flags + current_page * 4 + 197) != 0) {
                format_text(out, get_continue_button_text_text_3);
                return 1;
            }
            if (*(s8 *)(match_flags + 264) != 0) {
                format_text(out, get_continue_button_text_text_4);
                *(s32 *)style = *(s32 *)style | 64;
                return 1;
            }
            format_text(out, get_continue_button_text_text_5);
            return 1;
        }
        if (state == 5) {
            early_1 = (Person *)page_managers[current_page].field_0;
            if (screens.get_person_ready_flag(early_1) != 0) {
                format_text(out, waiting_text);
                *(s32 *)style = *(s32 *)style | 64;
                return 1;
            }
            format_text(out, continue_button_text);
            return 1;
        }
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(match_screens_source, 0x1d14);
                return 0;
            }
        }
    } else {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(match_screens_source, 0x1ce4);
                return 0;
            }
        }
    }
}

// fn_00725ca0 plays
struct T {
    void get_seat_people(s32, s32, s32);  // fn_007ffd80
};
#pragma pack(1)

s32 click_continue_button(s16 row)
{
    struct Frame {
        u8 unused[6];
        s16 value;
        s32 out_people[16];
    } frame;
    Menubar *manager_info;
    MatchDay *match_day_2;
    s32 *day_info;
    Person *person;
    manager_info = get_menubar(0);
    if (manager_info != 0) {
        match_day_2 = manager_info->match_day;
    } else {
        match_day_2 = 0;
    }
    if (is_resuming_page != 0) {
        s32 pending_command_2 = pending_command;
        if (pending_command_2 == 1) {
            s32 command_argument_2 = command_argument;
            pending_command_2 = 0;
            pending_command = 0;
            command_argument = 0;
            if (command_argument_2 == 3) {
                ((T *)&screens)->get_seat_people((u32)frame.out_people, (u32)&frame.value, current_page);
                for (s8 i = 0; i < frame.value; i++) {
                    person = (Person *)frame.out_people[i];
                    if ((s32)person != page_managers[current_page].field_0 && screens.get_person_waiting_flag(person) == 0 && get_menubar((Person *)frame.out_people[i])->match_day == match_day_2) {
                        g_00b77c4a = (Person *)frame.out_people[i];
                        return -6;
                    }
                }
                if (screens.close_back_to_modal() != 0) {
                    format_text(text_buffer, click_continue_button_text_1);
                    screens.send_message_packet(text_buffer, 0, 0, current_page);
                    open_match_screen((Person *)page_managers[current_page].field_0, match_day_2);
                    return -4;
                }
                return -11;
            }
        }
        if (pending_command_2 == 67) {
            pending_command = 0;
            open_team_confirm_screen();
            return -4;
        }
    }
    s32 row_kind = row_first_or_usual((u32)&screens, row);
    if (row_kind == 1000) {
        if (is_showing_scores != 0) {
            Club *day_limit = match_day->field_15;
            s8 count = 1;
            do {
                s8 count_2 = 0;
                if ((s32)day_limit > 0) {
                    s32 day_list = match_day->field_d;
                    s32 day_index = 0;
                    do {
                        day_info = (s32 *)(day_list + day_index * 84);
                        if (count == 1) {
                            if (day_info[4] != 0) {
                                if (day_info[current_page + 5] == 0) {
                                    open_competition_day_screen((Person *)page_managers[current_page].field_0, (s32)day_info);
                                    return -4;
                                }
                            }
                        } else if (count == 2 && day_info[3] != 0 && day_info[current_page + 5] == 0) {
                            open_competition_day_screen((Person *)page_managers[current_page].field_0, (s32)day_info);
                            return -4;
                        }
                        count_2++;
                        day_index = count_2;
                    } while (day_index < (s32)day_limit);
                }
                count++;
            } while (count <= 2);
            return -8;
        }
        if (manager_info != 0 && match_day_2 != 0) {
            if (open_registration_if_needed(manager_info) == 0) {
                open_team_confirm_screen();
            }
            return -4;
        }
    }
    return 0;
}

// fn_00725f70 exact
void open_team_confirm_screen()
{
    s32 is_picked;
    Menubar *manager_info;
    Club *club;
    if (screens.open_page((u32)draw_team_confirm_screen, (char *)(u32)click_team_confirm_screen, 1, 0, 0) != 0) {
        manager_info = get_menubar(0);
        if (manager_info == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(match_screens_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1e1c);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
        club = manager_info->club;
        if (club == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(match_screens_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x1e24);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
        s32 match_day_2 = (s32)manager_info->match_day + 4;
        if (match_day_2 == 0) {
            {
                char file_name_3[256];
                {
                    char file_type_3[256];
                    split_path(match_screens_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x1e2c);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
        if (((s32)club != *(s32 *)(match_day_2 + 28) || *(s8 *)(match_day_2 + 64) != 0) && ((s32)club != *(s32 *)(match_day_2 + 32) || *(s8 *)(match_day_2 + 65) != 0)) {
            is_picked = 0;
        } else {
            is_picked = 1;
        }
        screens.set_page_value(0, (s32)club, 0);
        screens.set_page_value(1, match_day_2, 0);
        screens.set_page_value(2, is_picked, 0);
    }
}

// fn_007260f0 plays alone
#include "game.h"
struct T {
    s32 get_set_piece_taker(s32, s32, s32, s32);  // fn_00897990
    s32 fn_008cf880(s32, s32, s32, s32, s32, s32);
};
struct Bits0_4 {
    u8 field : 4;
};
#pragma pack(1)
namespace here {
    void fn_005ed200(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
}
void before() {}

void draw_team_confirm_screen()
{
    struct Frame {
        u8 unused[2];
        s16 row_data;
        s32 value;
        u8 unused_2[4];
        char text_c[8];
        char out[200];
        s32 list_dc[20];
        char arguments[200];
        s32 values[20];
        s32 values_2[20];
        s32 values_3[20];
        s32 values_4[20];
        s32 values_5[20];
        s32 values_6[20];
        char out_text[200];
        char out_2[2000];
        char out_3[10000];
        char out_4[2000];
        u8 unused_3[12];
    } frame;
    s16 result;
    s8 extra_subs;
    s8 subs;
    Fixture *match;
    s8 count;
    s8 count_2;
    Person *person_list;
    Club *club;
    s32 last_index;
    s8 i;
    s8 j;
    Person *set_piece_taker;
    s8 count_3;
    s8 shirt;
    s32 tactic;
    Person *selected_player;
    Tactics *tactics_manager_2;
    s8 starters;
    s8 count_4;
    s8 k;
    Person *person;
    s32 value_3;
    s8 count_5;
    s8 m;
    Person *listed_person;
    s32 value_4;
    s8 count_6;
    s8 n;
    Person *person_2;
    s32 value_5;
    s8 value_6;
    s8 result_2;
    s8 count_7;
    s8 index;
    Person *person_3;
    s32 value_7;
    s8 count_8;
    s8 index_2;
    Person *person_4;
    s32 value_8;
    s8 count_9;
    s8 index_3;
    Person *person_5;
    s32 value_9;
    s8 count_10;
    s8 index_4;
    Person *person_6;
    s32 value_10;
    s8 i_2;
    Person *player;
    Competition *competition;
    s8 injury_type_2;
    PlayerInjury *current_injury;
    s8 second_injury_type;
    PlayerInjury *current_injury_2;
    value_6 = 0;
    Text text(0);
    *(s8 *)&frame.row_data = 3;
    *(s8 *)((u8 *)&frame.row_data + 1) = 1;
    club = (Club *)screens.get_page_value(0);
    match = (Fixture *)screens.get_page_value(1);
    tactic = screens.get_page_value(2);
    count_5 = 0;
    starters = 0;
    subs = 0;
    extra_subs = 0;
    count_10 = 0;
    count_9 = 0;
    count_7 = 0;
    count_6 = 0;
    count_4 = 0;
    count_8 = 0;
    i_2 = 0;
    while (i_2 < 20) {
        player = tactics_manager->get_selected_player(club, i_2, tactic);
        if (player != 0) {
            if (i_2 < 11) {
                starters++;
            } else if (i_2 < (s8)(((Bits0_4 *)&match->substitute_limits)->field + 11)) {
                subs++;
            } else {
                extra_subs++;
            }
            if (i_2 < (s8)(((Bits0_4 *)&match->substitute_limits)->field + 11)) {
                if (competition_manager->get_international_duty_team(player, &game_date, club, 0, 0) != 0) {
                    frame.values_4[count_10++] = (s32)player;
                }
                if (contract_manager_2->find_second_contract(player) != 0 && contract_manager_2->find_contract(player) != 0 && (s32)contract_manager_2->find_contract(player)->club_index == club->id && is_human_club(club) == 0) {
                    frame.values[count_9++] = (s32)player;
                }
                result_2 = all_transfers->check_signing_rules(player, (Preferences *)match);
                if (result_2 != 0 && (count_7 == 0 || result_2 == value_6)) {
                    frame.values_3[count_7++] = (s32)player;
                    value_6 = result_2;
                }
                if (discipline_manager->check_player_suspended(player, match->competition, 1, 0) != 0) {
                    frame.values_6[count_6++] = (s32)player;
                }
                if (injury_manager->get_injury_state(player) == 1) {
                    current_injury_2 = injury_manager->get_current_injury(player);
                    if (current_injury_2 != 0) {
                        second_injury_type = current_injury_2->injury_type;
                        if (second_injury_type >= 77 && second_injury_type <= 81) {
                            if (get_current_language() == 0) {
                                frame.values_2[count_8++] = (s32)player;
                            } else {
                                frame.list_dc[count_5] = (s32)player;
                                count_5++;
                            }
                        }
                    }
                } else if (injury_manager->get_injury_state(player) == 2) {
                    if (get_current_language() == 0) {
                        current_injury = injury_manager->get_current_injury(player);
                        if (current_injury != 0) {
                            injury_type_2 = current_injury->injury_type;
                            if (injury_type_2 >= 77 && injury_type_2 <= 81) {
                                frame.values_2[count_8++] = (s32)player;
                            } else {
                                frame.list_dc[count_5] = (s32)player;
                                count_5++;
                            }
                        } else {
                            frame.list_dc[count_5] = (s32)player;
                            count_5++;
                        }
                    } else {
                        frame.list_dc[count_5] = (s32)player;
                        count_5++;
                    }
                }
                if (all_transfers->is_work_permit_needed(player, club, 0) != 0) {
                    competition = match->competition;
                    if (competition->id != RESERVE && friendly_manager->is_friendly_club_valid(competition) == 0) {
                        frame.values_5[count_4++] = (s32)player;
                    }
                }
            }
        }
        i_2++;
    }
    set_club_background(club, 0, 0);
    draw_menubar(4, 0);
    get_club_colours(club, 1, (u32)frame.text_c, (u32)&frame.value);
    format_team_name(club, tactic, text_buffer, 2000, 3, 1);
    screens.draw_title_bar(frame.value, *(s32 *)frame.text_c, text_buffer);
    if (count_10 != 0) {
        format_text(text_buffer, team_selection_title);
        screens.draw_heading(text_buffer, 1);
        for (index_4 = 0; index_4 < count_10; index_4++) {
            person_6 = (Person *)frame.values_4[index_4];
            format_person_name(person_6, frame.out, 200, 1);
            if (index_4 == 0) {
                strcpy(frame.out_2, frame.out);
            } else {
                value_10 = count_10 - 1;
                if (index_4 == value_10 && count_10 == 2) {
                    format_text(frame.out_2, tactics_warning_format_3, text_buffer, frame.out);
                } else if (index_4 == value_10) {
                    format_text(frame.out_2, tactics_warning_format_2, text_buffer, frame.out);
                } else {
                    format_text(frame.out_2, tactics_warning_format, text_buffer, frame.out);
                }
            }
            strcpy(text_buffer, frame.out_2);
            if (is_human_club(club) != 0) {
                ((CompText *)&text)->add_replacement(frame.out, 2012, (s32)person_6);
            } else {
                ((CompText *)&text)->add_replacement(frame.out, 2007, (s32)person_6);
            }
        }
        if (count_10 > 1) {
            format_text(frame.out_3, team_confirm_screen_text_1, text_buffer);
        } else {
            format_text(frame.out_3, team_confirm_screen_text_2, text_buffer);
        }
    } else {
        if (count_9 != 0) {
            format_text(text_buffer, team_selection_title);
            screens.draw_heading(text_buffer, 1);
            for (index_3 = 0; index_3 < count_9; index_3++) {
                person_5 = (Person *)frame.values[index_3];
                format_person_name(person_5, frame.out, 200, 1);
                if (index_3 == 0) {
                    strcpy(frame.out_2, frame.out);
                } else {
                    value_9 = count_9 - 1;
                    if (index_3 == value_9 && count_9 == 2) {
                        format_text(frame.out_2, tactics_warning_format_3, text_buffer, frame.out);
                    } else if (index_3 == value_9) {
                        format_text(frame.out_2, tactics_warning_format_2, text_buffer, frame.out);
                    } else {
                        format_text(frame.out_2, tactics_warning_format, text_buffer, frame.out);
                    }
                }
                strcpy(text_buffer, frame.out_2);
                if (is_human_club(club) != 0) {
                    ((CompText *)&text)->add_replacement(frame.out, 2012, (s32)person_5);
                } else {
                    ((CompText *)&text)->add_replacement(frame.out, 2007, (s32)person_5);
                }
            }
            if (count_9 > 1) {
                format_text(frame.out_3, team_confirm_screen_text_3, text_buffer);
            } else {
                format_text(frame.out_3, team_confirm_screen_text_4, *(s8 *)(*(s32 *)(frame.values[0] + 57) + 82), *(s8 *)(*(s32 *)(frame.values[0] + 57) + 82), text_buffer, *(s32 *)(frame.values[0] + 57) + 56);
            }
            ((CompText *)&text)->set_text(frame.out_3);
            here::fn_005ed200(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
            format_text(text_buffer, ok_label);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 100, 555, 790, 590, 0, 0, 48, grey_colour, grey_colour, 12, 4, light_grey_colour, text_buffer, 0, 1, 0, -1);
            return;
        }
        if (count_8 != 0) {
            format_text(text_buffer, team_selection_title);
            screens.draw_heading(text_buffer, 1);
            for (index_2 = 0; index_2 < count_8; index_2++) {
                person_4 = (Person *)frame.values_2[index_2];
                format_person_name(person_4, frame.out, 200, 1);
                if (index_2 == 0) {
                    strcpy(frame.out_2, frame.out);
                } else {
                    value_8 = count_8 - 1;
                    if (index_2 == value_8 && count_8 == 2) {
                        format_text(frame.out_2, tactics_warning_format_3, text_buffer, frame.out);
                    } else if (index_2 == value_8) {
                        format_text(frame.out_2, tactics_warning_format_2, text_buffer, frame.out);
                    } else {
                        format_text(frame.out_2, tactics_warning_format, text_buffer, frame.out);
                    }
                }
                strcpy(text_buffer, frame.out_2);
                if (is_human_club(club) != 0) {
                    ((CompText *)&text)->add_replacement(frame.out, 2012, (s32)person_4);
                } else {
                    ((CompText *)&text)->add_replacement(frame.out, 2007, (s32)person_4);
                }
            }
            if (count_8 > 1) {
                print_to_text(frame.out_3, team_confirm_screen_text_5, text_buffer);
            } else {
                print_to_text(frame.out_3, team_confirm_screen_text_6, text_buffer);
            }
        } else {
            if (count_7 != 0) {
                format_text(text_buffer, team_selection_title);
                screens.draw_heading(text_buffer, 1);
                for (index = 0; index < count_7; index++) {
                    person_3 = (Person *)frame.values_3[index];
                    format_person_name(person_3, frame.out, 200, 1);
                    if (index == 0) {
                        strcpy(frame.out_2, frame.out);
                    } else {
                        value_7 = count_7 - 1;
                        if (index == value_7 && count_7 == 2) {
                            format_text(frame.out_2, tactics_warning_format_3, text_buffer, frame.out);
                        } else if (index == value_7) {
                            format_text(frame.out_2, tactics_warning_format_2, text_buffer, frame.out);
                        } else {
                            format_text(frame.out_2, tactics_warning_format, text_buffer, frame.out);
                        }
                    }
                    strcpy(text_buffer, frame.out_2);
                    if (is_human_club(club) != 0) {
                        ((CompText *)&text)->add_replacement(frame.out, 2012, (s32)person_3);
                    } else {
                        ((CompText *)&text)->add_replacement(frame.out, 2007, (s32)person_3);
                    }
                }
                if (count_7 > 1) {
                    if (value_6 == 1) {
                        format_text(frame.out_3, team_confirm_screen_text_7, text_buffer);
                    } else if (value_6 == 2) {
                        format_text(frame.out_3, team_confirm_screen_text_8, text_buffer);
                    } else if (value_6 == 3) {
                        format_text(frame.out_3, team_confirm_screen_text_9, text_buffer);
                    } else if (value_6 == 4) {
                        format_text(frame.out_3, team_confirm_screen_text_10, text_buffer);
                    } else if (value_6 == 5) {
                        format_text(frame.out_3, team_confirm_screen_text_11, text_buffer);
                    } else if (value_6 == 6) {
                        format_text(frame.out_3, team_confirm_screen_text_12, text_buffer);
                    } else if (value_6 == 7) {
                        format_text(frame.out_3, team_confirm_screen_text_13, text_buffer);
                    } else if (value_6 == 8) {
                        format_text(frame.out_3, team_confirm_screen_text_14, text_buffer);
                    } else if (value_6 == 9) {
                        format_text(frame.out_3, team_confirm_screen_text_15, text_buffer);
                    } else if (value_6 == 10) {
                        format_text(frame.out_3, team_confirm_screen_text_16, text_buffer);
                    } else if (value_6 == 11) {
                        format_text(frame.out_3, team_confirm_screen_text_17, text_buffer);
                    }
                } else if (value_6 == 1) {
                    format_text(frame.out_3, team_confirm_screen_text_18, text_buffer);
                } else if (value_6 == 2) {
                    format_text(frame.out_3, team_confirm_screen_text_19, text_buffer);
                } else if (value_6 == 3) {
                    format_text(frame.out_3, team_confirm_screen_text_20, text_buffer);
                } else if (value_6 == 4) {
                    format_text(frame.out_3, team_confirm_screen_text_21, text_buffer);
                } else if (value_6 == 5) {
                    format_text(frame.out_3, team_confirm_screen_text_22, text_buffer);
                } else if (value_6 == 6) {
                    format_text(frame.out_3, team_confirm_screen_text_23, text_buffer);
                } else if (value_6 == 7) {
                    format_text(frame.out_3, team_confirm_screen_text_24, text_buffer);
                } else if (value_6 == 8) {
                    format_text(frame.out_3, team_confirm_screen_text_25, text_buffer);
                } else if (value_6 == 9) {
                    format_text(frame.out_3, team_confirm_screen_text_26, text_buffer);
                } else if (value_6 == 10) {
                    format_text(frame.out_3, team_confirm_screen_text_27, text_buffer);
                } else if (value_6 == 11) {
                    format_text(frame.out_3, team_confirm_screen_text_28, text_buffer);
                }
                ((CompText *)&text)->set_text(frame.out_3);
                here::fn_005ed200(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
                format_text(text_buffer, ok_label);
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 100, 555, 790, 590, 0, 0, 48, grey_colour, grey_colour, 12, 4, light_grey_colour, text_buffer, 0, 1, 0, -1);
                return;
            }
            if (count_6 != 0) {
                format_text(text_buffer, team_selection_title);
                screens.draw_heading(text_buffer, 1);
                for (n = 0; n < count_6; n++) {
                    person_2 = (Person *)frame.values_6[n];
                    format_person_name(person_2, frame.out, 200, 1);
                    if (n == 0) {
                        strcpy(frame.out_2, frame.out);
                    } else {
                        value_5 = count_6 - 1;
                        if (n == value_5 && count_6 == 2) {
                            format_text(frame.out_2, tactics_warning_format_3, text_buffer, frame.out);
                        } else if (n == value_5) {
                            format_text(frame.out_2, tactics_warning_format_2, text_buffer, frame.out);
                        } else {
                            format_text(frame.out_2, tactics_warning_format, text_buffer, frame.out);
                        }
                    }
                    strcpy(text_buffer, frame.out_2);
                    if (is_human_club(club) != 0) {
                        ((CompText *)&text)->add_replacement(frame.out, 2012, (s32)person_2);
                    } else {
                        ((CompText *)&text)->add_replacement(frame.out, 2007, (s32)person_2);
                    }
                }
                if (count_6 > 1) {
                    format_text(frame.out_3, team_confirm_screen_text_29, text_buffer);
                } else {
                    format_text(frame.out_3, team_confirm_screen_text_30, text_buffer);
                }
            } else if (count_5 != 0) {
                format_text(text_buffer, team_selection_title);
                screens.draw_heading(text_buffer, 1);
                for (m = 0; m < count_5; m++) {
                    listed_person = (Person *)frame.list_dc[m];
                    format_person_name(listed_person, frame.out, 200, 1);
                    if (m == 0) {
                        strcpy(frame.out_2, frame.out);
                    } else {
                        value_4 = count_5 - 1;
                        if (m == value_4 && count_5 == 2) {
                            format_text(frame.out_2, tactics_warning_format_3, text_buffer, frame.out);
                        } else if (m == value_4) {
                            format_text(frame.out_2, tactics_warning_format_2, text_buffer, frame.out);
                        } else {
                            format_text(frame.out_2, tactics_warning_format, text_buffer, frame.out);
                        }
                    }
                    strcpy(text_buffer, frame.out_2);
                    if (is_human_club(club) != 0) {
                        ((CompText *)&text)->add_replacement(frame.out, 2012, (s32)listed_person);
                    } else {
                        ((CompText *)&text)->add_replacement(frame.out, 2007, (s32)listed_person);
                    }
                }
                if (count_5 > 1) {
                    format_text(frame.out_3, team_confirm_screen_text_31, text_buffer);
                } else {
                    format_text(frame.out_3, team_confirm_screen_text_32, text_buffer);
                }
            } else if (count_4 != 0) {
                format_text(text_buffer, team_selection_title);
                screens.draw_heading(text_buffer, 1);
                for (k = 0; k < count_4; k++) {
                    person = (Person *)frame.values_5[k];
                    format_person_name(person, frame.out, 200, 1);
                    if (k == 0) {
                        strcpy(frame.out_2, frame.out);
                    } else {
                        value_3 = count_4 - 1;
                        if (k == value_3 && count_4 == 2) {
                            format_text(frame.out_2, tactics_warning_format_3, text_buffer, frame.out);
                        } else if (k == value_3) {
                            format_text(frame.out_2, tactics_warning_format_2, text_buffer, frame.out);
                        } else {
                            format_text(frame.out_2, tactics_warning_format, text_buffer, frame.out);
                        }
                    }
                    strcpy(text_buffer, frame.out_2);
                    if (is_human_club(club) != 0) {
                        ((CompText *)&text)->add_replacement(frame.out, 2012, (s32)person);
                    } else {
                        ((CompText *)&text)->add_replacement(frame.out, 2007, (s32)person);
                    }
                }
                if (count_4 > 1) {
                    format_text(frame.out_3, team_confirm_screen_text_33, text_buffer);
                } else {
                    format_text(frame.out_3, team_confirm_screen_text_34, text_buffer);
                }
            } else {
                if (((T *)all_transfers)->fn_008cf880((s32)club, (s32)match, (u32)frame.out_3, 0, 2, 0) != 0) {
                    format_text(text_buffer, team_selection_title);
                    screens.draw_heading(text_buffer, 1);
                    ((CompText *)&text)->set_text(frame.out_3);
                    here::fn_005ed200(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
                    format_text(text_buffer, ok_label);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 100, 555, 790, 590, 0, 0, 48, grey_colour, grey_colour, 12, 4, light_grey_colour, text_buffer, 0, 1, 0, -1);
                    return;
                }
                if (starters < 11) {
                    format_text(text_buffer, team_selection_title);
                    screens.draw_heading(text_buffer, 1);
                    write_number_word((u8)(match->substitute_limits & 15) + 11, frame.arguments, 200, 1);
                    write_number_word(starters, frame.out_text, 200, 1);
                    if (starters == 0) {
                        format_text(frame.out_3, team_confirm_screen_text_35, frame.arguments);
                    } else if (starters == 1) {
                        format_text(frame.out_3, team_confirm_screen_text_36, frame.arguments);
                    } else {
                        format_text(frame.out_3, team_confirm_screen_text_37, frame.out_text, frame.arguments);
                    }
                    ((CompText *)&text)->set_text(frame.out_3);
                    here::fn_005ed200(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
                    format_text(text_buffer, ok_label);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 100, 555, 790, 590, 0, 0, 48, grey_colour, grey_colour, 12, 4, light_grey_colour, text_buffer, 0, 1, 0, -1);
                    return;
                }
                format_text(text_buffer, please_confirm_title);
                screens.draw_heading(text_buffer, 1);
                tactics_manager_2 = tactics_manager;
                *(s8 *)(u8 (*)[10000])(s32)frame.out_3 = 0;
                if (!(tactics_manager_2->find_own_player_shirt(club, tactic, 1) >= 0) || !(tactics_manager->find_own_player_shirt(club, tactic, 1) < 11)) {
                    frame.text_c[4] = find_best_starter(club, tactic);
                    if (frame.text_c[4] > -1) {
                        selected_player = tactics_manager->get_selected_player(club, frame.text_c[4], tactic);
                        if (selected_player != 0) {
                            format_person_name(selected_player, frame.arguments, 200, 1);
                            format_text(text_buffer, team_confirm_screen_text_38, frame.arguments);
                            if (*(s8 *)(u8 (*)[10000])(s32)frame.out_3 != 0) {
                                strcat(frame.out_3, paragraph_break);
                            }
                            strcat(frame.out_3, text_buffer);
                            if (is_human_club(club) != 0) {
                                ((CompText *)&text)->add_replacement(frame.arguments, 2012, (s32)selected_player);
                            } else {
                                ((CompText *)&text)->add_replacement(frame.arguments, 2007, (s32)selected_player);
                            }
                        }
                    }
                }
                count = 0;
                for (i = 0; i < 5; i++) {
                    for (j = 0; j < 2; j++) {
                        set_piece_taker = (Person *)((T *)tactics_manager)->get_set_piece_taker((s32)club, i, j, tactic);
                        if (set_piece_taker != 0) {
                            shirt = tactics_manager->find_shirt_of_player(club, set_piece_taker, tactic);
                            if (shirt < 0 || shirt > 10) {
                                if (count > 0) {
                                    count_3 = 0;
                                    do {
                                        if (frame.list_dc[count_3] == (s32)set_piece_taker) {
                                            break;
                                        }
                                        count_3++;
                                    } while (count_3 < count);
                                } else {
                                    count_3 = 0;
                                }
                                if (count_3 == count) {
                                    frame.list_dc[count++] = (s32)set_piece_taker;
                                }
                            }
                        }
                    }
                }
                if (count > 0) {
                    count_2 = 0;
                    do {
                        person_list = (Person *)frame.list_dc[count_2];
                        format_person_name(person_list, frame.out, 200, 1);
                        if (count_2 == 0) {
                            strcpy(frame.out_2, frame.out);
                        } else {
                            last_index = count - 1;
                            if (count_2 == last_index && count == 2) {
                                format_text(frame.out_2, tactics_warning_format_3, text_buffer, frame.out);
                            } else if (count_2 == last_index) {
                                format_text(frame.out_2, tactics_warning_format_2, text_buffer, frame.out);
                            } else {
                                format_text(frame.out_2, tactics_warning_format, text_buffer, frame.out);
                            }
                        }
                        strcpy(text_buffer, frame.out_2);
                        if (is_human_club(club) != 0) {
                            ((CompText *)&text)->add_replacement(frame.out, 2012, (s32)person_list);
                        } else {
                            ((CompText *)&text)->add_replacement(frame.out, 2007, (s32)person_list);
                        }
                        count_2++;
                    } while (count_2 < count);
                    if (count > 1) {
                        format_text(frame.out_4, team_confirm_screen_text_39, text_buffer);
                    } else {
                        format_text(frame.out_4, team_confirm_screen_text_40, text_buffer);
                    }
                    if (*(s8 *)(u8 (*)[10000])(s32)frame.out_3 != 0) {
                        strcat(frame.out_3, paragraph_break);
                    }
                    strcat(frame.out_3, frame.out_4);
                }
                if (subs < (s8)((Bits0_4 *)&match->substitute_limits)->field) {
                    write_number_word((u8)(match->substitute_limits & 15), frame.arguments, 200, 1);
                    write_number_word(subs, frame.out_text, 200, 1);
                    if (subs == 0) {
                        format_text(text_buffer, team_confirm_screen_text_41, frame.arguments);
                    } else if (subs == 1) {
                        format_text(text_buffer, team_confirm_screen_text_42, frame.arguments);
                    } else {
                        format_text(text_buffer, team_confirm_screen_text_43, frame.out_text, frame.arguments);
                    }
                    if (*(s8 *)(u8 (*)[10000])(s32)frame.out_3 != 0) {
                        strcat(frame.out_3, paragraph_break);
                    }
                    strcat(frame.out_3, text_buffer);
                }
                if (extra_subs > 0) {
                    write_number_word(extra_subs, frame.arguments, 200, 1);
                    if (extra_subs == 1) {
                        format_text(text_buffer, team_confirm_screen_text_44);
                    } else {
                        format_text(text_buffer, team_confirm_screen_text_45, frame.arguments);
                    }
                    if (*(s8 *)(u8 (*)[10000])(s32)frame.out_3 != 0) {
                        strcat(frame.out_3, paragraph_break);
                    }
                    strcat(frame.out_3, text_buffer);
                }
                format_text(text_buffer, team_confirm_screen_text_46);
                if (*(s8 *)(u8 (*)[10000])(s32)frame.out_3 != 0) {
                    strcat(frame.out_3, paragraph_break);
                }
                strcat(frame.out_3, text_buffer);
                ((CompText *)&text)->set_text(frame.out_3);
                here::fn_005ed200(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
                result = ((Display *)page_displays[current_page].display)->draw_text(100, 555, 790, 590, 2, (char *)&frame.row_data, 1, 0, 1, 0, -1);
                format_text(text_buffer, no_label);
                ((SearchEditSession *)&screens)->add_button(result, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
                format_text(text_buffer, yes_label);
                ((SearchEditSession *)&screens)->add_button(result, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 3, 0);
                return;
            }
        }
    }
    ((CompText *)&text)->set_text(frame.out_3);
    here::fn_005ed200(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
    format_text(text_buffer, ok_label);
    ((Display *)page_displays[current_page].display)->draw_text_box(2, 100, 555, 790, 590, 0, 0, 48, grey_colour, grey_colour, 12, 4, light_grey_colour, text_buffer, 0, 1, 0, -1);
}

// fn_00727c30 exact
s32 click_team_confirm_screen(s32 row)
{
    Club *club;
    club = (Club *)screens.get_page_value(0);
    s32 tactic = screens.get_page_value(2);
    s32 value = row_first_or_usual((u32)&screens, (s16)row);
    if (value != 1) {
        s32 row_2 = row_first_or_usual((u32)&screens, (s16)row);
        if (row_2 != 2) {
            s32 row_3 = row_first_or_usual((u32)&screens, (s16)row);
            if (row_3 != 3) {
                s32 result = run_menubar_action(row);
                if (result == 0) {
                    return follow_screen_link(row);
                }
                return result;
            }
        }
    }
    s32 row_4 = row_first_or_usual((u32)&screens, (s16)row);
    if (row_4 == 3) {
        if (tactics_manager->find_own_player_shirt(club, tactic, 1) < 0 || tactics_manager->find_own_player_shirt(club, tactic, 0) >= 11) {
            s8 best_starter = find_best_starter(club, tactic);
            if (best_starter > -1) {
                tactics_manager->set_captain_from_shirt(club, best_starter, tactic);
            }
        }
    }
    pending_command = 1;
    s32 command_argument_2 = row_first_or_usual((u32)&screens, (s16)row);
    command_argument = command_argument_2;
    return -9;
}

// fn_00727e20 exact
u8 find_best_starter(Club *club, s32 tactic)
{
    char file_type[256];
    char file_name[256];
    Person *player;
    if (club == 0) {
        split_path(match_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x20e1);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    s8 best_index = -1;
    s16 best_score = 0;
    for (s32 i = 0; i < 11; i++) {
        player = tactics_manager->get_selected_player(club, i, tactic);
        if (player != 0) {
            s16 score = rate_captain_suitability(player, 0, club);
            if (best_index == -1 || score > best_score) {
                best_index = i;
                best_score = score;
            }
        }
    }
    return best_index;
}

// fn_00727f00 exact
u32 open_match_wait_screen(Person *person)
{
    char file_type[256];
    char file_name[256];
    if (person == 0) {
        split_path(match_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2113);
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    return screens.open_page_on_seats(person, (u32)draw_match_wait_screen, (char *)(u32)wait_for_other_managers, 0, 0, 0);
}

// fn_00727fa0 exact
void draw_match_wait_screen()
{
    set_background(0);
}

// fn_00727fb0 exact
struct T {
    void send_message_packet(s32, s32, s32, u16);  // fn_00802f80
};

s32 wait_for_other_managers()
{
    s16 count;
    Person *people[16];
    MatchDay *match_day_2;
    Person *person;
    if (get_menubar(0) != 0) {
        match_day_2 = get_menubar(0)->match_day;
        if (match_day_2 != 0) {
            screens.get_seat_people((u32)people, (u32)&count, current_page);
            for (s32 i = 0; i < count; i++) {
                person = people[i];
                if ((s32)person != page_managers[current_page].field_0 && screens.get_person_waiting_flag(person) == 0 && get_menubar(people[i])->match_day == match_day_2) {
                    g_00b77c4a = people[i];
                    return -6;
                }
            }
            if (screens.close_back_to_modal() != 0) {
                format_text(text_buffer, click_continue_button_text_1);
                ((T *)&screens)->send_message_packet((u32)text_buffer, 1, 0, current_page);
                open_match_screen((Person *)page_managers[current_page].field_0, match_day_2);
                return -4;
            }
            return -11;
        }
    }
    return -6;
}

// fn_007280e0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 number_format[];  // g_0098806c
extern "C" u8 points_column_label[];  // g_00990ae8
extern "C" u8 goals_against_column_label[];  // g_00990aec
extern "C" u8 goals_for_column_label[];  // g_00990af0
extern "C" u8 lost_column_label[];  // g_00990af4
extern "C" u8 drawn_column_label[];  // g_00990b14
extern "C" u8 g_00990b18[];
extern "C" u8 games_won_label[];  // g_00990b1c
extern "C" u8 played_column_label[];  // g_00990b3c
extern "C" u8 g_0099c24c[];
extern "C" u8 draw_date_text_format[];  // g_0099c2e8
extern "C" s32 AMERICAN_MAJOR_LEAGUE;  // g_009cf590
extern "C" u8 match_screens_source[];  // g_00a161d4
extern "C" u8 g_00a17b74[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 game_date;  // g_00ae2c90
extern "C" s32 game_date_second_word;  // g_00ae2c94
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 dark_purple_colour;  // g_00ae3192
extern "C" s16 red_colour;  // g_00ae31a8
extern "C" s16 dark_red_colour;  // g_00aebdcc
extern "C" s16 orange_colour;  // g_00aebdd4
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" s16 navy_colour;  // g_00aebe04
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 g_00b67a50;  // match_day
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" u8 text_buffer[];  // g_00de1f64
s32 get_stage_group_name_id(s32);  // fn_004b01d0
void format_stage_name(s32, s32, s32, s32);  // fn_004b4850
s8 uses_alternate_word_form(s32, s32);  // fn_0054d550
s32 get_font_height(s32);  // fn_005e5cd0
void show_message(s32, s32, s32);  // fn_005e8290
void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 get_current_language();  // fn_0066f4d0
void format_text(s32, s32, ...);  // fn_0066f4e0
void count_match_goals(s32, s32, s32);  // fn_00728e90
s32 format_ordinal(s32, s32);  // fn_0090c310
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void set_scroll_line(s32);  // fn_00403320
    s32 fn_0054a3f0();  // weekday
    void format_long_weekday_date(s32, s32, s32);  // fn_0054ba20
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055f990
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void fn_00682200();
    void destroy_league_base();  // fn_00682300
    void fn_00682380(s32, s32);
    s32 get_team_entry(s32);  // fn_006826d0
    void clear_table(s32);  // fn_006827d0
    void add_result_to_table(s32, s32, s32, s32, s32, s32);  // fn_00685f60
    void free_table(s32);  // fn_00687970
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
};

void fn_007280e0(s32 competition, s32 top, s32 left, u32 value)
{
    u8 whole_frame[4960];



    u8 frame__8[328];



    s32 value_2;
    s32 table;
    s16 table_2;
    s32 value_3;
    s32 page_value;
    s32 value_4;
    s32 i;
    s32 row;
    s32 team_entry;
    s32 value_5;
    s32 page_value_2;
    s32 club;
    s8 value_6;
    s32 frame__8_2;
    s8 value_7;
    s32 j;
    s32 value_8;
    TeamEntry *team_entry_2;
    s16 colour_d;
    u8 columns;
    s32 value_9;
    s32 top_2;
    s16 value_10;
    s8 value_11;
    s8 value_12;
    s16 value_13;
    s32 short_form;
    s16 name_id;
    s32 window_colour;
    s32 weekday;
    s16 name_id_2;
    s32 stage_group_name_id;
    s16 value_14;
    s32 frame__8_3;
    u16 value_15;
    u16 value_16;
    s32 value_17;
    s16 value_18;
    s32 page_data;
    s32 day;
    s32 match_day;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s8 value_23;
    s32 value_24;
    *(s8 *)(*(u8 (*)[11])(whole_frame + 0)) = 4;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 1) = 2;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 2) = 16;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 3) = 0;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 4) = 4;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 5) = 4;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 6) = 4;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 7) = 4;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 8) = 4;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 9) = 4;
    *(s8 *)((*(u8 (*)[11])(whole_frame + 0)) + 10) = 4;
    ((T *)(u32)((u8 *)&frame__8 + 88))->fn_00682200();
    short_form = 0;
    if (competition == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)match_screens_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x2192);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        ((T *)(u32)((u8 *)&frame__8 + 88))->destroy_league_base();
        return;
    }
    ((T *)(u32)((u8 *)&frame__8 + 88))->fn_00682380((u32)(*(u8 (*)[256])(whole_frame + 436)), competition);
    ((T *)(u32)(*(u8 (*)[256])(whole_frame + 436)))->destroy_league_base();
    match_day = ((T *)(u32)screens)->get_page_value(0);
    page_data = ((T *)(u32)screens)->get_page_value(14);
    if (page_data == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)match_screens_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x21a4);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        ((T *)(u32)((u8 *)&frame__8 + 88))->destroy_league_base();
        return;
    }
    value_24 = *(s32 *)(match_day + 87);
    if (value_24 != 0 && *(s16 *)(value_24 + 0x8ed0) != 0) {
        day = *(s32 *)(page_data + 4);
        if (day <= *(s32 *)(page_data + 8)) {
            do {
                value_20 = *(s32 *)(g_00b67a50 + 25) + day * 105;
                value_19 = value_20 + 4;
                if (*(s32 *)page_data == *(s32 *)(value_20 + 4)) {
                    value_23 = *(s8 *)(value_19 + 67);
                    if (value_23 != -3) {
                        if (value_23 == -1) {
                            value_22 = *(s32 *)(match_day + 16);
                            memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 36)), (s32 *)value_19, 79);
                            if (*(s32 *)((*(u8 (*)[80])(whole_frame + 36)) + 12) == value_22) {
                                value_21 = *(s32 *)(match_day + 95);
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 67) = *(s8 *)(value_21 + 287);
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 68) = *(s8 *)(value_21 + 1860);
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 75) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 76) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 73) = *(s8 *)(value_21 + 288);
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 74) = *(s8 *)(value_21 + 1861);
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 70) = 0;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 69) = 0;
                                ((T *)(u32)((u8 *)&frame__8 + 88))->add_result_to_table((u32)(*(u8 (*)[80])(whole_frame + 36)), *(s32 *)((u8 *)&frame__8 + 265), *(s32 *)((u8 *)&frame__8 + 150), 1, 0, 0);
                            } else {
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 67) = 0;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 68) = 0;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 75) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 76) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 73) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 74) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 70) = 0;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 36)) + 69) = 0;
                                ((T *)(u32)((u8 *)&frame__8 + 88))->add_result_to_table((u32)(*(u8 (*)[80])(whole_frame + 36)), *(s32 *)((u8 *)&frame__8 + 265), *(s32 *)((u8 *)&frame__8 + 150), 1, 0, 0);
                            }
                        } else {
                            memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 356)), (s32 *)value_19, 79);
                            count_match_goals(match_day, day, (u32)(*(u8 (*)[80])(whole_frame + 356)));
                            ((T *)(u32)((u8 *)&frame__8 + 88))->add_result_to_table((u32)(*(u8 (*)[80])(whole_frame + 356)), *(s32 *)((u8 *)&frame__8 + 265), *(s32 *)((u8 *)&frame__8 + 150), 1, 0, 0);
                        }
                    }
                }
                day++;
            } while (day <= *(s32 *)(page_data + 8));
            short_form = 0;
        }
    }
    ((T *)(u32)((u8 *)&frame__8 + 88))->clear_table(short_form);
    ((T *)(u32)screens)->get_page_value(39);
    page_value_2 = ((T *)(u32)screens)->get_page_value(40);
    ((T *)(u32)screens)->get_page_value(41);
    value_18 = ((League *)competition)->draw_day;
    if (value_18 != -1) {
        Date date(value_18, (s16)(((League *)competition)->draw_year_offset + ((League *)competition)->year));
        frame__8_3 = game_date;
        value_17 = game_date_second_word;
        value_15 = *(u16 *)((u8 *)&date + 2);
        *(s32 *)&frame__8 = frame__8_3;
        *(s32 *)((u8 *)&frame__8 + 4) = value_17;
        value_16 = *(u16 *)((u8 *)&frame__8 + 2);
        if (value_16 < value_15 || value_16 <= value_15 && (s16)frame__8_3 < *(s16 *)&date != short_form) {
            value_14 = ((League *)competition)->competition_name_id;
            if (value_14 != (s16)short_form) {
                stage_group_name_id = get_stage_group_name_id(value_14);
                name_id_2 = stage_group_name_id;
                if (stage_group_name_id == -1) {
                    name_id_2 = ((League *)competition)->competition_name_id;
                }
                format_stage_name((u32)text_buffer, 2000, name_id_2, short_form);
                ((T *)(u32)screens)->draw_label(110, top, 780, top + 35, 2, short_form, 12, 3, yellow_colour, (u32)text_buffer, 1);
                top += 40;
            }
            window_colour = (left - top - 16) / get_font_height(3);
            ((T *)(u32)(u8 *)&date)->format_long_weekday_date((u32)(*(u8 (*)[2000])(whole_frame + 948)), 2000, 255);
            weekday = ((T *)(u32)(u8 *)&date)->fn_0054a3f0();
            format_text((u32)text_buffer, (u32)draw_date_text_format, uses_alternate_word_form(get_current_language(), weekday), (u32)(*(u8 (*)[2000])(whole_frame + 948)));
            draw_formatted_cell(110, top, 780, left, 2, 0, (u8)window_colour, 3, light_grey_colour, (u32)text_buffer, 0);
            ((T *)(u32)((u8 *)&frame__8 + 88))->destroy_league_base();
            return;
        }
    }
    name_id = ((League *)competition)->competition_name_id;
    *(s8 *)&(*(u8 (*)[2000])(whole_frame + 948)) = 0;
    if (name_id != (s16)short_form) {
        format_stage_name((u32)(*(u8 (*)[2000])(whole_frame + 2948)), 2000, name_id, short_form);
    } else {
        format_text((u32)(*(u8 (*)[2000])(whole_frame + 2948)), (u32)g_00a17b74);
    }
    ((T *)(u32)screens)->draw_label(110, top, 780, top + 35, 2, short_form, 12, 3, yellow_colour, (u32)(*(u8 (*)[2000])(whole_frame + 2948)), 1);
    value_10 = ((League *)competition)->team_count;
    top_2 = top + 40;
    if (value_10 <= 8 && ((League *)competition)->times_played > 0 && *(s32 *)(s32)((League *)competition)->competition != AMERICAN_MAJOR_LEAGUE) {
        columns = value_10 + 1;
        if (((League *)competition)->field_be != 0 || ((Bits0_1 *)(competition + 217))->field != 0) {
            columns = value_10 + 2;
        }
        if (((League *)competition)->field_bf != 0) {
            columns++;
        }
        if (((League *)competition)->field_c0 != 0) {
            columns++;
        }
        if (((League *)competition)->field_c1 != 0) {
            columns++;
        }
        value_9 = get_font_height(3) * columns + 16;
    } else {
        value_9 = left - top_2;
        columns = (value_9 - 16) / get_font_height(3);
    }
    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 780, value_9 + top_2, 11, (u32)(*(u8 (*)[11])(whole_frame + 0)), columns, 0, 2, 0, -1);
    format_text((u32)text_buffer, (u32)played_column_label);
    ((T *)(u32)screens)->add_label(table_2, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)games_won_label, (u32)empty_text);
    ((T *)(u32)screens)->add_label(table_2, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    value_13 = ((League *)competition)->field_ab;
    if ((s8)(value_13 & 32) != 0) {
        format_text((u32)text_buffer, (u32)g_00990b18);
        ((T *)(u32)screens)->add_label(table_2, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    } else if ((s8)(value_13 & 1) != 0) {
        format_text((u32)text_buffer, (u32)g_0099c24c);
        ((T *)(u32)screens)->add_label(table_2, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    } else {
        format_text((u32)text_buffer, (u32)drawn_column_label);
        ((T *)(u32)screens)->add_label(table_2, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    }
    format_text((u32)text_buffer, (u32)lost_column_label, (u32)empty_text);
    ((T *)(u32)screens)->add_label(table_2, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)goals_for_column_label);
    ((T *)(u32)screens)->add_label(table_2, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)goals_against_column_label);
    ((T *)(u32)screens)->add_label(table_2, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)points_column_label);
    ((T *)(u32)screens)->add_label(table_2, 10, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    row = 1;
    *(s32 *)(competition + 173) = page_value_2;
    ((T *)competition)->clear_table(0);
    value_4 = (s16)*(s32 *)((u8 *)&frame__8 + 150);
    for (i = 0; i < value_4; i++) {
        value_11 = *(s8 *)((u8 *)&frame__8 + 278);
        if (value_11 == 0 && ((Bits0_1 *)((u8 *)&frame__8 + 305))->field != 0 && i == 1 || value_11 > 0 && i == value_11) {
            colour_d = yellow_colour;
        } else if ((value_12 = *(s8 *)((u8 *)&frame__8 + 279)) > 0 && i == value_12 + value_11) {
            colour_d = orange_colour;
        } else if (*(s8 *)((u8 *)&frame__8 + 280) > 0 && i == value_4 - *(s8 *)((u8 *)&frame__8 + 281) - *(s8 *)((u8 *)&frame__8 + 280)) {
            colour_d = orange_colour;
        } else if (*(s8 *)((u8 *)&frame__8 + 281) > 0 && i == value_4 - *(s8 *)((u8 *)&frame__8 + 281)) {
            colour_d = yellow_colour;
        } else {
            goto go_on_4;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 112, 0, -((s16)*(s32 *)((u8 *)&frame__8 + 150) > (s16)columns ? 22 : 0) + 778, 0, 0, row, 0x6400, colour_d, 0, 0, 0, 0, 0, 0, 0, 0, table_2);
        row++;
    go_on_4:;
        team_entry = ((T *)(u32)((u8 *)&frame__8 + 88))->get_team_entry(i);
        club = (s32)((TeamEntry *)team_entry)->club;
        for (j = 0; j < ((League *)competition)->team_count; j++) {
            team_entry_2 = (TeamEntry *)(((T *)competition)->get_team_entry(j));
            value_8 = (s32)team_entry_2->club;
            *(s32 *)&frame__8 = (s32)team_entry_2;
            if (club == value_8) {
                break;
            }
        }
        if (((League *)competition)->times_played != 0) {
            ((T *)(u32)screens)->add_button(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(((TeamEntry *)team_entry)->position + 1, 3), 7, team_entry);
        } else {
            ((T *)(u32)screens)->add_label(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(((TeamEntry *)team_entry)->position + 1, 3));
        }
        frame__8_2 = *(s32 *)&frame__8;
        *(s8 *)text_buffer = 0;
        value_7 = ((TeamEntry *)team_entry)->position;
        value_6 = *(s8 *)(frame__8_2 + 4);
        if (value_7 < value_6) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x20001, 0, 0, 0, 0, 1, row, 1, dark_red_colour, 0, 12, 0, yellow_colour, 0, 0, 0, 0, table_2);
        } else if (value_7 > value_6) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x40001, 0, 0, 0, 0, 1, row, 1, dark_red_colour, 0, 12, 0, red_colour, 0, 0, 0, 0, table_2);
        }
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            ((T *)(u32)screens)->add_button(table_2, 2, row, 1, 0, 1, 3, yellow_colour, club + 56, 2005, club);
        } else {
            ((T *)(u32)screens)->add_button(table_2, 2, row, 1, 0, 1, 3, light_grey_colour, club + 56, 2005, club);
        }
        value_5 = page_value_2 * 14;
        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(value_5 + team_entry + 17));
        ((T *)(u32)screens)->add_label(table_2, 4, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(value_5 + team_entry + 18));
        ((T *)(u32)screens)->add_label(table_2, 5, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(value_5 + team_entry + 19));
        ((T *)(u32)screens)->add_label(table_2, 6, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(value_5 + team_entry + 20));
        ((T *)(u32)screens)->add_label(table_2, 7, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s16 *)(value_5 + team_entry + 21));
        ((T *)(u32)screens)->add_label(table_2, 8, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s16 *)(value_5 + team_entry + 23));
        ((T *)(u32)screens)->add_label(table_2, 9, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s16 *)(value_5 + team_entry + 25));
        ((T *)(u32)screens)->add_label(table_2, 10, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
        value_4 = (s16)*(s32 *)((u8 *)&frame__8 + 150);
        row++;
    }
    page_value = ((T *)(u32)screens)->get_page_value(37);
    value_3 = (u32)page_displays + current_page * 768;
    if (table_2 != -1) {
        ((T *)(table_2 * 3057 + *(s32 *)value_3 + 4))->set_scroll_line(page_value);
    }
    ((T *)(u32)screens)->set_page_value(38, table_2, 0);
    table = *(s32 *)((u8 *)&frame__8 + 265);
    if (table != 0) {
        ((T *)(u32)((u8 *)&frame__8 + 88))->free_table(table);
    }
    value_2 = *(s32 *)((u8 *)&frame__8 + 274);
    if (value_2 != 0) {
        free_memory(value_2);
    }
    ((T *)(u32)((u8 *)&frame__8 + 88))->destroy_league_base();
}
