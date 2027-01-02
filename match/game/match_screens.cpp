// match_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007165b0 plays
#pragma optimize("p", on)

u32 PlayerMatchStats::get_player_weighted_score(MatchPlayer *player)
{
    if (player != 0 && player == this->field_1a6) {
        return (s32)((this->field_1a2 * 0.01 + 0.75) * (double)(this->field_ff + 5) * 2.5);
    }
    return (s32)(((this->field_1a2 * 0.01 + 0.75) * (double)this->field_ff + 5.0) * 0.5);
}

// fn_00716630 plays alone
#include "game.h"
struct T {
    void add_match_event(s16, s32, s8, s8, s8, s8, s32);  // fn_006d6f70
    u8 apply_temperament_incident(s32);  // fn_00716630
};
#pragma optimize("p", on)
#pragma pack(1)

u8 T::apply_temperament_incident(s32 depth)
{
    struct Frame {
        u8 unused[1];
        s8 incident_severity;
        s8 value_2;
        char text[9];
        u8 unused_2[4];
    } frame;
    MatchPlayer *self = (MatchPlayer *)this;
    MatchPlayer *culprit;
    MatchPlayer *opponent;
    s32 teams_left;
    MatchPlayer *nearby_player;
    MatchEng *repeat_engine;
    Person *level_two_person;
    Person *level_three_person;
    Person *rare_person;
    MatchEng *rare_engine;
    Person *level_four_person;
    MatchEng *level_four_engine;
    s32 event_id = -1;
    frame.value_2 = 0;
    culprit = 0;
    s32 square_address = (s32)self->match_engine + self->pitch_row * 90 + self->pitch_column * 1080 + 0x215e;
    s8 index = 0;
    s32 other_side = self->team_side == 0;
    if (*(s8 *)(other_side + square_address + 88) > 0) {
        do {
            if ((s16)event_id != -1) {
                break;
            }
            opponent = (MatchPlayer *)*(s32 *)(square_address + other_side * 44 + index * 4);
            if (opponent != 0 && opponent->person != 0 && opponent->player != 0) {
                if (self->roll_composure_check(4, opponent) != 0) {
                    s8 level_four_side = opponent->team_side;
                    level_four_engine = self->match_engine;
                    event_id = 0x20e3;
                    frame.text[5] = 49;
                    level_four_engine->adjust_team_ratings(level_four_side, 0x40100000);
                    level_four_person = opponent->person;
                    double level_four_composure = (4.0 - (double)level_four_person->temperament * 0.16) * opponent->composure;
                    opponent->composure = level_four_composure;
                    *(float *)&frame.text[1] = (double)(-(level_four_person->temperament * 2) + 50);
                    if (level_four_composure <= *(float *)&frame.text[1]) {
                        level_four_composure = *(float *)&frame.text[1];
                    }
                    opponent->composure = level_four_composure;
                    if (level_four_composure > 100.0) {
                        *(s32 *)&opponent->composure = 0x42c80000;
                    }
                    culprit = opponent;
                } else if (self->roll_composure_check(3, opponent) != 0) {
                    if (random_below((s8)(self->person->nation->first_language - 8) != 0 ? 300 : 1000) < 10) {
                        s8 rare_side = opponent->team_side;
                        rare_engine = self->match_engine;
                        event_id = 0x2108;
                        frame.text[5] = 97;
                        rare_engine->adjust_team_ratings(rare_side, 0x40200000);
                        rare_person = opponent->person;
                        double rare_composure = (4.0 - (double)rare_person->temperament * 0.16) * opponent->composure;
                        opponent->composure = rare_composure;
                        *(float *)&frame.text[1] = (double)(-(rare_person->temperament * 2) + 50);
                        if (rare_composure <= *(float *)&frame.text[1]) {
                            rare_composure = *(float *)&frame.text[1];
                        }
                        opponent->composure = rare_composure;
                        if (rare_composure > 100.0) {
                            *(s32 *)&opponent->composure = 0x42c80000;
                        }
                    } else {
                        u32 incident_roll = random_below(10);
                        switch ((s32)incident_roll) {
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
                        self->match_engine->adjust_team_ratings(opponent->team_side, 0x40000000);
                        level_three_person = opponent->person;
                        double level_three_composure = (4.0 - (double)level_three_person->temperament * 0.16) * opponent->composure;
                        opponent->composure = level_three_composure;
                        *(float *)&frame.text[1] = (double)(-(level_three_person->temperament * 2) + 50);
                        if (level_three_composure <= *(float *)&frame.text[1]) {
                            level_three_composure = *(float *)&frame.text[1];
                        }
                        opponent->composure = level_three_composure;
                        if (level_three_composure > 100.0) {
                            *(s32 *)&opponent->composure = 0x42c80000;
                        }
                    }
                    culprit = opponent;
                } else if (self->roll_composure_check(2, opponent) != 0) {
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
                    self->match_engine->adjust_team_ratings(opponent->team_side, 0x3f933333);
                    level_two_person = opponent->person;
                    *(s32 *)&frame.text[1] = level_two_person->temperament;
                    double level_two_composure = (3.1 - (double)*(s32 *)&frame.text[1] * 0.1) * opponent->composure;
                    opponent->composure = level_two_composure;
                    *(s32 *)&frame.text[1] = -(level_two_person->temperament * 2) + 50;
                    *(float *)&frame.text[1] = (double)*(s32 *)&frame.text[1];
                    if (level_two_composure <= *(float *)&frame.text[1]) {
                        level_two_composure = *(float *)&frame.text[1];
                    }
                    opponent->composure = level_two_composure;
                    culprit = opponent;
                    if (level_two_composure > 100.0) {
                        *(s32 *)&opponent->composure = 0x42c80000;
                        culprit = opponent;
                    }
                }
            }
            index++;
            other_side = self->team_side == 0;
        } while (index < *(s8 *)(other_side + square_address + 88));
        if (culprit != 0) {
            self->current_action = frame.text[5];
            if ((s8)depth > 1 && random_below(5) != 0) {
                repeat_engine = self->match_engine;
                if (repeat_engine->temperament_incident_count >= random_below(3) + 2) {
                    repeat_engine->commentary->add_match_event(0x210c, repeat_engine, -1, self->team_side, -1, -1, 0);
                    depth = 206;
                }
            }
            if ((s8)depth >= 0) {
                self->match_engine->commentary->add_match_event(event_id, self->match_engine, self->squad_index, self->team_side, culprit->squad_index, culprit->team_side, 0);
            }
            s32 team_offset = 0;
            *(s32 *)&frame.text[1] = 2;
            do {
                nearby_player = (MatchPlayer *)(team_offset + (s32)self->match_engine + 0x4796);
                for (s32 players_left = 20; players_left != 0; players_left--) {
                    s8 position_slot = nearby_player->position_slot;
                    if (position_slot >= 0 && position_slot <= 10 && nearby_player->busy_ticks < 2 && nearby_player != self && nearby_player->roll_composure_check(1, 0) != 0) {
                        nearby_player->move_player_to_square(self->pitch_column, self->pitch_row);
                    }
                    nearby_player = (MatchPlayer *)&nearby_player->markers[4];
                }
                team_offset += 0x22d8;
                teams_left = *(s32 *)&frame.text[1] -= 1;
            } while (teams_left != 0);
            if (self->match_engine->check_tackle_foul(self, culprit, *(s32 *)&frame.text[5], -1, (u32)frame.text, (u32)&frame.incident_severity, (u32)&frame.value_2) != 0) {
                s8 found_entry = -1;
                s8 entry_index = 0;
                if (self->match_engine->temperament_incident_count > 0) {
                    do {
                        s32 entry_base_address = (s32)self->match_engine + entry_index;
                        s32 entry_address = entry_index * 10 + entry_base_address;
                        s32 entry_address_copy = entry_address;
                        if (*(s32 *)(entry_address + 177) == (s32)self) {
                            *(s8 *)(entry_address_copy + 185) += frame.incident_severity;
                            found_entry = entry_index;
                        }
                        entry_index++;
                    } while (entry_index < self->match_engine->temperament_incident_count);
                }
                if (found_entry == -1) {
                    *(s32 *)((s32)self->match_engine + self->match_engine->temperament_incident_count * 11 + 177) = (s32)self;
                    *(s32 *)((s32)self->match_engine + self->match_engine->temperament_incident_count * 11 + 181) = (s32)culprit;
                    *(s8 *)((s32)self->match_engine + self->match_engine->temperament_incident_count * 11 + 187) = frame.text[0];
                    *(s8 *)((s32)self->match_engine + self->match_engine->temperament_incident_count * 11 + 186) = frame.text[5];
                    *(s8 *)((s32)self->match_engine + self->match_engine->temperament_incident_count * 11 + 185) = frame.incident_severity;
                    self->match_engine->temperament_incident_count++;
                }
            }
            if (((s8)depth < 10 && (s8)depth >= 0 || (s8)depth < -40) && self->match_engine->temperament_incident_count < 5) {
                ((T *)culprit)->apply_temperament_incident((s8)(depth + 1));
            }
            return 1;
        }
    }
    return 0;
}

// fn_00716c90 exact
void MatchPlayer::discipline_after_incident()
{
    s8 decision;
    s8 outcome;
    s32 event_id;
    MatchEng *match;
    Club *favourite_staff;
    s8 team_side;
    s32 opposing_club;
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
    this->match_engine->decide_booking(this, (u32)&decision, 6, 0);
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
                opposing_club = *(s32 *)(*(s32 *)fixture_ref + 32);
            } else {
                opposing_club = *(s32 *)(*(s32 *)fixture_ref + 28);
            }
            if (*(s32 *)(opposing_club + 83) != 0) {
                if (team_side == 0) {
                    favourite_staff = (Club *)((s32)match->fixture->away_club);
                } else {
                    favourite_staff = (Club *)((s32)match->fixture->home_club);
                }
                if (favourite_staff->nation->first_language == 8) {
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
    s8 is_square_in_penalty_area(s32, s32, s32);  // fn_006cb960
};
#pragma optimize("p", on)

s8 MatchPlayer::discipline_for_offence(s32 severity)
{
    u8 referee_decision[5];
    s8 event_result;
    MatchEng *match_engine;
    s8 position_check;
    MatchEng *engine_at_restart;
    MatchEng *engine_after_move;
    s8 moved_row;
    s8 raised_row;
    s8 old_row;
    s8 lowered_row;
    s8 team_side;
    Nation *competition_nation;
    Block150 *fixture_competition;
    s8 restart_type;
    s8 restart_row;
    s8 decision_code;
    s32 card_event_id;
    MatchEng *match;
    Club *opposing_club;
    s8 offender_side;
    s32 opposing_club_address;
    s32 fixture_slot_address;
    s32 announce;
    u32 decision_index;
    *(s8 *)referee_decision = 0;
    if (roll_composure_check(5, 0) != 0) {
        if (random_below((s32)(20.0 - this->match_aggression)) == 0 && this->match_aggression >= 5.0) {
            this->match_engine->commentary->add_match_event(0x20db, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
            this->match_engine->decide_booking(this, (u32)referee_decision, 5, severity);
            announce = 0;
        } else {
            announce = 1;
            this->match_engine->commentary->add_match_event(0x20e6, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
            this->match_engine->decide_booking(this, (u32)referee_decision, 3, severity);
        }
    } else if (roll_composure_check(4, 0) != 0) {
        if (random_below((s32)(20.0 - this->match_aggression)) == 0 && this->match_aggression >= 5.0) {
            this->match_engine->commentary->add_match_event(0x20da, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
            this->match_engine->decide_booking(this, (u32)referee_decision, 4, severity);
            announce = 0;
        } else {
            announce = 1;
            this->match_engine->commentary->add_match_event(0x20e6, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
            this->match_engine->decide_booking(this, (u32)referee_decision, 3, severity);
        }
    } else {
        if (roll_composure_check(2, 0) != 0) {
            announce = 1;
            this->match_engine->commentary->add_match_event(0x20e6, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
            this->match_engine->decide_booking(this, (u32)referee_decision, 3, severity);
        } else if (roll_composure_check(2, 0) != 0) {
            this->match_engine->commentary->add_match_event(0x20d8, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
            this->match_engine->decide_booking(this, (u32)referee_decision, 2, severity);
            announce = 0;
        } else {
            announce = 0;
            if (roll_composure_check(1, 0) != 0) {
                this->match_engine->commentary->add_match_event(0x20d8, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
                this->match_engine->decide_booking(this, (u32)referee_decision, 1, severity);
                announce = 0;
            }
        }
    }
    decision_index = *(s8 *)referee_decision - 2;
    switch ((s32)decision_index) {
    case 1:
        card_event_id = 0x1ff7;
        this->match_engine->adjust_team_ratings_around((void *)this, 0x3f400000);
        break;
    case 0:
        card_event_id = 0x1ff9;
        this->match_engine->adjust_team_ratings_around((void *)this, 0x3f59999a);
        break;
    case 2:
        card_event_id = 0x1ff8;
        this->match_engine->adjust_team_ratings_around((void *)this, 0x3f000000);
        break;
    case 7:
        card_event_id = 0x210a;
        this->match_engine->adjust_team_ratings_around((void *)this, 0x3f733333);
        break;
    default:
        goto go_on_2;
    }
    if (random_below(8) != 0 && (s8)announce != 0) {
        if (random_below(3) != 0) {
            match = this->match_engine;
            offender_side = this->team_side;
            fixture_slot_address = (s32)&match->fixture;
            if (offender_side == 0) {
                opposing_club_address = *(s32 *)(*(s32 *)fixture_slot_address + 32);
            } else {
                opposing_club_address = *(s32 *)(*(s32 *)fixture_slot_address + 28);
            }
            if (*(s32 *)(opposing_club_address + 83) != 0) {
                if (offender_side == 0) {
                    opposing_club = (Club *)((s32)match->fixture->away_club);
                } else {
                    opposing_club = (Club *)((s32)match->fixture->home_club);
                }
                if (opposing_club->nation->first_language == 8) {
                    match->commentary->add_match_event(0x20f5, match, 0, 0, -1, -1, 0);
                }
            }
        }
        this->match_engine->commentary->add_match_event(0x2109, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
    }
    this->match_engine->commentary->add_match_event(card_event_id, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
    decision_code = *(s8 *)referee_decision;
    if (decision_code == 3 || decision_code == 4) {
        this->match_engine->remove_player_from_pitch(this, 0);
    }
go_on_2:;
    engine_at_restart = this->match_engine;
    team_side = this->team_side;
    if (engine_at_restart->restart_team == (team_side == 0)) {
        if (*(s8 *)referee_decision != 0) {
            if (*(s8 *)referee_decision != 9) {
                restart_row = engine_at_restart->ball_row;
                if (restart_row > 0) {
                    if (restart_row < 11) {
                        restart_type = engine_at_restart->restart_type;
                        if (restart_type != 6 && restart_type != 7) {
                            return (s32)engine_at_restart;
                        }
                        fixture_competition = (Block150 *)engine_at_restart->fixture->competition;
                        if (fixture_competition != 0) {
                            competition_nation = fixture_competition->nation;
                            if (competition_nation != 0) {
                                if (competition_nation->id == ENGLAND) {
                                    old_row = engine_at_restart->ball_row;
                                    if (team_side != 0) {
                                        lowered_row = old_row - 1;
                                        engine_at_restart->ball_row = lowered_row;
                                        if (lowered_row > 11) {
                                            engine_at_restart->ball_row = 11;
                                        } else if (lowered_row < 0) {
                                            engine_at_restart->ball_row = 0;
                                        }
                                    } else {
                                        raised_row = old_row + 1;
                                        engine_at_restart->ball_row = raised_row;
                                        if (raised_row > 11) {
                                            engine_at_restart->ball_row = 11;
                                        } else if (raised_row < 0) {
                                            engine_at_restart->ball_row = 0;
                                        }
                                    }
                                    this->match_engine->commentary->add_match_event(0x21b9, this->match_engine, -1, (s8)(this->team_side == 0), -1, -1, 0);
                                    engine_after_move = this->match_engine;
                                    moved_row = engine_after_move->ball_row;
                                    *(s8 *)&referee_decision[1] = engine_after_move->ball_column;
                                    position_check = ((T *)engine_after_move)->is_square_in_penalty_area(this->team_side, *(s32 *)&referee_decision[1], moved_row);
                                    if (position_check != 0) {
                                        match_engine = this->match_engine;
                                        event_result = (s32)match_engine;
                                        if (match_engine->restart_type == 6) {
                                            event_result = match_engine->commentary->add_match_event(0x21ba, match_engine, -1, (s8)(this->team_side == 0), -1, -1, 0);
                                        }
                                        this->match_engine->restart_type = 7;
                                        return event_result;
                                    }
                                    return position_check;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return (s32)engine_at_restart;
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
    if (change == 0 && ((MatchPlayer *)this)->match_engine->man_of_match == -1 && (((MatchPlayer *)this)->rating_points <= 0x1d4c || ((MatchPlayer *)this)->rating >= 10)) {
        return 0;
    }
    old_rating = ((MatchPlayer *)this)->rating;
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
    level = ((MatchPlayer *)this)->rating_points;
    if (level >= 0x1d4c) {
        floor_value = (double)new_rating;
        number = (double)level * 0.004 - 20.5;
        if (floor_value <= number) {
            floor_value = number;
        }
        new_rating = (s32)floor_value;
    }
    if (new_rating < 1) {
        ((MatchPlayer *)this)->rating = 1;
        result = old_rating != 1;
        return result;
    }
    if (new_rating > 20) {
        new_rating = 20;
    }
    ((MatchPlayer *)this)->rating = new_rating;
    changed = new_rating != old_rating;
    return changed;
}

// fn_00717400 exact
s16 PlayerMatchStats::get_field_1bc()
{
    return this->field_1bc;
}

// fn_00717410 exact
struct T {
    s32 get_outfield_slot_value(s32);  // fn_006c38c0
};

s32 PlayerMatchStats::get_player_flags()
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

s32 PlayerMatchStats::get_player_other_flags()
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
    s32 get_secondary_slot_value(s32);  // fn_006c38f0
};

s32 PlayerMatchStats::get_secondary_player_flags()
{
    MatchEng *match;
    match = this->match_engine;
    if (match != 0) {
        return ((T *)match)->get_secondary_slot_value((s32)this);
    }
    return 0;
}

// fn_00717470 plays alone
#include "game.h"
struct T {
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    u32 is_event_applicable(s16);  // fn_00717470
};
void before() {}

u32 T::is_event_applicable(s16 event_id)
{
    MatchPlayer *self = (MatchPlayer *)this;
    s8 outfield_slot_value;
    MatchEng *slot_engine;
    MatchEng *flag_engine;
    s32 has_entry;
    s16 match_clock;
    MatchEng *engine;
    u8 value_2;
    s16 rate_clock;
    Date week_ago = ((T *)&game_date)->subtract_days_from_date(7);
    s8 good_topic = 0;
    s8 poor_topic = 0;
    Date month_ago = ((T *)&game_date)->subtract_days_from_date(30);
    if (event_id >= 0x1f40 && event_id <= 0x21e4) {
        engine = self->match_engine;
        if (*(s32 *)((s32)engine + event_id * 4 + self->team_side * 4000 - 0x7ae2) == 0) {
            s32 person = (s32)self->person;
            if (person == 0 || ((Person *)person)->id < person_count) {
                u32 event_offset = event_id - 0x219e;
                switch ((s32)event_offset) {
                case 0:
                    if (self->goals == 0 && self->assists == 0 && self->rating <= 8 && (u8)self->key_passes <= 2) {
                        s32 poor_rating_ceiling = engine->match_clock / 11 * 33 - self->minute_came_on * 33 + 4000;
                        if (poor_rating_ceiling > 0x1964) {
                            poor_rating_ceiling = 0x1964;
                        }
                        if (self->rating_points <= poor_rating_ceiling) {
                            do {
                                if (media_manager->find_media_entry(self->person, self->club, -1, poor_topic, (u32)&week_ago) != 0) {
                                    return 1;
                                }
                                poor_topic++;
                            } while (poor_topic <= 29);
                            s8 later_poor_topic = 30;
                            while (later_poor_topic <= 39) {
                                if (media_manager->find_media_entry(self->person, self->club, -1, later_poor_topic, (u32)&week_ago) != 0) {
                                    return 1;
                                }
                                later_poor_topic++;
                            }
                            return 0;
                        }
                        return 0;
                    }
                    return 0;
                case 19:
                    if (self->goals == 0 && self->assists == 0 && self->rating <= 8 && (u8)self->key_passes <= 2) {
                        s32 rating_ceiling = engine->match_clock / 11 * 33 - self->minute_came_on * 33 + 4000;
                        if (rating_ceiling > 0x1964) {
                            rating_ceiling = 0x1964;
                        }
                        if (self->rating_points <= rating_ceiling && media_manager->find_media_entry((Person *)person, self->club, -1, 52, (u32)&week_ago) != 0) {
                            return 1;
                        }
                        return 0;
                    }
                    return 0;
                case 20:
                    if (self->goals == 0 && self->assists == 0 && self->rating <= 8 && (u8)self->key_passes <= 2) {
                        s32 monthly_rating_ceiling = engine->match_clock / 11 * 33 - self->minute_came_on * 33 + 4000;
                        if (monthly_rating_ceiling > 0x1964) {
                            monthly_rating_ceiling = 0x1964;
                        }
                        if (self->rating_points <= monthly_rating_ceiling && media_manager->find_media_entry((Person *)person, self->club, -1, 51, (u32)&month_ago) != 0) {
                            return 1;
                        }
                        return 0;
                    }
                    return 0;
                case 25:
                    if (self->is_debut != 0 && self->goals == 0 && self->assists == 0 && self->rating <= 8 && (u8)self->key_passes <= 2) {
                        s32 minutes_on = engine->match_clock / 11 - self->minute_came_on;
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
                            if (media_manager->find_media_entry(self->person, self->club, -1, good_topic, (u32)&week_ago) != 0) {
                                return 1;
                            }
                            good_topic++;
                        } while (good_topic <= 29);
                        return 0;
                    }
                    return 0;
                case 2:
                    if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(person + 62), (Person *)*(s32 *)(person + 66)) < 90 || self->rating_points <= random_below(2000) + 0x1b58) {
                        return 0;
                    }
                    has_entry = media_manager->has_pending_media_entry(self->person);
                    break;
                case 3:
                    if (self != engine->pass_receiver || engine->previous_passer == 0 || self->shots <= 4 || self->shot_power <= 250) {
                        return 0;
                    }
                    rate_clock = engine->match_clock;
                    if ((rate_clock / 11 - self->minute_came_on) / self->shots >= random_below(6) + 12) {
                        return 0;
                    }
                    has_entry = media_manager->find_media_entry(self->person, self->club, -1, 82, (u32)&week_ago);
                    break;
                case 4:
                    if (self != engine->pass_receiver || engine->previous_passer == 0) {
                        return 0;
                    }
                    value_2 = self->shots;
                    if (value_2 >= 3 || value_2 <= 0) {
                        return 0;
                    }
                    match_clock = engine->match_clock;
                    if (match_clock / 11 <= random_below(25) + 50 || (self->match_engine->match_clock / 11 - self->minute_came_on) / self->shots <= 30) {
                        return 0;
                    }
                    has_entry = media_manager->find_media_entry(self->person, self->club, -1, 82, (u32)&week_ago);
                    break;
                case 18:
                    if (self->rating_points <= random_below(1000) + 0x1f40) {
                        return 0;
                    }
                    has_entry = media_manager->find_media_entry(self->person, self->club, -1, 52, (u32)&week_ago);
                    break;
                case 21:
                    if (self->rating_points <= random_below(1000) + 0x1f40) {
                        return 0;
                    }
                    has_entry = media_manager->find_media_entry(self->person, self->club, -1, 51, (u32)&month_ago);
                    break;
                case 22:
                    if (self->rating_points >= random_below(2000) + 0x1b58) {
                        s8 topic = 40;
                        while (topic <= 59) {
                            if (media_manager->find_media_entry(self->person, self->club, -1, topic, (u32)&week_ago) != 0) {
                                return 1;
                            }
                            topic++;
                        }
                        return 0;
                    }
                    return 0;
                case 23:
                    if (self->rating_points > random_below(1000) + 0x1f40 && self->is_debut != 0) {
                        return 1;
                    }
                    return 0;
                case 24:
                    if (self->rating_points > random_below(2000) + 0x1c52 && self->goals == 1) {
                        flag_engine = self->match_engine;
                        if (flag_engine->match_clock / 11 - self->minute_came_on > 65 && self->is_debut != 0) {
                            *(s32 *)(self->team_side * 4000 + (s32)flag_engine + 3058) = 1;
                            return 1;
                        }
                        return 0;
                    }
                    return 0;
                case 26:
                    if (self->rating_points < 0x1964 && self->dirtiness > random_below(3)) {
                        slot_engine = self->match_engine;
                        if (slot_engine != 0) {
                            outfield_slot_value = slot_engine->get_outfield_slot_value(self);
                        } else {
                            outfield_slot_value = 0;
                        }
                        if ((s8)(outfield_slot_value & 4) != 0 && self->player->defender > random_below(4) + 15 && self->goals == 0 && self->rating < random_below(6)) {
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
                if (has_entry != 0) {
                    return 1;
                }
                return 0;
            }
        }
    }
    return 0;
}

// fn_00717c70 exact
s8 MatchPlayer::has_both_flag_sets()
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
            other_flags = match->get_secondary_slot_value(this);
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
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    s32 is_minor_competition(s32);  // fn_007e6f20
};
#pragma pack(1)
namespace here {
    s32 get_time_of_day_name(s32, s32);  // fn_0054d040
    s8 get_language_word_form(s32);  // fn_0054d130
    s32 get_font_height(s32);  // fn_005e5cd0
}

s32 draw_competition_day_screen()
{
    struct Frame {
        u8 unused[4];
        char row[16];
        u8 unused_2[4];
        char fixture_columns[9];
        u8 unused_3[11];
        s32 text_colour;
        u8 unused_4[8];
        s32 background_colour;
        char out[100];
    } frame;
    s32 *day_page_values;
    Person *home_human_manager;
    Club *home_current_manager;
    Competition *competition;
    s16 *previous_match;
    MatchDay *grouped_match_day;
    s32 next_group_index;
    s32 *group_entry;
    s16 group_area;
    s32 *competition_entry;
    Competition *competition_base;
    char *text;
    char *time_name;
    char *later_time_name;
    char *empty_time_name;
    char *later_empty_time_name;
    MatchDay *match_day_3;
    char *reserve_lookup_result;
    frame.fixture_columns[0] = 3;
    frame.fixture_columns[1] = 2;
    frame.fixture_columns[2] = 18;
    frame.fixture_columns[3] = 1;
    frame.fixture_columns[4] = 4;
    frame.fixture_columns[5] = 1;
    frame.fixture_columns[6] = 18;
    frame.fixture_columns[7] = 2;
    frame.fixture_columns[8] = 3;
    day_page_values = (s32 *)screens.get_page_value(1);
    competition = &competitions[*day_page_values];
    set_competition_background(competition, 0, 0);
    get_competition_colours(competition, (u32)&frame.text_colour, (u32)&frame.background_colour);
    s32 competition_id = competition->id;
    if (competition_id == FRIENDLY && day_page_values[2] > day_page_values[1]) {
        format_text(text_buffer, friendlies_competition_text);
    } else if (competition_id == RESERVE && day_page_values[2] > day_page_values[1]) {
        format_text(text_buffer, reserves_competition_text);
    } else {
        strcpy(text_buffer, competition->name);
    }
    screens.draw_title_bar(frame.background_colour, frame.text_colour, text_buffer);
    if (friendly_manager->is_friendly_competition(competition) == 0) {
        reserve_lookup_result = (char *)((T *)reserve_fixture_manager)->is_minor_competition((s32)competition);
        if (reserve_lookup_result == 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 125, 10, 790, 70, (s32)reserve_lookup_result, (s32)reserve_lookup_result, 1, (s32)reserve_lookup_result, (s32)reserve_lookup_result, 12, 7, (s32)reserve_lookup_result, reserve_lookup_result, (s32)reserve_lookup_result, 2000, (s32)competition, -1);
        }
    }
    draw_menubar(4, 0);
    s32 first_day_index = day_page_values[1];
    match_day_3 = match_day;
    s32 last_day_address = (s32)(day_page_values + 2);
    if (*(s8 *)(*(s32 *)(first_day_index * 105 + match_day_3->matches) + 67) == -1) {
        if (*(s32 *)last_day_address > first_day_index) {
            later_empty_time_name = (char *)here::get_time_of_day_name(match_day_3->mode, 1);
            s8 later_empty_word_form = here::get_language_word_form(match_day->mode);
            format_text(text_buffer, competition_day_screen_text_1, here::get_language_word_form(match_day->mode), later_empty_word_form, later_empty_time_name);
        } else {
            empty_time_name = (char *)here::get_time_of_day_name(match_day_3->mode, 1);
            s8 empty_word_form = here::get_language_word_form(match_day->mode);
            format_text(text_buffer, competition_day_screen_text_2, here::get_language_word_form(match_day->mode), empty_word_form, empty_time_name);
        }
    } else if (*(s32 *)last_day_address > first_day_index) {
        later_time_name = (char *)here::get_time_of_day_name(match_day_3->mode, 1);
        s8 later_word_form = here::get_language_word_form(match_day->mode);
        format_text(text_buffer, competition_day_screen_text_3, here::get_language_word_form(match_day->mode), later_word_form, later_time_name);
    } else {
        time_name = (char *)here::get_time_of_day_name(match_day_3->mode, 1);
        s8 time_word_form = here::get_language_word_form(match_day->mode);
        format_text(text_buffer, competition_day_screen_text_4, here::get_language_word_form(match_day->mode), time_word_form, time_name);
    }
    screens.draw_heading(text_buffer, 1);
    if ((s32)match_day->competition_section_count > 1) {
        s32 tab_row_area = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, frame.background_colour, 12, 1, frame.text_colour, 0, 0, 0));
        grouped_match_day = match_day;
        *(s32 *)&frame.row[4] = tab_row_area;
        *(s32 *)&frame.row[12] = 0;
        s32 group_count = grouped_match_day->nation_section_count;
        if (group_count > 0) {
            *(s32 *)&frame.row[8] = 0;
            do {
                group_entry = (s32 *)(grouped_match_day->nation_sections + *(s32 *)&frame.row[8]);
                if (group_count == 1) {
                    group_area = *(s32 *)&frame.row[4];
                } else {
                    s32 nation_index = *group_entry;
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
                    if (group_entry[5] != 0) {
                        group_area = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, black_colour, 1, 1, light_grey_colour, text_buffer, 0, 0, 0, *(s32 *)&frame.row[4]));
                    } else {
                        group_area = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, *(s32 *)&frame.row[4]));
                    }
                }
                s32 entry_index = group_entry[1];
                if (entry_index <= group_entry[2]) {
                    do {
                        competition_base = competitions;
                        competition_entry = (s32 *)(match_day->competition_sections + entry_index * 84);
                        s32 competition_offset = *competition_entry * 107;
                        s32 entry_competition_id = ((Competition *)(competition_offset + (s32)competition_base))->id;
                        Competition *competition_record = (Competition *)(competition_offset + (s32)competition_base);
                        if (entry_competition_id == FRIENDLY && competition_entry[2] > competition_entry[1]) {
                            format_text(text_buffer, friendlies_competition_text);
                        } else if (entry_competition_id == RESERVE && competition_entry[2] > competition_entry[1]) {
                            format_text(text_buffer, reserves_competition_text);
                        } else {
                            strcpy(text_buffer, (char *)((s32)competition_record + 56));
                        }
                        if (competition_entry[4] != 0) {
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, black_colour, 1, 1, light_grey_colour, text_buffer, 0, 1, (s32)competition_entry, group_area);
                        } else {
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, (s32)competition_entry, group_area);
                        }
                        entry_index++;
                    } while (entry_index <= group_entry[2]);
                }
                grouped_match_day = match_day;
                next_group_index = *(s32 *)&frame.row[12] + 1;
                group_count = grouped_match_day->nation_section_count;
                s32 next_offset = *(s32 *)&frame.row[8] + 24;
                *(s32 *)&frame.row[12] = next_group_index;
                *(s32 *)&frame.row[8] = next_offset;
            } while (next_group_index < group_count);
        }
    }
    s32 top = 145;
    if (friendly_manager->is_friendly_competition(competition) == 0) {
        top = 145;
        if (((T *)reserve_fixture_manager)->is_minor_competition((s32)competition) == 0) {
            format_text(text_buffer, competition_day_screen_text_6);
            screens.draw_button(655, 145, 780, 165, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 2000, (s32)competition);
            top = 170;
        }
    }
    frame.row[12] = (-top + 519) / here::get_font_height(3);
    s32 visible_lines = *(s32 *)&frame.row[12];
    s32 list_area = ((T *)page_displays[current_page].display)->create_area(110, top, 780, 535, 9, (u32)frame.fixture_columns, visible_lines, 0, 2, 0, -1);
    previous_match = 0;
    *(s32 *)frame.row = 0;
    s32 day_index = day_page_values[1];
    s32 last_day_index = day_page_values[2];
    *(s32 *)&frame.row[4] = -1;
    if (day_index <= last_day_index) {
        *(s32 *)&frame.row[8] = day_index * 105;
        do {
            MatchFixture *match = (MatchFixture *)*(s32 *)(match_day->matches + *(s32 *)&frame.row[8]);
            if ((previous_match == 0 || match->stage_name_id != previous_match[25] || match->round_name_id != previous_match[24]) && (match->stage_name_id != 0 || match->round_name_id != 0)) {
                if (previous_match != 0) {
                    ((SearchEditSession *)&screens)->add_label(list_area, 0, *(s32 *)frame.row, 1, 0, 1, 1, light_grey_colour, 0);
                    *(s32 *)frame.row += 1;
                }
                format_stage_and_round(match->stage_name_id, match->round_name_id, text_buffer, 2000, 0);
                s32 label_right = get_text_width(3, text_buffer) + 115;
                if (label_right >= 753) {
                    label_right = 753;
                }
                if (((T *)reserve_fixture_manager)->is_minor_competition((s32)competition) == 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 115, 0, label_right, 0, 0, *(s32 *)frame.row, 1, 0, 0, 1, 3, yellow_colour, text_buffer, 0, 2021, (match->competition->id * 2048 | (u16)(match->stage_name_id & 2047)) * 2048 | (u16)(match->round_name_id & 2047), list_area);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(1, 115, 0, label_right, 0, 0, *(s32 *)frame.row, 1, 0, 0, 1, 3, yellow_colour, text_buffer, 0, 0, 0, list_area);
                }
                s16 heading_colour = yellow_colour;
                s32 heading_row = *(s32 *)frame.row += 1;
                ((Display *)page_displays[current_page].display)->draw_text_box(1, 115, 0, label_right, 0, 0, heading_row, 0xc400, heading_colour, 0, 0, 0, 0, 0, 0, 0, 0, list_area);
                visible_lines = *(s32 *)&frame.row[12];
                *(s32 *)frame.row += 1;
            }
            home_current_manager = (Club *)is_managed_by_current_human(match->home_club, 0, 1);
            if (home_current_manager == 0 && is_managed_by_current_human(match->away_club, home_current_manager, 1) == 0) {
                if (*(s32 *)&frame.row[4] == -1) {
                    home_human_manager = (Person *)is_managed_by_human(match->home_club, 0, 1, 0, 0);
                    if (home_human_manager != 0 || is_managed_by_human(match->away_club, (s32)home_human_manager, 1, home_human_manager, (s32)home_human_manager) != 0) {
                        *(s32 *)&frame.row[4] = *(s32 *)frame.row;
                    }
                }
            } else {
                *(s32 *)&frame.row[4] = *(s32 *)frame.row;
            }
            draw_fixture_row_comp_screens(match, list_area, (u32)frame.row, 2);
            day_index++;
            *(s32 *)&frame.row[8] += 105;
            previous_match = (s16 *)match;
        } while (day_index <= day_page_values[2]);
    }
    s32 own_row = *(s32 *)&frame.row[4];
    s32 is_on_newest_page = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_on_newest_page == 0);
    if (screens.get_page_value(4) != 0) {
        if (own_row > -1) {
            s32 scroll_target = own_row - ((u8)visible_lines >> 1);
            if ((s16)list_area != -1) {
                ((Area *)(page_displays[current_page].display + (s16)list_area * 3057 + 4))->set_scroll_line(scroll_target > 0 ? scroll_target : 0);
            }
            screens.set_page_value(3, (s16)list_area, 0);
        } else {
            s32 stored_scroll_line = screens.get_page_value(2);
            if ((s16)list_area != -1) {
                ((Area *)(page_displays[current_page].display + (s16)list_area * 3057 + 4))->set_scroll_line(stored_scroll_line);
            }
            screens.set_page_value(3, (s16)list_area, 0);
        }
        screens.set_page_value(4, 0, 0);
    } else {
        s32 unchanged_scroll_line = screens.get_page_value(2);
        if ((s16)list_area != -1) {
            ((Area *)(page_displays[current_page].display + (s16)list_area * 3057 + 4))->set_scroll_line(unchanged_scroll_line);
        }
        screens.set_page_value(3, (s16)list_area, 0);
    }
    day_page_values[current_page + 5] = 1;
    return (s32)day_page_values;
}

// fn_00718930 exact alone
#include "match.h"

extern "C" u8 page_managers[];
void open_league_progress_screen(s32);  // fn_0049b830
void open_competition_day_screen(s32, s32);  // fn_00717cc0
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
struct T {
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    s32 get_list_first_line(s32);  // fn_00803320
};

struct Screen {
    u8 p0[0x382a];
    s16 cur;
    u8 p1[0x262000];
    s32 row_a(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba966) : 0; }
    s32 row_b(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba9a6) : 0; }
    s16 row_usual(s16 id) { s16 v = 0; v |= (s16)row_a(id); return v != 0 ? v : *(s16 *)((u8 *)this + 0x26278e); }
};
extern "C" Screen screens;
s32 click_competition_day_screen(s32 row)  // fn_00718930
{
    if ((s16)row != -1) {
        ((T *)&screens)->set_page_value(2, ((T *)&screens)->get_list_first_line(((T *)&screens)->get_page_value(3)), 0);
    }
    s32 row_choice = screens.row_usual((s16)row);
    if (row_choice == 1) {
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
    s32 is_minor_competition(s32);  // fn_007e6f20
    s16 add_button(s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_008040a0
    s16 add_label(s32, s32, s32, s32, s16, s32, s16, s16, s32);  // fn_00804100
};
struct PageTabObject { u8 body[0xd4]; PageTabObject(); ~PageTabObject() {} };  // fn_004568f0_005a53c0
extern "C" void __stdcall destroy_object_array(s32, s32, s32, s32);  // fn_009462bb
#pragma pack(1)
namespace here {
    void destroy_rows();  // fn_00453c10
    void get_club_colours(s32, s32, s32, s32);  // fn_0053b640
    void draw_two_row_page_tabs(s32, s32, s32, s32, s32, s32);  // fn_005ed780
    void draw_live_league_table(s32, s32, s32);  // fn_007280e0
}
void before() {}

void draw_match_screen()
{
    struct Frame {
        u8 unused[4];
        s32 content_bottom;
        char top[16];
        char text[8];
        s32 colour;
        u8 unused_2[8];
        s32 continue_colour;
        u8 unused_3[5312];
    } frame;
    s32 commentary_area;
    MatchEvents *match_events;
    s32 shown_match;
    MatchReportSheet *stats;
    Stadium *stadium;
    City *city;
    League *child_stage;
    s8 child_stage_index;
    s32 competition_id;
    char *competition_list;
    u32 tab_case_index;
    s32 tab;
    s32 last_entry_index;
    s32 entry_offset;
    Club *club;
    s32 tab_entry_kind;
    MatchEvents *events;
    Display *display;
    s16 fifth_speed_button;
    s16 fourth_speed_button;
    s16 third_speed_button;
    u32 speed_case_offset;
    s16 speed_menu_button;
    s32 second_speed_button;
    s32 first_speed_button;
    s16 side_column;
    Person *home_human_manager;
    Person *away_current_manager;
    Club *home_current_manager;
    Club *away_club;
    Club *highlighted_club;
    Club *home_club;
    s16 continue_button;
    s16 arrow_row;
    s16 side_panel_area;
    char *panel_picture_path;
    s8 home_aggregate;
    s32 away_club_address;
    s32 away_is_national_team;
    u8 home_goals;
    s32 home_club_address;
    s32 home_is_national_team;
    s32 background_shown;
    Stadium *background_stadium;
    s32 live_match_state;
    s16 shown_page;
    s8 view_state;
    char *page_value;
    PageTabObject tab_entries[25];
    get_menubar(0)->field_ea = 1;
    if (screens.get_page_value(29) != 0) {
        page_value = (char *)screens.get_page_value(29);
        if (page_value != 0) {
            destroy_object_array((s32)(page_value + 287), 1573, 2, (u32)here::destroy_rows);
            delete_object((s32)page_value);
        }
        screens.set_page_value(29, 0, 0);
    }
    shown_match = screens.get_page_value(0);
    view_state = screens.get_page_value(1);
    frame.top[12] = view_state;
    frame.top[7] = screens.get_page_value(2);
    *(s32 *)&frame.text[4] = screens.get_page_value(21);
    screens.get_page_value(14);
    if (view_state == 1) {
        set_background(0);
    } else {
        shown_page = current_page;
        live_match_state = *(s32 *)(shown_match + 91);
        stats = (MatchReportSheet *)*(s32 *)(shown_match + 95);
        *(s32 *)&frame.top[8] = live_match_state;
        if (*(s32 *)(live_match_state + shown_page * 4 + 197) == -911) {
            *(s32 *)(live_match_state + shown_page * 4 + 197) = 0;
            *(s8 *)(live_match_state + 264) -= 1;
        }
        background_stadium = (Stadium *)*(s32 *)(shown_match + 28);
        if (background_stadium == 0 || set_stadium_background(background_stadium, 0, 1) == 0) {
            background_shown = set_competition_background((Competition *)*(s32 *)(shown_match + 24), 0, 1);
            if (background_shown == 0) {
                set_club_background((Club *)*(s32 *)(shown_match + 32), background_shown, 1);
                show_random_background();
            }
        }
        here::get_club_colours(*(s32 *)(shown_match + 32), stats->field_152, (u32)frame.text, (u32)&frame.colour);
        if (*(s8 *)(shown_match + 68) != 0) {
            print_to_text(text_buffer, text_format, (s32)((Club *)*(s32 *)(shown_match + 32))->short_name);
        } else {
            home_is_national_team = is_national_team((Club *)*(s32 *)(shown_match + 32));
            home_club_address = shown_match + 32;
            if (home_is_national_team != 0) {
                format_text(text_buffer, match_screen_text_1, *(s8 *)(*(s32 *)home_club_address + 55), *(s8 *)(*(s32 *)home_club_address + 55), *(s32 *)home_club_address + 4);
            } else {
                format_text(text_buffer, match_screen_text_2, *(s8 *)(*(s32 *)home_club_address + 82), *(s8 *)(*(s32 *)home_club_address + 82), *(s32 *)home_club_address + 56);
            }
        }
        screens.draw_label(100, 10, 444, 70, 48, frame.colour, 1, 7, *(s32 *)frame.text, text_buffer, 1);
        screens.draw_button(100, 10, 444, 70, 1, 0, 1, 7, 0, 0, 1, *(s32 *)(shown_match + 32));
        home_goals = stats->home_goals;
        if (home_goals == 253) {
            print_to_text(text_buffer, player_position_text_2);
        } else {
            print_to_text(text_buffer, number_format, home_goals);
        }
        screens.draw_label(399, 15, 439, 65, 48, light_grey_colour, 12, 6, black_colour, text_buffer, 1);
        here::get_club_colours(*(s32 *)(shown_match + 36), stats->field_777, (u32)frame.text, (u32)&frame.colour);
        if (*(s8 *)(shown_match + 69) != 0) {
            print_to_text(text_buffer, text_format, (s32)((Club *)*(s32 *)(shown_match + 36))->short_name);
        } else {
            away_is_national_team = is_national_team((Club *)*(s32 *)(shown_match + 36));
            away_club_address = shown_match + 36;
            if (away_is_national_team != 0) {
                format_text(text_buffer, match_screen_text_1, *(s8 *)(*(s32 *)away_club_address + 55), *(s8 *)(*(s32 *)away_club_address + 55), *(s32 *)away_club_address + 4);
            } else {
                format_text(text_buffer, match_screen_text_2, *(s8 *)(*(s32 *)away_club_address + 82), *(s8 *)(*(s32 *)away_club_address + 82), *(s32 *)away_club_address + 56);
            }
        }
        screens.draw_label(446, 10, 790, 70, 48, frame.colour, 1, 7, *(s32 *)frame.text, text_buffer, 1);
        screens.draw_button(446, 10, 790, 70, 1, 0, 1, 7, 0, 0, 1, *(s32 *)(shown_match + 36));
        if (stats->home_goals == -3) {
            print_to_text(text_buffer, player_position_text_2);
        } else {
            print_to_text(text_buffer, number_format, *(u8 *)((s32)stats + 1860));
        }
        screens.draw_label(745, 15, 785, 65, 48, light_grey_colour, 12, 6, black_colour, text_buffer, 1);
        home_aggregate = *(s8 *)(shown_match + 79);
        if (home_aggregate > -1) {
            if (*(s8 *)(shown_match + 103) != 2) {
                format_text(text_buffer, aggregate_score_format, home_aggregate + (u8)stats->home_goals, *(u8 *)((s32)stats + 1860) + *(s8 *)(shown_match + 80));
            } else {
                format_text(text_buffer, aggregate_score_format, home_aggregate, *(s8 *)(shown_match + 80));
            }
            screens.draw_label(451, 55, 740, 65, 1, 0, 64, 1, *(s32 *)frame.text, text_buffer, 1);
        }
        side_panel_area = ((Display *)page_displays[current_page].display)->create_area(0, 0, 89, 599, 1, 0, 1, 0, 1, 0, -1);
        panel_picture_path = build_file_path(extra_data_folder, match_screen_text_3);
        ((Display *)page_displays[current_page].display)->draw_text_box(1024, 0, 0, 0, 0, 0, 0, 1, 0, 0, 12, 1, 0, panel_picture_path, 0, 0, 0, side_panel_area);
        side_column = ((Display *)page_displays[current_page].display)->create_area(5, 10, 85, 590, 1, 0, 13, 0, 1, 0, -1);
        print_to_text(text_buffer, number_format, stats->current_minute);
        screens.set_page_value(3, ((T *)&screens)->add_label(side_column, 0, 0, 0x1061, 0, 12, 5, yellow_colour, (u32)text_buffer), 0);
        arrow_row = ((Display *)page_displays[current_page].display)->create_area(5, 10, 85, 590, 2, 0, 13, 0, 1, 0, -1);
        if (current_font != -1) {
            print_to_text(text_buffer, character_format, 40);
            ((SearchEditSession *)&screens)->add_button(arrow_row, 0, 1, 0x1021, 0, 12, 0, yellow_colour, text_buffer, -2, 0);
        } else {
            ((SearchEditSession *)&screens)->add_button(arrow_row, 0, 1, 0x1021, 0, 12, 1, light_grey_colour, back_button_text, -2, 0);
        }
        if (current_font != -1) {
            print_to_text(text_buffer, character_format, 41);
            ((SearchEditSession *)&screens)->add_button(arrow_row, 1, 1, 0x1021, 0, 12, 0, yellow_colour, text_buffer, -3, 0);
        } else {
            ((SearchEditSession *)&screens)->add_button(arrow_row, 1, 1, 0x1021, 0, 12, 1, light_grey_colour, forward_button_text, -3, 0);
        }
        get_continue_button_text(*(s32 *)&frame.top[12], *(s32 *)&frame.top[8], text_buffer, 2000, (u32)&frame.continue_colour);
        *(s16 *)&frame.top[8] = light_grey_colour;
        continue_button = ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 2, frame.continue_colour, 0, 0, 12, 1, *(s32 *)&frame.top[8], text_buffer, 0, 2, 0, side_column);
        screens.set_page_value(4, continue_button, 0);
        format_text(text_buffer, club_name_format_2, ((Club *)*(s32 *)(shown_match + 32))->short_name_gender, ((Club *)*(s32 *)(shown_match + 32))->short_name_gender, (s32)((Club *)*(s32 *)(shown_match + 32))->short_name);
        home_club = (Club *)*(s32 *)(shown_match + 32);
        highlighted_club = (Club *)*(s32 *)&frame.text[4];
        if (home_club == highlighted_club) {
            tab_entry_kind = 3;
            screens.set_page_value(5, ((T *)&screens)->add_button(side_column, 0, 3, 0x1061, 0, 12, 1, light_grey_colour, (u32)text_buffer, 1, (s32)home_club), 0);
        } else {
            tab_entry_kind = 3;
            screens.set_page_value(5, ((T *)&screens)->add_button(side_column, 0, 3, 0x1021, 0, 12, 1, light_grey_colour, (u32)text_buffer, 1, (s32)home_club), 0);
        }
        format_text(text_buffer, club_name_format_2, ((Club *)*(s32 *)(shown_match + 36))->short_name_gender, ((Club *)*(s32 *)(shown_match + 36))->short_name_gender, (s32)((Club *)*(s32 *)(shown_match + 36))->short_name);
        away_club = (Club *)*(s32 *)(shown_match + 36);
        if (away_club == highlighted_club) {
            screens.set_page_value(6, ((T *)&screens)->add_button(side_column, 0, 4, 0x1061, 0, 12, 1, light_grey_colour, (u32)text_buffer, 1, (s32)away_club), 0);
        } else {
            screens.set_page_value(6, ((T *)&screens)->add_button(side_column, 0, 4, 0x1021, 0, 12, 1, light_grey_colour, (u32)text_buffer, 1, (s32)away_club), 0);
        }
        home_current_manager = (Club *)is_managed_by_current_human((Club *)*(s32 *)(shown_match + 32), 0, 1);
        if (home_current_manager == 0) {
            away_current_manager = (Person *)is_managed_by_current_human((Club *)*(s32 *)(shown_match + 36), home_current_manager, 1);
            if (away_current_manager == 0) {
                home_human_manager = (Person *)is_managed_by_human((Club *)*(s32 *)(shown_match + 32), (s32)away_current_manager, 1, away_current_manager, (s32)away_current_manager);
                if (home_human_manager != 0 || is_managed_by_human((Club *)*(s32 *)(shown_match + 36), (s32)home_human_manager, 1, home_human_manager, (s32)home_human_manager) != 0) {
                    goto go_on_2;
                }
            }
        }
        format_text(text_buffer, match_screen_text_4);
        *(s16 *)&frame.text[4] = light_grey_colour;
        speed_menu_button = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(130, 0, 0, 0, 0, 0, 5, 0x1021, 0, 0, 12, 1, *(s32 *)&frame.text[4], text_buffer, 0, 0, 0, side_column));
        format_text(text_buffer, match_screen_text_5);
        if (human_managers->get_manager_short_setting(0) == 20) {
            first_speed_button = ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 20, speed_menu_button);
        } else {
            first_speed_button = ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 20, speed_menu_button);
        }
        *(s32 *)&frame.top[12] = first_speed_button;
        format_text(text_buffer, match_screen_text_6);
        if (human_managers->get_manager_short_setting(0) == 55) {
            second_speed_button = ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 55, speed_menu_button);
        } else {
            second_speed_button = ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 55, speed_menu_button);
        }
        *(s32 *)&frame.top[8] = second_speed_button;
        format_text(text_buffer, match_screen_text_7, empty_text);
        if (human_managers->get_manager_short_setting(0) == 90) {
            third_speed_button = ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 90, speed_menu_button);
        } else {
            third_speed_button = ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 90, speed_menu_button);
        }
        format_text(text_buffer, match_screen_text_8);
        if (human_managers->get_manager_short_setting(0) == 125) {
            fourth_speed_button = ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 125, speed_menu_button);
        } else {
            fourth_speed_button = ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 125, speed_menu_button);
        }
        format_text(text_buffer, match_screen_text_9);
        if (human_managers->get_manager_short_setting(0) == 150) {
            fifth_speed_button = ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 150, speed_menu_button);
        } else {
            fifth_speed_button = ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 150, speed_menu_button);
        }
        speed_case_offset = human_managers->get_manager_short_setting(0) - 20;
        switch ((s32)speed_case_offset) {
        case 0:
            display = (Display *)page_displays[current_page].display;
            display->hotkey_result = fifth_speed_button;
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
            display->hotkey_result = third_speed_button;
            break;
        case 130:
            display = (Display *)page_displays[current_page].display;
            display->hotkey_result = fourth_speed_button;
            break;
        default:
            display = (Display *)page_displays[current_page].display;
            display->hotkey_result = fifth_speed_button;
            break;
        }
        display->hotkey = 32;
        events = (MatchEvents *)*(s32 *)(*(s32 *)(shown_match + 87) + 0x8f7a);
        events->field_2db0 = human_managers->get_manager_short_setting(0);
        tab_entry_kind = 3;
    go_on_2:;
        get_menubar(0)->menubar_mode = 3;
        format_text((char *)((u8 *)&tab_entries + 4), match_screen_text_10);
        *(s32 *)((u8 *)&tab_entries + 204) = tab_entry_kind;
        *(s32 *)((u8 *)&tab_entries + 208) = 1;
        format_text((char *)((u8 *)&tab_entries + 216), match_screen_text_11);
        *(s32 *)((u8 *)&tab_entries + 416) = tab_entry_kind;
        *(s32 *)((u8 *)&tab_entries + 420) = 2;
        format_text((char *)((u8 *)&tab_entries + 428), match_screen_text_12);
        *(s32 *)((u8 *)&tab_entries + 628) = tab_entry_kind;
        *(s32 *)((u8 *)&tab_entries + 632) = tab_entry_kind;
        format_text((char *)((u8 *)&tab_entries + 640), match_screen_text_13);
        *(s32 *)((u8 *)&tab_entries + 840) = tab_entry_kind;
        *(s32 *)((u8 *)&tab_entries + 844) = 4;
        format_text((char *)((u8 *)&tab_entries + 852), club_name_format, ((Club *)*(s32 *)(shown_match + 32))->short_name_gender, ((Club *)*(s32 *)(shown_match + 32))->short_name_gender, (s32)((Club *)*(s32 *)(shown_match + 32))->short_name);
        *(s32 *)((u8 *)&tab_entries + 1052) = tab_entry_kind;
        *(s32 *)((u8 *)&tab_entries + 1056) = 6;
        format_text((char *)((u8 *)&tab_entries + 1064), match_screen_text_14);
        *(s32 *)((u8 *)&tab_entries + 1264) = tab_entry_kind;
        *(s32 *)((u8 *)&tab_entries + 1268) = 7;
        format_text((char *)((u8 *)&tab_entries + 1276), match_screen_text_15, empty_text);
        competition_list = (char *)competition_objects;
        *(s32 *)((u8 *)&tab_entries + 1476) = tab_entry_kind;
        *(s32 *)((u8 *)&tab_entries + 1480) = 8;
        competition_id = *(s32 *)(shown_match + 4);
        child_stage = (League *)((s32 *)competition_list)[competition_id];
        if (child_stage != 0) {
            if (competition_id == AMERICAN_MAJOR_LEAGUE) {
                if (*(s8 *)(shown_match + 70) < 2) {
                    club = (Club *)*(s32 *)(shown_match + 36);
                    if ((s32)club->manager != page_managers[current_page].manager) {
                        club = (Club *)*(s32 *)(shown_match + 32);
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
                    last_entry_index = 7;
                    goto go_on_3;
                }
            } else {
                child_stage_index = *(s8 *)(shown_match + 70);
                if (child_stage_index != -1) {
                    child_stage = (League *)((s32 *)child_stage->child_stages)[child_stage_index];
                }
            }
            last_entry_index = 7;
            if (child_stage != 0) {
                last_entry_index = 7;
                if (child_stage->stage_type == 2) {
                    last_entry_index = 7;
                    if (((T *)reserve_fixture_manager)->is_minor_competition((s32)child_stage->competition) == 0) {
                        format_text((char *)((u8 *)&tab_entries + 1488), competition_table_view_text_5);
                        *(s32 *)((u8 *)&tab_entries + 1688) = 3;
                        *(s32 *)((u8 *)&tab_entries + 1692) = 10;
                        last_entry_index = 8;
                    }
                }
            }
        } else {
            child_stage = 0;
            last_entry_index = 7;
        }
    go_on_3:;
        entry_offset = last_entry_index * 212;
        format_text((char *)((u32)((u8 *)&tab_entries + 4) + entry_offset), club_name_format, ((Club *)*(s32 *)(shown_match + 36))->short_name_gender, ((Club *)*(s32 *)(shown_match + 36))->short_name_gender, (s32)((Club *)*(s32 *)(shown_match + 36))->short_name);
        *(s32 *)((u32)((u8 *)&tab_entries + 204) + entry_offset) = 3;
        *(s32 *)((u32)((u8 *)&tab_entries + 208) + entry_offset) = 9;
        tab = frame.top[7];
        *(s32 *)frame.top = 80;
        frame.content_bottom = 545;
        here::draw_two_row_page_tabs((u32)&tab_entries, last_entry_index + 1, tab, (u32)frame.top, (u32)&frame.content_bottom, 0);
        screens.set_page_value(8, -1, 0);
        tab_case_index = tab - 1;
        switch ((s32)tab_case_index) {
        case 9:
            here::draw_live_league_table((s32)child_stage, *(s32 *)frame.top, frame.content_bottom);
            break;
        case 0:
            draw_match_overview((u32)frame.top, (u32)&frame.content_bottom);
            break;
        case 1:
            draw_match_stats((u32)frame.top, (u32)&frame.content_bottom);
            break;
        case 2:
            draw_action_zones((u32)frame.top, (u32)&frame.content_bottom);
            break;
        case 3:
            draw_match_report((u32)frame.top, (u32)&frame.content_bottom);
            break;
        case 5:
            draw_team_stats(0, (u32)frame.top, (u32)&frame.content_bottom);
            break;
        case 6:
            draw_player_ratings((u32)frame.top, (u32)&frame.content_bottom);
            break;
        case 7:
            draw_latest_scores((u32)frame.top, (u32)&frame.content_bottom);
            break;
        case 8:
            draw_team_stats(1, (u32)frame.top, (u32)&frame.content_bottom);
            break;
        default:
            ;
        }
        stadium = (Stadium *)*(s32 *)(shown_match + 28);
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
                match_events = (MatchEvents *)*(s32 *)(*(s32 *)(shown_match + 87) + 0x8f7a);
                commentary_area = screens.draw_label(100, 555, 790, 590, 1, 0, 12, 3, 0, 0, 1);
                match_events->show_commentary_line((Block113 *)*(s32 *)(*(s32 *)(shown_match + 91) + 1), stats, *(s32 *)(shown_match + 4), commentary_area, 690, 0, 3, 0);
                screens.set_page_value(8, (s16)commentary_area, 0);
            } else {
                screens.set_page_value(8, (s16)screens.draw_label(100, 555, 790, 590, 1, 0, 12, 3, 0, 0, 1), 0);
            }
        }
    }
}

// fn_0071a240 plays alone
#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};
namespace here {
    void get_continue_button_text(s32, s32, s32, s32, s32);  // fn_00725a70
}

s32 click_match_screen(s32 row)
{
    s32 button_colour;
    s32 ninth_view_result;
    s32 latest_scores_result;
    Block50 *ratings_fixture;
    s32 team_stats_result;
    Block50 *substitutes_fixture;
    s32 live_progress;
    Fixture *live_fixture;
    s32 zone_row_offset;
    s32 zone_row_address;
    s32 zone_display;
    s16 zone_widget_id;
    s32 zone_widget_value;
    Block50 *zones_fixture;
    s8 screen_state;
    Block50 *stats_fixture;
    s32 overview_flags;
    Block50 *overview_fixture;
    u32 view_tab_case;
    s8 view_tab;
    s32 leaving_ready_address;
    s32 click_row_offset;
    s32 tab_entry_address;
    s32 tab_display;
    s16 tab_widget_id;
    s32 tab_widget_value;
    s32 forced;
    s32 resume_ready_address;
    s32 toggle_ready_address;
    s16 click_widget_id;
    s32 click_widget_value;
    Club *club;
    Club *chosen_club;
    Club *final_away_club;
    MatchFixture *final_away_fixture;
    MatchEng *match;
    Club *final_home_club;
    MatchFixture *final_home_fixture;
    Club *event_away_club;
    MatchFixture *event_away_fixture;
    Club *event_home_club;
    MatchFixture *event_home_fixture;
    s32 clicked_row_address;
    s16 away_button_control;
    Club *button_away_club;
    MatchFixture *button_away_fixture;
    s16 home_button_control;
    s32 button_home_club;
    MatchFixture *button_home_fixture;
    s32 view;
    s8 live_fixture_state;
    s32 tactics_home_club;
    MatchFixture *tactics_home_fixture;
    s8 match_period;
    s32 tactics_ready_address;
    s32 seat_person_id;
    Person *person;
    s16 selected_widget_id;
    s32 selected_widget_value;
    Person *away_tactics_shown;
    Person *home_tactics_shown;
    s8 match_period_2;
    s16 status_control;
    s32 stop_ready_address;
    s32 commentary_control;
    Block113 *commentary_event;
    s16 event_code;
    s32 commentary;
    MatchReportSheet *match_report;
    s16 clock_control;
    s8 state_before_holiday;
    s32 holiday_ready_address;
    u8 current_speed_setting;
    s32 chosen_speed_setting;
    s32 row_command;
    if (is_resuming_page == 0) {
        live_fixture = (Fixture *)(screens.get_page_value(0));
        screen_state = screens.get_page_value(1);
        view_tab = screens.get_page_value(2);
        clock_control = screens.get_page_value(3);
        status_control = screens.get_page_value(4);
        home_button_control = screens.get_page_value(5);
        away_button_control = screens.get_page_value(6);
        commentary_control = screens.get_page_value(8);
        chosen_club = (Club *)screens.get_page_value(21);
        live_progress = (s32)live_fixture->live_progress;
        if (((LiveMatchProgress *)live_progress)->field_119 == 0) {
            if (screen_state == 1) {
                if ((s32)live_fixture->match_engine == 0) {
                    match_day->watch_or_skip_match(live_fixture);
                }
                if ((s32)live_fixture->match_engine != 0) {
                    screens.set_page_value(1, 2, 0);
                    return -11;
                }
                return 0;
            }
            match = live_fixture->match_engine;
            match_report = (MatchReportSheet *)(s32)live_fixture->match_record;
            row_command = row_first_or_usual((u32)&screens, (s16)row);
            if (row_command == 12) {
                chosen_speed_setting = row_second((u32)&screens, (s16)row);
                match->commentary->speed_setting = chosen_speed_setting;
            }
            current_speed_setting = match->commentary->speed_setting;
            if (current_speed_setting != (u16)human_managers->get_manager_short_setting(0)) {
                human_managers->set_manager_short_setting((u8)match->commentary->speed_setting, 0);
                return -11;
            }
            has_match_advanced = 0;
            is_match_redraw_needed = 0;
            has_match_view_changed = 0;
            if ((s16)row == -1) {
                if (page_managers[current_page].manager != 0) {
                    state_before_holiday = screen_state;
                    if (human_managers->get_holiday_value(0) != 0) {
                        if (screen_state != 2 && screen_state != 3) {
                            state_before_holiday = screen_state;
                            if (screen_state == 5) {
                                screens.close_progress_bar(-1);
                                return -9;
                            }
                        } else {
                            forced = 1;
                            screen_state = 4;
                            screens.set_page_value(1, 4, 0);
                            holiday_ready_address = live_progress + current_page * 4 + 197;
                            if (*(s32 *)(live_progress + current_page * 4 + 197) != 0) {
                                *(s32 *)holiday_ready_address = 0;
                                ((LiveMatchProgress *)live_progress)->pause_count -= 1;
                            }
                            live_fixture->match_state = 1;
                            is_match_redraw_needed = 1;
                            goto go_on;
                        }
                    }
                } else {
                    state_before_holiday = screen_state;
                }
                if (state_before_holiday != 4) {
                    forced = 1;
                    goto go_on_2;
                }
                forced = 1;
                go_on:;
                if (match_day->step_live_match(live_fixture) != 0) {
                    if (((Bits0_1 *)live_progress)->field != 0) {
                        is_match_redraw_needed = forced;
                    }
                    if ((s8)(*(s8 *)live_progress & 2) != 0) {
                        is_match_redraw_needed = forced;
                    }
                    if ((s8)(*(s8 *)live_progress & 4) != 0 && is_match_redraw_needed == 0) {
                        print_to_text(text_buffer, number_format, match_report->current_minute);
                        screens.send_control_text(clock_control, text_buffer);
                        has_match_view_changed = forced;
                    }
                    if ((s8)(*(s8 *)live_progress & 8) != 0) {
                        if (is_match_redraw_needed == 0) {
                            commentary = (s32)match->commentary;
                            if (view_tab == 1 && match_report->has_shootout == 0) {
                                ((MatchEvents *)commentary)->show_commentary_line((Block113 *)*(s32 *)(live_progress + 1), match_report, match->fixture->fixture_type, commentary_control, 610, 1, 5, 0);
                            } else {
                                ((MatchEvents *)commentary)->show_commentary_line((Block113 *)*(s32 *)(live_progress + 1), match_report, match->fixture->fixture_type, commentary_control, 690, 0, 3, (s8)(view_tab == 5));
                            }
                            has_match_view_changed = 1;
                        }
                        screens.set_page_value(7, 1, 0);
                        commentary_event = (Block113 *)*(s32 *)(live_progress + 1);
                        event_code = commentary_event->field_0;
                        if (event_code == 0x1ff8 || event_code == 0x1ff7 || event_code == 0x1ff5 || event_code == 0x1ff6 || event_code == 0x1f56) {
                            event_home_fixture = match->fixture;
                            if (event_home_fixture != 0) {
                                event_home_club = event_home_fixture->home_club;
                                if (event_home_club != 0 && commentary_event->team_side == 0 && is_managed_by_human(event_home_club, 0, 1, 0, 0) != 0) {
                                    if (screens.find_person_seat(get_acting_manager(event_home_club)) == current_page) {
                                        screens.set_page_value(21, (s32)event_home_club, 0);
                                        chosen_club = event_home_club;
                                    }
                                }
                            }
                            event_away_fixture = match->fixture;
                            if (event_away_fixture != 0) {
                                event_away_club = event_away_fixture->away_club;
                                if (event_away_club != 0 && ((Block113 *)*(s32 *)(live_progress + 1))->team_side == 1 && is_managed_by_human(event_away_club, 0, 1, 0, 0) != 0) {
                                    if (screens.find_person_seat(get_acting_manager(event_away_club)) == current_page) {
                                        screens.set_page_value(21, (s32)event_away_club, 0);
                                        chosen_club = event_away_club;
                                    }
                                }
                            }
                        }
                    } else if (screens.get_page_value(7) != 0) {
                        if (is_match_redraw_needed == 0) {
                            screens.send_control_integer(commentary_control, forced);
                            screens.send_control_text(commentary_control, empty_text);
                            has_match_view_changed = forced;
                        }
                        screens.set_page_value(7, 0, 0);
                    }
                    if ((s8)(*(s8 *)live_progress & 32) != 0) {
                        screen_state = 3;
                        screens.set_page_value(1, 3, 0);
                        stop_ready_address = live_progress + current_page * 4 + 197;
                        if (*(s32 *)(live_progress + current_page * 4 + 197) == 0) {
                            *(s32 *)stop_ready_address = 1;
                            ((LiveMatchProgress *)live_progress)->pause_count += 1;
                        }
                        is_match_redraw_needed = 1;
                    }
                    if ((s8)(*(s8 *)live_progress & 64) != 0) {
                        screen_state = 5;
                        screens.set_page_value(1, 5, 0);
                        is_match_redraw_needed = 1;
                    }
                    has_match_advanced = 1;
                    forced = 1;
                }
                go_on_2:;
                if (((LiveMatchProgress *)live_progress)->pause_count != 0 && *(s32 *)(live_progress + current_page * 4 + 197) == 0) {
                    if (screens.get_page_value(36) == 0) {
                        if (is_match_redraw_needed == 0) {
                            here::get_continue_button_text(screen_state, live_progress, (u32)text_buffer, 2000, (u32)&button_colour);
                            screens.send_control_integer(status_control, button_colour);
                            screens.send_control_text(status_control, text_buffer);
                            has_match_view_changed = forced;
                        }
                        screens.set_page_value(36, forced, 0);
                    }
                } else if (screens.get_page_value(36) != 0) {
                    if (is_match_redraw_needed == 0) {
                        here::get_continue_button_text(screen_state, live_progress, (u32)text_buffer, 2000, (u32)&button_colour);
                        screens.send_control_integer(status_control, button_colour);
                        screens.send_control_text(status_control, text_buffer);
                        has_match_view_changed = forced;
                    }
                    screens.set_page_value(36, 0, 0);
                }
                if (chosen_club == 0) {
                    match_period_2 = match->match_period;
                    if (match_period_2 != 1 && match_period_2 != 4) {
                        goto otherwise_2;
                    }
                    final_home_fixture = match->fixture;
                    if (final_home_fixture != 0) {
                        final_home_club = final_home_fixture->home_club;
                        if (final_home_club != 0) {
                            home_tactics_shown = (Person *)screens.get_page_value(47);
                            if (home_tactics_shown == 0 && is_managed_by_human(final_home_club, (s32)home_tactics_shown, forced, home_tactics_shown, (s32)home_tactics_shown) != 0) {
                                if (screens.find_person_seat(get_acting_manager(final_home_club)) == current_page) {
                                    screens.set_page_value(21, (s32)final_home_club, 0);
                                    chosen_club = final_home_club;
                                }
                            }
                        }
                    }
                    final_away_fixture = match->fixture;
                    if (final_away_fixture != 0) {
                        final_away_club = final_away_fixture->away_club;
                        if (final_away_club != 0) {
                            away_tactics_shown = (Person *)screens.get_page_value(48);
                            if (away_tactics_shown == 0 && is_managed_by_human(final_away_club, (s32)away_tactics_shown, 1, away_tactics_shown, (s32)away_tactics_shown) != 0) {
                                if (screens.find_person_seat(get_acting_manager(final_away_club)) == current_page) {
                                    screens.set_page_value(21, (s32)final_away_club, 0);
                                    chosen_club = final_away_club;
                                }
                            }
                        }
                    }
                    if (chosen_club != 0) {
                        forced = 1;
                    } else {
                        goto otherwise_2;
                    }
                }
                club = chosen_club;
            } else {
                clicked_row_address = page_displays[current_page].display + (s16)row * 396;
                selected_widget_value = *(s32 *)(clicked_row_address + 0xba966);
                selected_widget_id = selected_widget_value;
                if ((s16)selected_widget_value == 0) {
                    selected_widget_id = fallback_widget_id;
                }
                forced = 1;
                if (selected_widget_id != 1) {
                    goto go_on_4;
                }
                club = (Club *)*(s32 *)(clicked_row_address + 0xba9a6);
            }
            if (screens.get_page_value(7) == 0 && match->restart_type != 0) {
                if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    person = (Person *)page_managers[current_page].manager;
                    if (get_acting_manager(club) != person) {
                        seat_person_id = page_managers[current_page].manager;
                        screens.swap_seat_people(seat_person_id, get_acting_manager(club));
                    }
                }
                if ((s32)club != (s32)live_fixture->away_club || live_fixture->away_goals != 0) {
                    view = 0;
                    if ((s32)club == (s32)live_fixture->day_away_club) {
                        view = 0;
                        if (live_fixture->away_is_first_team == 0) {
                            view = 1;
                        }
                    }
                } else {
                    view = 1;
                }
                screens.set_page_value(21, 0, 0);
                tactics_ready_address = live_progress + current_page * 4 + 197;
                if (*(s32 *)(live_progress + current_page * 4 + 197) == 0) {
                    *(s32 *)tactics_ready_address = 1;
                    ((LiveMatchProgress *)live_progress)->pause_count += 1;
                }
                get_menubar(0)->field_ea = 0;
                match_period = match->match_period;
                if ((match_period == 1 || match_period == 4) && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    if (screens.find_person_seat(get_acting_manager(club)) == current_page) {
                        tactics_home_fixture = match->fixture;
                        if (tactics_home_fixture != 0) {
                            tactics_home_club = (s32)tactics_home_fixture->home_club;
                        } else {
                            tactics_home_club = 0;
                        }
                        if ((s32)club == tactics_home_club) {
                            screens.set_page_value(47, 1, 0);
                        } else {
                            screens.set_page_value(48, 1, 0);
                        }
                        open_tactics_screen(club, view, match, 0, -1, 1);
                        return -4;
                    }
                }
                live_fixture_state = live_fixture->match_state;
                if (live_fixture_state != -1 && live_fixture_state != 1 && live_fixture_state != 4) {
                    open_tactics_screen(club, view, match, 0, -1, 0);
                    return -4;
                }
                open_tactics_screen(club, view, match, 1, -1, 0);
                return -4;
            }
            if (club != chosen_club) {
                if (is_match_redraw_needed == 0) {
                    button_home_fixture = match->fixture;
                    if (button_home_fixture != 0) {
                        button_home_club = (s32)button_home_fixture->home_club;
                    } else {
                        button_home_club = 0;
                    }
                    if (button_home_club == (s32)club) {
                        screens.send_control_integer(home_button_control, 0x1061);
                    } else {
                        screens.send_control_integer(home_button_control, 0x1021);
                    }
                    button_away_fixture = match->fixture;
                    if (button_away_fixture != 0) {
                        button_away_club = button_away_fixture->away_club;
                    } else {
                        button_away_club = 0;
                    }
                    if (button_away_club == club) {
                        screens.send_control_integer(away_button_control, 0x1061);
                    } else {
                        screens.send_control_integer(away_button_control, 0x1021);
                    }
                    has_match_view_changed = forced;
                }
                screens.set_page_value(21, (s32)club, 0);
            }
            if ((s16)row != -1) {
                go_on_4:;
                click_row_offset = (s16)row * 396;
                click_widget_value = *(s32 *)(page_displays[current_page].display + click_row_offset + 0xba966);
                click_widget_id = click_widget_value;
                if ((s16)click_widget_value == 0) {
                    click_widget_id = fallback_widget_id;
                }
                if (click_widget_id == 2) {
                    if (screen_state != 2 && screen_state != 3) {
                        if (screen_state == 4) {
                            toggle_ready_address = live_progress + current_page * 4 + 197;
                            if (*(s32 *)(live_progress + current_page * 4 + 197) == 0) {
                                *(s32 *)toggle_ready_address = forced;
                                ((LiveMatchProgress *)live_progress)->pause_count += 1;
                            } else {
                                *(s32 *)toggle_ready_address = 0;
                                ((LiveMatchProgress *)live_progress)->pause_count -= 1;
                            }
                            is_match_redraw_needed = forced;
                        } else if (screen_state == 5) {
                            screens.close_progress_bar(-1);
                            return -9;
                        }
                    } else {
                        screen_state = 4;
                        screens.set_page_value(forced, 4, 0);
                        resume_ready_address = live_progress + current_page * 4 + 197;
                        if (*(s32 *)(live_progress + current_page * 4 + 197) != 0) {
                            *(s32 *)resume_ready_address = 0;
                            ((LiveMatchProgress *)live_progress)->pause_count -= 1;
                        }
                        live_fixture->match_state = 1;
                        is_match_redraw_needed = forced;
                    }
                }
                if ((s16)row != -1) {
                    tab_display = page_displays[current_page].display;
                    tab_widget_value = *(s32 *)(tab_display + click_row_offset + 0xba966);
                    tab_widget_id = tab_widget_value;
                    tab_entry_address = tab_display + click_row_offset;
                    if ((s16)tab_widget_value == 0) {
                        tab_widget_id = fallback_widget_id;
                    }
                    if (tab_widget_id == 3 && *(s32 *)(tab_entry_address + 0xba9a6) != screens.get_page_value(2)) {
                        screens.set_page_value(2, *(s32 *)(page_displays[current_page].display + click_row_offset + 0xba9a6), 0);
                        is_match_redraw_needed = 1;
                    }
                }
            }
            otherwise_2:;
            if (follow_screen_link(row) == -4) {
                leaving_ready_address = live_progress + current_page * 4 + 197;
                if (*(s32 *)(live_progress + current_page * 4 + 197) == 0) {
                    *(s32 *)leaving_ready_address = -911;
                    ((LiveMatchProgress *)live_progress)->pause_count += 1;
                }
                get_menubar(0)->field_ea = 0;
                return -4;
            }
            view_tab_case = view_tab - 1;
            switch ((s32)view_tab_case) {
            case 0:
                overview_fixture = (Block50 *)screens.get_page_value(0);
                if (has_match_advanced != 0) {
                    overview_flags = overview_fixture->live_progress;
                    if ((s8)(*(s8 *)overview_flags & 32) != 0) {
                        is_match_redraw_needed = 1;
                    }
                    if ((s8)(*(s8 *)overview_flags & 16) != 0) {
                        is_match_redraw_needed = 1;
                    }
                    if ((s8)(*(s8 *)overview_flags & 4) != 0) {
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
                stats_fixture = (Block50 *)screens.get_page_value(0);
                if (has_match_advanced != 0 && (s8)(*(s8 *)stats_fixture->live_progress & 4) != 0) {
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
                screens.set_page_value(37, screens.get_list_first_line(screens.get_page_value(38)), 0);
                if (screen_state != 5) {
                    if ((s8)(*(s8 *)live_progress & 4) == 0) {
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
                zones_fixture = (Block50 *)screens.get_page_value(0);
                if (has_match_advanced != 0 && (s8)(*(s8 *)zones_fixture->live_progress & 4) != 0 && is_match_redraw_needed == 0) {
                    update_action_zones();
                    has_match_view_changed = 1;
                }
                if ((s16)row != -1) {
                    zone_row_offset = (s16)row * 396;
                    zone_display = page_displays[current_page].display;
                    zone_widget_value = *(s32 *)(zone_display + zone_row_offset + 0xba966);
                    zone_widget_id = zone_widget_value;
                    zone_row_address = zone_display + zone_row_offset;
                    if ((s16)zone_widget_value == 0) {
                        zone_widget_id = fallback_widget_id;
                    }
                    if (zone_widget_id == 4 && *(s32 *)(zone_row_address + 0xba9a6) != screens.get_page_value(10)) {
                        screens.set_page_value(10, *(s32 *)(page_displays[current_page].display + zone_row_offset + 0xba9a6), 0);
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
                substitutes_fixture = (Block50 *)screens.get_page_value(0);
                if (has_match_advanced != 0) {
                    if ((s8)(*(s8 *)substitutes_fixture->live_progress & 32) == 0) {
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
                team_stats_result = click_team_stats(row);
                if (team_stats_result != 0) {
                    return team_stats_result;
                }
                if (is_match_redraw_needed == 0) {
                    if (has_match_view_changed != 0) {
                        screens.send_refresh_packet(0, 0);
                    }
                    return 0;
                }
                return -11;
            case 6:
                ratings_fixture = (Block50 *)screens.get_page_value(0);
                if (has_match_advanced != 0 && (s8)(*(s8 *)ratings_fixture->live_progress & 4) != 0) {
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
                latest_scores_result = click_latest_scores(row);
                if (latest_scores_result != 0) {
                    return latest_scores_result;
                }
                if (is_match_redraw_needed == 0) {
                    if (has_match_view_changed != 0) {
                        screens.send_refresh_packet(0, 0);
                    }
                    return 0;
                }
                return -11;
            case 8:
                ninth_view_result = click_team_stats(row);
                if (ninth_view_result == 0) {
                    if (is_match_redraw_needed == 0) {
                        if (has_match_view_changed != 0) {
                            screens.send_refresh_packet(0, 0);
                        }
                        return 0;
                    }
                    return -11;
                }
                return ninth_view_result;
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
    void do_nothing_at_all();  // fn_005a8f60
};

void close_match_screen()
{
    ClubScreens *popup;
    char *report;
    if (screens.get_page_value(45) != 0) {
        report = (char *)screens.get_page_value(45);
        if (report != 0) {
            ((T *)report)->do_nothing_at_all();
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
    s32 pick_title_colour(s32);  // fn_00839590
}

void draw_latest_scores_screen()
{
    TransferOffer *competition_index = (TransferOffer *)*(s32 *)screens.get_page_value(14);
    set_competition_background(&competitions[(s32)competition_index], 0, 0);
    format_text(text_buffer, match_screen_text_15, empty_text);
    screens.draw_title_bar(here::pick_title_colour(0), here::pick_title_colour(1), text_buffer);
    draw_menubar(4, 0);
    s32 left = 80;
    s32 bottom = 535;
    draw_latest_scores((u32)&left, (u32)&bottom);
    add_back_next_buttons(screens.is_first_page(0) == 0, screens.is_newest_page() == 0);
}

// fn_0071b3d0 exact
namespace here {
    s32 get_tick_count();  // fn_0090c510
}

s32 click_latest_scores_screen(s32 row)
{
    if (is_resuming_page == 0) {
        has_match_advanced = 0;
        is_match_redraw_needed = 0;
        has_match_view_changed = 0;
        if (match_day->live_match->match_state != 2 && page_managers[current_page].manager != 0 && human_managers->get_holiday_value(0) != 0) {
            human_managers->set_manager_stored_value(here::get_tick_count(), 0);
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
struct PageTabObject { u8 body[0xd4]; PageTabObject(); ~PageTabObject() {} };  // fn_004568f0_005a53c0
struct RowsObject { u8 body[0x625]; RowsObject(); ~RowsObject(); };  // fn_00453c30_00453c10
extern "C" void __stdcall destroy_object_array(s32, s32, s32, s32);  // fn_009462bb
struct New0 { u8 gap[0x11f]; RowsObject items[2]; u8 rest[0x11]; New0() {} };
#pragma pack(1)
namespace here {
    void destroy_rows();  // fn_00453c10
    void get_club_colours(s32, s32, s32, s32);  // fn_0053b640
    void draw_two_row_page_tabs(s32, s32, s32, s32, s32, s32);  // fn_005ed780
}
void before() {}

void draw_past_match_screen()
{
    struct Frame {
        s32 content_top;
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
    PageTabObject values[25];
    if (screens.get_page_value(29) != 0) {
        page_value = (char *)screens.get_page_value(29);
        if (page_value != 0) {
            destroy_object_array((s32)(page_value + 287), 1573, 2, (u32)here::destroy_rows);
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
        if (match_stats->read_match_stats_record(club, (MatchReportSheet *)stats) == 0) {
            REPORT_ERROR(match_screens_source, 2330);
            if (stats != 0) {
                destroy_object_array((s32)(stats + 287), 1573, 2, (u32)here::destroy_rows);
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
    here::get_club_colours((s32)fixture->home_club, stats[338], (u32)&frame.part_c, (u32)&frame.colour);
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
    here::get_club_colours((s32)fixture->away_club, stats[1911], (u32)&frame.part_c, (u32)&frame.colour);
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
    frame.content_top = 80;
    *(s32 *)frame.bottom = 545;
    here::draw_two_row_page_tabs((u32)&values, 7, tab, (u32)&frame.content_top, (u32)frame.bottom, 1);
    s32 is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
    u32 tab_index = tab - 1;
    switch ((s32)tab_index) {
    case 0:
        draw_match_overview((u32)&frame.content_top, (u32)frame.bottom);
        break;
    case 1:
        draw_match_stats((u32)&frame.content_top, (u32)frame.bottom);
        break;
    case 2:
        draw_action_zones((u32)&frame.content_top, (u32)frame.bottom);
        break;
    case 3:
        draw_match_report((u32)&frame.content_top, (u32)frame.bottom);
        break;
    case 4:
        draw_team_stats(0, (u32)&frame.content_top, (u32)frame.bottom);
        break;
    case 5:
        draw_player_ratings((u32)&frame.content_top, (u32)frame.bottom);
        break;
    case 6:
        draw_team_stats(1, (u32)&frame.content_top, (u32)frame.bottom);
        break;
    default:
        ;
    }
}

// fn_0071bdc0 plays
s32 click_past_match_screen(s32 row)
{
    s32 other_stats_result;
    Block50 *ratings_match;
    s32 team_stats_result;
    Block50 *events_match;
    Person *row_value_2;
    Block50 *zones_match;
    Block50 *stats_match;
    Block50 *overview_match;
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
            s32 first_display_address = page_displays[current_page].display;
            s32 first_command_word = *(s32 *)(first_display_address + row_offset + 0xba966);
            s16 first_command = first_command_word;
            s32 first_widget_address = first_display_address + row_offset;
            if ((s16)first_command_word == 0) {
                first_command = fallback_widget_id;
            }
            if (first_command == 1 && *(s32 *)(first_widget_address + 0xba9a6) != screens.get_page_value(2)) {
                screens.set_page_value(2, *(s32 *)(page_displays[current_page].display + row_offset + 0xba9a6), 0);
                is_match_redraw_needed = 1;
            }
            s32 display_address = page_displays[current_page].display;
            s32 widget_address = display_address + row_offset;
            s32 command_word = *(s32 *)(display_address + row_offset + 0xba966);
            s16 command = command_word;
            if ((s16)command_word == 0) {
                command = fallback_widget_id;
            }
            if (command == 2) {
                clicked_club = (Club *)*(s32 *)(widget_address + 0xba9a6);
                if (clicked_club == fixture->home_club) {
                    is_side = fixture->home_is_first_team;
                } else {
                    is_side = fixture->away_is_first_team;
                }
                open_tactics_screen(clicked_club, is_side == 0, 0, 0, club, 0);
                return -4;
            }
            kind = 0;
        }
        u32 tab_index = tab - 1;
        switch ((s32)tab_index) {
        case 0:
            overview_match = (Block50 *)screens.get_page_value(kind);
            if (has_match_advanced != kind) {
                s32 match_flags_address = overview_match->live_progress;
                if ((s8)(*(s8 *)match_flags_address & 32) != 0) {
                    is_match_redraw_needed = 1;
                }
                if ((s8)(*(s8 *)match_flags_address & 16) != 0) {
                    is_match_redraw_needed = 1;
                }
                if ((s8)(*(s8 *)match_flags_address & 4) != 0) {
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
            stats_match = (Block50 *)screens.get_page_value(kind);
            if (has_match_advanced != kind && (s8)(*(s8 *)stats_match->live_progress & 4) != 0) {
                if (is_match_redraw_needed == kind) {
                    update_match_stats();
                    has_match_view_changed = 1;
                } else {
                    return -11;
                }
            }
            break;
        case 2:
            zones_match = (Block50 *)screens.get_page_value(kind);
            if (has_match_advanced != kind && (s8)(*(s8 *)zones_match->live_progress & 4) != 0 && is_match_redraw_needed == kind) {
                update_action_zones();
                has_match_view_changed = 1;
            }
            if ((s16)row != -1) {
                s16 row_command = ((ClubScreens *)page_displays[current_page].display)->get_row_value(row);
                if (row_command == (s16)kind) {
                    row_command = fallback_widget_id;
                }
                if (row_command == 4) {
                    row_value_2 = ((ClubScreens *)page_displays[current_page].display)->get_row_item_data(row);
                    if ((s32)row_value_2 != screens.get_page_value(10)) {
                        screens.set_page_value(10, ((ClubScreens *)&screens)->get_row_data(row), kind);
                        is_match_redraw_needed = 1;
                        return -11;
                    }
                }
            }
            break;
        case 3:
            events_match = (Block50 *)screens.get_page_value(kind);
            if (has_match_advanced != kind && (s8)(*(s8 *)events_match->live_progress & 32) != 0) {
                is_match_redraw_needed = 1;
                return -11;
            }
            break;
        case 4:
            team_stats_result = click_team_stats(row);
            if (team_stats_result != kind) {
                return team_stats_result;
            }
            break;
        case 5:
            ratings_match = (Block50 *)screens.get_page_value(kind);
            if (has_match_advanced != kind && (s8)(*(s8 *)ratings_match->live_progress & 4) != 0) {
                if (is_match_redraw_needed == kind) {
                    update_player_ratings();
                    has_match_view_changed = 1;
                } else {
                    return -11;
                }
            }
            break;
        case 6:
            other_stats_result = click_team_stats(row);
            if (other_stats_result != kind) {
                return other_stats_result;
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
    s32 menubar_result = run_menubar_action(row);
    if (menubar_result == kind) {
        return follow_screen_link(row);
    }
    return menubar_result;
}

// fn_0071c170 exact
struct T {
    void do_nothing_at_all();  // fn_005a8f60
};

void close_past_match_screen()
{
    ClubScreens *stats;
    ClubScreens *popup;
    char *report;
    if (screens.get_page_value(45) != 0) {
        report = (char *)screens.get_page_value(45);
        if (report != 0) {
            ((T *)report)->do_nothing_at_all();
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
    s32 is_minor_competition(s32);  // fn_007e6f20
};
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    void get_club_colours(s32, s32, s32, s32);  // fn_0053b640
    s32 get_font_height(s32);  // fn_005e5cd0
}
void before() {}

void draw_match_overview(s32 top, s32 bottom)
{
    s32 whole_frame[362];
    s32 listed_person_index;
    s32 penalty_heading_row;
    s32 notice_top;
    MatchReportSheet *stats;
    s32 live_match;
    s16 officials_table;
    s32 attendance;
    s16 match_clock;
    s16 referee_index;
    MatchFixture *fixture;
    s32 old_bottom;
    s32 footer_top;
    s32 penalty_event_index;
    s32 row;
    Block60 *penalty_row_counter;
    s16 text_colour;
    s32 column;
    s8 penalty_side;
    s8 *penalty_event;
    s16 events_table;
    s32 penalty_person_offset;
    s32 penalty_person_index;
    s32 penalty_slot_address;
    s32 club_id;
    CompStats *comp_stats;
    char *penalty_common_name;
    s32 *penalty_slot;
    s32 penalty_team_address;
    s32 penalty_slot_offset;
    Club *penalty_second_name;
    Club *penalty_first_name;
    s8 penalty_event_type;
    Block60 *event_row_counter;
    s32 next_penalty_row;
    s32 underline_row;
    s32 heading_row;
    s32 heading_right;
    s32 row_after_spacer;
    s32 longest_column_rows;
    s32 first_column_rows;
    s16 spacer_colour;
    s32 event_number;
    s32 next_event_number;
    s32 *event_done_flag;
    s32 minute_row;
    s32 event_column;
    s8 event_side;
    s32 event_address;
    s32 later_event_number;
    s32 *later_done_flag;
    s32 later_event_address;
    s8 wrapped_event_type;
    s32 wrap_row;
    s8 later_event_type;
    s8 first_event_type;
    s8 later_event_side;
    s16 event_colour;
    s32 event_person_offset;
    s32 event_person_index;
    s32 event_slot_base;
    s32 event_side_offset;
    s32 event_club_id;
    CompStats *comp_stats_2;
    char *event_common_name;
    s32 *event_slot;
    s32 event_team_address;
    s32 event_slot_offset;
    s8 event_player;
    Club *event_second_name;
    Club *event_first_name;
    s8 event_type;
    s32 visible_rows;
    s32 events_top;
    s32 events_bottom;
    s32 title_width;
    s8 shootout_home;
    s32 shootout_away;
    s8 home_later_score;
    s8 arguments_2;
    s32 date_width;
    Date *date;
    s16 colour;
    Stadium *stadium;
    City *city;
    s16 commentary_label_id;
    s32 commentary_top;
    s32 live_commentary_label;
    MatchEvents *match_events;
    s32 team_bar_top;
    s32 bottom_edge;
    s32 team_bar_inner_top;
    s32 team_bar_inner_bottom;
    s32 team_bar_bottom;
    s16 bar_label_id;
    s32 clock_address;
    s8 page_mode;
    colour = 0;
    *(s8 *)&whole_frame[7] = 2;
    *(s8 *)((u8 *)&whole_frame[7] + 1) = 1;
    *(s8 *)((u8 *)&whole_frame[7] + 2) = 2;
    *(s8 *)((u8 *)&whole_frame[7] + 3) = 1;
    *(s8 *)*(u8 (*)[3])(s32)&whole_frame[6] = 1;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[6] + 1) = 1;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[6] + 2) = 1;
    live_match = screens.get_page_value(0);
    page_mode = screens.get_page_value(1);
    old_bottom = *(s32 *)bottom;
    footer_top = old_bottom - 35;
    *(s32 *)bottom = old_bottom - 40;
    if (live_match != 0) {
        if (text_buffer != 0) {
            text_buffer[0] = 0;
            clock_address = (s32)&((MatchReportSheet *)*(s32 *)(live_match + 95))->period_end_clock;
            if (page_mode == 4) {
                if (*(s16 *)clock_address == 495) {
                    format_text(text_buffer, match_overview_text_1);
                } else if (*(s16 *)clock_address == 990) {
                    format_text(text_buffer, match_overview_text_2);
                } else if (*(s16 *)clock_address == 0) {
                    format_text(text_buffer, full_time_text, empty_text);
                } else if (*(s16 *)clock_address == 1155) {
                    format_text(text_buffer, match_overview_text_3);
                } else if (*(s16 *)clock_address == 1320) {
                    format_text(text_buffer, match_overview_text_4);
                } else if (*(s16 *)clock_address == 1) {
                    format_text(text_buffer, full_time_text, empty_text);
                } else {
                    split_path(match_screens_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[181], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[117]);
                    print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[181], (u32)*(u8 (*)[256])(s32)&whole_frame[117], 0x1d49);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
            } else if (*(s16 *)clock_address == 495) {
                format_text(text_buffer, match_overview_text_5);
            } else if (*(s16 *)clock_address == 990) {
                format_text(text_buffer, match_overview_text_6);
            } else if (*(s16 *)clock_address == 0) {
                format_text(text_buffer, full_time_text, empty_text);
            } else if (*(s16 *)clock_address == 1155) {
                format_text(text_buffer, match_overview_text_7);
            } else if (*(s16 *)clock_address == 1320) {
                format_text(text_buffer, match_overview_text_8);
            } else if (*(s16 *)clock_address == 1) {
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
        stats = (MatchReportSheet *)*(s32 *)(live_match + 95);
        fixture = (MatchFixture *)(live_match + 4);
        *(s32 *)top += 40;
        if (stats->has_shootout == 0) {
            ((Display *)page_displays[current_page].display)->create_area(110, *(s32 *)bottom - 54, 780, *(s32 *)bottom, 1, 0, 1, 0, 2, 0, -1);
            here::get_club_colours((s32)&clubs[(s32)stats->home_club_id], stats->field_152, (u32)&whole_frame[16], (u32)&whole_frame[12]);
            here::get_club_colours((s32)&clubs[stats->club_id], stats->field_777, (u32)&whole_frame[13], (u32)&whole_frame[15]);
            bar_label_id = screens.draw_label(150, *(s32 *)bottom - 45, 740, *(s32 *)bottom - 10, 48, grey_colour, 12, 1, light_grey_colour, 0, 1);
            screens.set_page_value(33, bar_label_id, 0);
            format_text(text_buffer, match_overview_text_9);
            screens.draw_label(175, *(s32 *)bottom - 45, 250, *(s32 *)bottom - 10, 1, 0, 12, 1, light_grey_colour, text_buffer, 1);
            bottom_edge = *(s32 *)bottom;
            team_bar_bottom = bottom_edge - 18;
            team_bar_top = bottom_edge - 37;
            screens.draw_label(275, team_bar_top, 715, team_bar_bottom, 96, grey_colour, 12, 1, light_grey_colour, 0, 1);
            team_bar_inner_bottom = team_bar_bottom - 2;
            team_bar_inner_top = team_bar_top + 2;
            screens.draw_label(277, team_bar_inner_top, 495, team_bar_inner_bottom, 16, whole_frame[12], 12, 1, whole_frame[16], 0, 1);
            screens.draw_label(495, team_bar_inner_top, 713, team_bar_inner_bottom, 16, whole_frame[15], 12, 1, whole_frame[13], 0, 1);
            ((Display *)page_displays[current_page].display)->draw_text_box(1, 495, team_bar_inner_top, 495, team_bar_top + 5, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
            screens.set_page_value(34, *(s32 *)bottom, 0);
            *(s32 *)bottom -= 55;
            if (stats->has_shootout == 0) {
                commentary_top = (*(s32 *)bottom - *(s32 *)top - 70) / 2 + *(s32 *)top;
                if (screens.get_page_value(7) != 0) {
                    match_events = (MatchEvents *)*(s32 *)(*(s32 *)(live_match + 87) + 0x8f7a);
                    live_commentary_label = screens.draw_label(140, commentary_top, 750, commentary_top + 70, 1, 0, 268, 5, 0, 0, 1);
                    match_events->show_commentary_line((Block113 *)*(s32 *)(*(s32 *)(live_match + 91) + 1), stats, *(s32 *)*(s32 *)(*(s32 *)(live_match + 87) + 0x4792), live_commentary_label, 610, 1, 5, 0);
                    screens.set_page_value(8, (s16)live_commentary_label, 0);
                } else {
                    commentary_label_id = screens.draw_label(140, commentary_top, 750, commentary_top + 70, 1, 0, 268, 5, 0, 0, 1);
                    screens.set_page_value(8, commentary_label_id, 0);
                }
            }
        }
    } else {
        fixture = (MatchFixture *)screens.get_page_value(31);
        stadium = fixture->stadium;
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
        stats = (MatchReportSheet *)screens.get_page_value(32);
    }
    {
        Date date_2(fixture->match_day, fixture->match_year);
        date = &date_2;
        date->format_long_weekday_date(text_buffer, 2000, 255);
    }
    date_width = get_text_width(1, text_buffer) + 15;
    if (date_width <= 125) {
        date_width = 125;
    }
    screens.draw_label(110, *(s32 *)top, date_width + 110, *(s32 *)top + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 1);
    format_match_title(fixture, 3, text_buffer, 2000);
    arguments_2 = fixture->field_45;
    if (arguments_2 > -1) {
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], match_overview_text_10, arguments_2, fixture->field_46);
        strcat(text_buffer, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67]);
        home_later_score = fixture->home_extra_time_goals;
        if (home_later_score > -1) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], match_overview_text_11, fixture->home_goals, fixture->away_goals, home_later_score, fixture->away_extra_time_goals);
            strcat(text_buffer, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67]);
        }
        if (stats->has_shootout != 0) {
            if ((s8)(*(s8 *)((s32)fixture + 56) & 32) != 0) {
                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], match_overview_text_12, stats->home_shootout_goals, stats->field_745);
            } else {
                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], match_overview_text_13, stats->home_shootout_goals, stats->field_745);
            }
            strcat(text_buffer, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67]);
        } else {
            shootout_home = fixture->home_penalties;
            if (shootout_home > -1) {
                shootout_away = fixture->away_penalties;
                if ((s8)(*(s8 *)((s32)fixture + 56) & 32) != 0) {
                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], match_overview_text_12, shootout_home, shootout_away);
                } else {
                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], match_overview_text_13, shootout_home, shootout_away);
                }
                strcat(text_buffer, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67]);
            }
        }
    }
    title_width = get_text_width(1, text_buffer) + 15;
    if (title_width <= 125) {
        title_width = 125;
    }
    if (friendly_manager->is_friendly_competition(fixture->competition) == 0 && ((T *)reserve_fixture_manager)->is_minor_competition((s32)fixture->competition) == 0) {
        screens.draw_button(-title_width + 780, *(s32 *)top, 780, *(s32 *)top + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 2021, ((u16)(fixture->stage_name_id & 2047) | fixture->competition->id * 2048) * 2048 | (u16)(fixture->round_name_id & 2047));
    } else {
        screens.draw_label(-title_width + 780, *(s32 *)top, 780, *(s32 *)top + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 1);
    }
    *(s32 *)top += 25;
    events_top = *(s32 *)top;
    events_bottom = *(s32 *)bottom;
    visible_rows = (events_bottom - events_top - 16) / here::get_font_height(4);
    events_table = ((Display *)page_displays[current_page].display)->create_area(110, events_top, 780, events_bottom, 4, (char *)&whole_frame[7], (s8)visible_rows, 0, 2, 0, -1);
    memset((s32 *)*(u8 (*)[256])(s32)&whole_frame[117], 0, 200);
    *whole_frame = 0;
    whole_frame[1] = 0;
    event_address = (s32)stats + 87;
    event_number = 1;
    event_done_flag = (s32 *)(u32)*(u8 (*)[256])(s32)&whole_frame[117];
    event_row_counter = (Block60 *)whole_frame;
    while (1) {
        event_side = *(s8 *)event_address;
        if (event_side != -1) {
            if (*event_done_flag == 0) {
                event_player = *(s8 *)(event_address + 1);
                event_team_address = (s32)stats + event_side * 1573;
                event_slot_offset = event_player * 73;
                event_slot = (s32 *)(event_slot_offset + event_team_address);
                event_first_name = (Club *)*(s32 *)(event_slot_offset + event_team_address + 408);
                event_second_name = (Club *)event_slot[103];
                event_common_name = (char *)event_slot[104];
                event_type = *(s8 *)(event_address + 2);
                if (event_type != 1 && event_type != 3) {
                    if (event_type == 2) {
                        event_column = event_side != 0 ? 0 : 2;
                        event_row_counter = (Block60 *)&whole_frame[1];
                        if (event_side != 0) {
                            event_row_counter = (Block60 *)whole_frame;
                        }
                        format_team_player_name(stats, event_player, event_side, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                        format_text(text_buffer, match_overview_text_14, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                        event_colour = orange_colour;
                    } else if (event_type == 4) {
                        event_column = event_side != 0 ? 2 : 0;
                        event_row_counter = (Block60 *)whole_frame;
                        if (event_side != 0) {
                            event_row_counter = (Block60 *)&whole_frame[1];
                        }
                        format_team_player_name(stats, event_player, event_side, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                        format_text(text_buffer, match_overview_text_15, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                        event_colour = make_pixel_colour(0, -64, 0, 0);
                    } else if (event_type == 5) {
                        event_column = event_side != 0 ? 2 : 0;
                        event_row_counter = (Block60 *)whole_frame;
                        if (event_side != 0) {
                            event_row_counter = (Block60 *)&whole_frame[1];
                        }
                        format_team_player_name(stats, event_player, event_side, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                        format_text(text_buffer, match_overview_text_16, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                        event_colour = red_colour;
                    } else if (event_type == 6) {
                        event_column = event_side != 0 ? 2 : 0;
                        event_row_counter = (Block60 *)whole_frame;
                        if (event_side != 0) {
                            event_row_counter = (Block60 *)&whole_frame[1];
                        }
                        format_team_player_name(stats, event_player, event_side, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                        format_text(text_buffer, match_overview_text_17, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                        event_colour = make_pixel_colour(0, -64, 0, 0);
                    } else {
                        if (event_type != 7 && event_type != 8) {
                            REPORT_ERROR(match_screens_source, 3076);
                        }
                        goto skip;
                    }
                } else {
                    event_column = event_side != 0 ? 2 : 0;
                    event_row_counter = (Block60 *)whole_frame;
                    if (event_side != 0) {
                        event_row_counter = (Block60 *)&whole_frame[1];
                    }
                    format_team_player_name(stats, event_player, event_side, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                    print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                    event_colour = light_grey_colour;
                }
                event_slot_base = (s32)stats + *(s8 *)(event_address + 1) * 73;
                event_side_offset = *(s8 *)event_address * 1573;
                event_person_index = *(s32 *)(event_side_offset + event_slot_base + 400);
                comp_stats_2 = (CompStats *)(event_side_offset + event_slot_base + 420);
                listed_person_index = event_person_index;
                if (event_person_index >= 0 && event_person_index < person_count) {
                    event_person_offset = event_person_index * 110;
                    if (matches_person_identity((Person *)(event_person_offset + (s32)persons), event_first_name, event_second_name, event_common_name, comp_stats_2) != 0) {
                        if (*(s8 *)event_address == 0) {
                            event_club_id = (s32)stats->home_club_id;
                        } else {
                            event_club_id = stats->club_id;
                        }
                        if (event_club_id >= club_count - nation_count * 2) {
                            ((SearchEditSession *)&screens)->add_button(events_table, event_column, event_row_counter->field_0, 1, 0, 1, 4, event_colour, text_buffer, 2012, event_person_offset + (s32)persons);
                        } else {
                            ((SearchEditSession *)&screens)->add_button(events_table, event_column, event_row_counter->field_0, 1, 0, 1, 4, event_colour, text_buffer, 2007, event_person_offset + (s32)persons);
                        }
                    } else {
                        ((SearchEditSession *)&screens)->add_label(events_table, event_column, event_row_counter->field_0, 1, 0, 1, 4, event_colour, text_buffer);
                    }
                } else {
                    ((SearchEditSession *)&screens)->add_label(events_table, event_column, event_row_counter->field_0, 1, 0, 1, 4, event_colour, text_buffer);
                }
                if (*(s8 *)(event_address + 2) == 3) {
                    format_text(text_buffer, match_overview_text_18, *(u8 *)(event_address + 3) + 1);
                } else {
                    print_to_text(text_buffer, number_format, *(u8 *)(event_address + 3) + 1);
                }
                if (event_number < 50) {
                    later_done_flag = event_done_flag + 1;
                    later_event_address = event_address + 6;
                    later_event_number = event_number;
                    do {
                        later_event_side = *(s8 *)(later_event_address - 2);
                        if (later_event_side == -1) {
                            break;
                        }
                        if (*later_done_flag == 0 && *(s32 *)(later_event_side * 1573 + (s32)stats + *(s8 *)(later_event_address - 1) * 73 + 400) == listed_person_index) {
                            later_event_type = *(s8 *)later_event_address;
                            first_event_type = *(s8 *)(event_address + 2);
                            if (later_event_type == first_event_type || (later_event_type == 1 || later_event_type == 3) && (first_event_type == 1 || first_event_type == 3)) {
                                if (later_event_type == 3) {
                                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[245], match_overview_text_19, text_buffer, *(u8 *)(later_event_address + 1) + 1);
                                } else {
                                    print_to_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[245], match_overview_text_20, text_buffer, *(u8 *)(later_event_address + 1) + 1);
                                }
                                if (strlen((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[245]) > 10) {
                                    strcat(text_buffer, match_overview_text_21);
                                    wrap_row = event_row_counter->field_0;
                                    ((SearchEditSession *)&screens)->add_label(events_table, event_column + 1, wrap_row, 1, 0, 1, 4, yellow_colour, text_buffer);
                                    wrapped_event_type = *(s8 *)later_event_address;
                                    event_row_counter->field_0 = wrap_row + 1;
                                    if (wrapped_event_type == 3) {
                                        format_text(text_buffer, match_overview_text_18, *(u8 *)(later_event_address + 1) + 1);
                                    } else {
                                        print_to_text(text_buffer, number_format, *(u8 *)(later_event_address + 1) + 1);
                                    }
                                } else {
                                    strcpy(text_buffer, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[245]);
                                }
                                *later_done_flag = 1;
                            }
                        }
                        later_event_number++;
                        later_event_address += 4;
                        later_done_flag++;
                    } while (later_event_number < 50);
                }
                minute_row = event_row_counter->field_0;
                ((SearchEditSession *)&screens)->add_label(events_table, event_column + 1, minute_row, 1, 0, 1, 4, yellow_colour, text_buffer);
                event_row_counter->field_0 = minute_row + 1;
                *event_done_flag = 1;
                skip:;
            }
            next_event_number = event_number + 1;
            event_address += 4;
            event_done_flag++;
            if (event_number >= 50) {
                break;
            }
            event_number = next_event_number;
        } else {
            break;
        }
    }
    if (stats->has_shootout != 0) {
        first_column_rows = *whole_frame;
        longest_column_rows = whole_frame[1];
        if (first_column_rows > longest_column_rows) {
            longest_column_rows = first_column_rows;
        }
        spacer_colour = yellow_colour;
        event_row_counter->field_0 = longest_column_rows;
        ((SearchEditSession *)&screens)->add_label(events_table, 0, longest_column_rows, 1, 0, 1, 3, spacer_colour, empty_text);
        row_after_spacer = longest_column_rows + 1;
        penalty_heading_row = row_after_spacer;
        event_row_counter->field_0 = row_after_spacer;
        if ((s8)(*(s8 *)((s32)fixture + 56) & 32) != 0) {
            format_text(text_buffer, match_overview_text_22);
        } else {
            format_text(text_buffer, match_overview_text_23);
        }
        heading_right = get_text_width(3, text_buffer) + 115;
        if (heading_right >= 753) {
            heading_right = 753;
        }
        heading_row = penalty_heading_row;
        underline_row = heading_row + 1;
        event_row_counter->field_0 = underline_row;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 115, 0, heading_right, 0, 0, heading_row, 1, 0, 0, 1, 3, yellow_colour, text_buffer, 0, 0, 0, events_table);
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 115, 0, heading_right, 0, 0, underline_row, 0xc400, yellow_colour, 0, 0, 0, 0, 0, 0, 0, 0, events_table);
        next_penalty_row = underline_row + 1;
        penalty_event_index = 0;
        event_row_counter->field_0 = next_penalty_row;
        *whole_frame = next_penalty_row;
        penalty_event = (s8 *)((s32)stats + 87);
        whole_frame[1] = event_row_counter->field_0;
        while (penalty_event_index < 50) {
            penalty_side = *penalty_event;
            if (penalty_side == -1) {
                break;
            }
            penalty_slot_offset = penalty_event[1] * 73;
            penalty_team_address = (s32)stats + penalty_side * 1573;
            penalty_slot = (s32 *)(penalty_slot_offset + penalty_team_address);
            penalty_first_name = (Club *)*(s32 *)(penalty_slot_offset + penalty_team_address + 408);
            penalty_second_name = (Club *)penalty_slot[103];
            penalty_common_name = (char *)penalty_slot[104];
            penalty_event_type = penalty_event[2];
            if (penalty_event_type == 7) {
                column = penalty_side != 0 ? 2 : 0;
                if (penalty_side == 0) {
                    penalty_row_counter = (Block60 *)whole_frame;
                } else {
                    penalty_row_counter = (Block60 *)&whole_frame[1];
                }
                format_team_player_name(stats, penalty_event[1], penalty_side, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                format_text(text_buffer, match_overview_text_24, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                text_colour = pale_cyan_colour;
            } else if (penalty_event_type == 8) {
                column = penalty_side != 0 ? 2 : 0;
                if (penalty_side == 0) {
                    penalty_row_counter = (Block60 *)whole_frame;
                } else {
                    penalty_row_counter = (Block60 *)&whole_frame[1];
                }
                format_team_player_name(stats, penalty_event[1], penalty_side, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                format_text(text_buffer, match_overview_text_25, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                text_colour = make_pixel_colour(0, -64, 0, 0);
            } else {
                penalty_event_index++;
                penalty_event += 4;
                continue;
            }
            penalty_slot_address = penalty_event[1] * 73 + (s32)stats + *penalty_event * 1573;
            penalty_person_index = *(s32 *)(penalty_slot_address + 400);
            comp_stats = (CompStats *)(penalty_slot_address + 420);
            if (penalty_person_index >= 0 && penalty_person_index < person_count) {
                penalty_person_offset = penalty_person_index * 110;
                if (matches_person_identity((Person *)(penalty_person_offset + (s32)persons), penalty_first_name, penalty_second_name, penalty_common_name, comp_stats) != 0) {
                    if (*penalty_event == 0) {
                        club_id = (s32)stats->home_club_id;
                    } else {
                        club_id = stats->club_id;
                    }
                    if (club_id >= club_count - nation_count * 2) {
                        row = penalty_row_counter->field_0;
                        ((SearchEditSession *)&screens)->add_button(events_table, column, row, 1, 0, 1, 4, text_colour, text_buffer, 2012, penalty_person_offset + (s32)persons);
                    } else {
                        row = penalty_row_counter->field_0;
                        ((SearchEditSession *)&screens)->add_button(events_table, column, row, 1, 0, 1, 4, text_colour, text_buffer, 2007, penalty_person_offset + (s32)persons);
                    }
                } else {
                    row = penalty_row_counter->field_0;
                    ((SearchEditSession *)&screens)->add_label(events_table, column, row, 1, 0, 1, 4, text_colour, text_buffer);
                }
            } else {
                row = penalty_row_counter->field_0;
                ((SearchEditSession *)&screens)->add_label(events_table, column, row, 1, 0, 1, 4, text_colour, text_buffer);
            }
            penalty_row_counter->field_0 = row + 1;
            penalty_event_index++;
            penalty_event += 4;
        }
    }
    ((Display *)page_displays[current_page].display)->create_area(110, footer_top, 780, old_bottom, 1, 0, 1, 0, 2, 0, -1);
    officials_table = ((Display *)page_displays[current_page].display)->create_area(120, footer_top, 770, old_bottom, 3, (char *)((u32)*(u8 (*)[3])(s32)&whole_frame[6]), 1, 0, 1, 0, -1);
    referee_index = fixture->official_id;
    if (referee_index > -1) {
        format_record_name((s32)officials + referee_index * 43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], 200, 1);
        format_text(text_buffer, match_overview_text_26, (u32)*(u8 (*)[200])(s32)&whole_frame[67]);
    } else {
        format_text(text_buffer, match_overview_text_27);
    }
    ((SearchEditSession *)&screens)->add_label(officials_table, 0, 0, 1, 0, 1, 2, yellow_colour, text_buffer);
    attendance = stats->attendance;
    if (attendance != 0) {
        match_clock = stats->period_end_clock;
        if (match_clock >= 990 || match_clock == 0 || match_clock == 1) {
            format_text(text_buffer, match_overview_text_28, attendance);
            ((SearchEditSession *)&screens)->add_label(officials_table, 1, 0, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
        }
    }
    match_weather->format_weather((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], (s32)&stats->weather);
    format_text(text_buffer, match_overview_text_29, (u32)*(u8 (*)[200])(s32)&whole_frame[67]);
    ((SearchEditSession *)&screens)->add_label(officials_table, 2, 0, 1, 0, 64, 2, yellow_colour, text_buffer);
    if (stats->home_goals == -3) {
        notice_top = (*(s32 *)bottom - *(s32 *)top - 70) / 2 + *(s32 *)top;
        format_text(text_buffer, match_overview_text_30);
        screens.draw_label(140, notice_top, 750, notice_top + 70, 48, black_colour, 12, 3, light_grey_colour, text_buffer, 1);
    }
    update_match_overview();
}

// fn_0071d9e0 exact
struct RowsObject {  // fn_00453c30_00453c10
    u8 body[0x625];
    RowsObject();
    ~RowsObject();
    void copy_record(const RowsObject &o);  // fn_0071dd70
    RowsObject &operator=(const RowsObject &o) { copy_record(o); return *this; }
};
#pragma pack(push, 1)
struct S13 { s32 a, b, c; s8 d; };
struct Wrap { RowsObject x; };
struct Pair { RowsObject at[2]; };
struct New0 {
    s32 f0, f4; s16 f8, f10;
    s16 a12[5], a22[5], a32[5], a42[5];
    s32 f52, f56, f60; s32 a64[3]; s8 f76; s16 f77, f79, f81; s32 f83;
    s32 a87[50];
    RowsObject items[2];
    S13 f3433;
    s32 f3446;
    New0() {}
};
#pragma pack(pop)

void update_match_overview()
{
    u8 frame[4];
    s16 home_bar_colour;
    s16 away_bar_colour;
    s32 home_text_colour;
    s32 away_text_colour;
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
            get_club_colours(&clubs[(s32)stats->home_club_id], stats->home_colour_choice, (u32)&home_text_colour, (u32)&home_bar_colour);
            get_club_colours(&clubs[stats->away_club_id], stats->away_colour_choice, (u32)&away_text_colour, (u32)&away_bar_colour);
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
                screens.send_control_text((s16)(row + 3), text_buffer);
                print_to_text(text_buffer, percent_format, -pct_2 + 100);
                s16 control = row + 4;
                screens.send_control_area(control, right, top, 713, bottom);
                screens.send_control_text(control, text_buffer);
                if (pct >= 50) {
                    control_value = home_text_colour;
                } else {
                    control_value = away_text_colour;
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
    s32 copy_record(s32);  // fn_0071dd70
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
s32 T::copy_record(s32 source)  // fn_0071dd70
{
    *(R *)this = *(R *)source;
    return (s32)this;
}

// fn_0071df00 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

PlayerMatchStats *PlayerMatchStats::copy_match_header(PlayerMatchStats *source)
{
    PlayerMatchStats *self = this;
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
    self->goals = source->goals;
    self->goals_conceded = source->goals_conceded;
    self->penalties_taken = source->penalties_taken;
    self->penalties_scored = source->penalties_scored;
    self->shots = source->shots;
    self->shots_on_target = source->shots_on_target;
    self->assists = source->assists;
    self->dribbles = source->dribbles;
    self->field_29 = source->field_29;
    self->field_2a = source->field_2a;
    self->field_2b = source->field_2b;
    self->yellow_cards = source->yellow_cards;
    self->red_cards = source->red_cards;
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
    self->passes_attempted = source->passes_attempted;
    self->passes_completed = source->passes_completed;
    self->field_40 = source->field_40;
    self->field_41 = source->field_41;
    self->tackles = source->tackles;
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
    s16 table = display->create_area(110, y_top, 780, y_bottom, 3, (char *)&row_data, 13, 0, 2, 0, -1);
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
struct RowsObject { u8 body[0x625]; RowsObject(); ~RowsObject(); };  // fn_00453c30_00453c10
struct New0 { u8 gap[0x11f]; RowsObject items[2]; u8 rest[0x11]; New0() {} };
void before() {}

void update_match_stats()
{
    LiveMatchStats *stats;
    s8 *next_source_entry;
    Competition *source_side_row;
    s16 *second_word_cursor;
    s16 *first_word_cursor;
    s8 *fourth_byte_cursor;
    s8 *third_byte_cursor;
    s8 *second_byte_cursor;
    s8 *first_byte_cursor;
    s32 *list_cursor;
    s32 *long_cursor;
    s16 *fourth_short_cursor;
    s16 *third_short_cursor;
    s16 *second_short_cursor;
    s16 *first_short_cursor;
    s32 match_object = screens.get_page_value(0);
    s16 first_widget = screens.get_page_value(9);
    LiveMatchStats *shown_stats = (LiveMatchStats *)screens.get_page_value(29);
    if (match_object != 0) {
        stats = (LiveMatchStats *)*(s32 *)(match_object + 95);
    } else {
        stats = (LiveMatchStats *)screens.get_page_value(32);
    }
    if (shown_stats == 0 || stats->home_shots != shown_stats->home_shots) {
        print_to_text(text_buffer, number_format, stats->home_shots);
        screens.send_control_text(first_widget, text_buffer);
    }
    if (shown_stats == 0 || stats->away_shots != shown_stats->away_shots) {
        print_to_text(text_buffer, number_format, stats->away_shots);
        screens.send_control_text((s16)(first_widget + 2), text_buffer);
    }
    if (shown_stats == 0 || stats->home_shots_on_target != shown_stats->home_shots_on_target) {
        print_to_text(text_buffer, number_format, stats->home_shots_on_target);
        screens.send_control_text((s16)(first_widget + 3), text_buffer);
    }
    if (shown_stats == 0 || stats->away_shots_on_target != shown_stats->away_shots_on_target) {
        print_to_text(text_buffer, number_format, stats->away_shots_on_target);
        screens.send_control_text((s16)(first_widget + 5), text_buffer);
    }
    if (shown_stats == 0 || stats->home_shots - stats->home_shots_on_target != shown_stats->home_shots - shown_stats->home_shots_on_target) {
        print_to_text(text_buffer, number_format, stats->home_shots - stats->home_shots_on_target);
        screens.send_control_text((s16)(first_widget + 6), text_buffer);
    }
    if (shown_stats == 0 || stats->away_shots - stats->away_shots_on_target != shown_stats->away_shots - shown_stats->away_shots_on_target) {
        print_to_text(text_buffer, number_format, stats->away_shots - stats->away_shots_on_target);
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
        s16 home_first_total = stats->field_130;
        if (home_first_total != 0) {
            print_to_text(text_buffer, percent_format, stats->field_132 * 100 / home_first_total);
        } else {
            strcpy(text_buffer, dash_text);
        }
        screens.send_control_text((s16)(first_widget + 24), text_buffer);
    }
    if (shown_stats == 0 || stats->field_755 != shown_stats->field_755) {
        s16 away_first_total = stats->field_755;
        if (away_first_total != 0) {
            print_to_text(text_buffer, percent_format, stats->field_757 * 100 / away_first_total);
        } else {
            strcpy(text_buffer, dash_text);
        }
        screens.send_control_text((s16)(first_widget + 26), text_buffer);
    }
    if (shown_stats == 0 || stats->field_134 != shown_stats->field_134) {
        s16 home_second_total = stats->field_134;
        if (home_second_total != 0) {
            print_to_text(text_buffer, percent_format, stats->field_136 * 100 / home_second_total);
        } else {
            strcpy(text_buffer, dash_text);
        }
        screens.send_control_text((s16)(first_widget + 27), text_buffer);
    }
    if (shown_stats == 0 || stats->field_759 != shown_stats->field_759) {
        s16 away_second_total = stats->field_759;
        if (away_second_total != 0) {
            print_to_text(text_buffer, percent_format, stats->field_75b * 100 / away_second_total);
        } else {
            strcpy(text_buffer, dash_text);
        }
        screens.send_control_text((s16)(first_widget + 29), text_buffer);
    }
    if (shown_stats == 0 || stats->field_138 != shown_stats->field_138) {
        s16 home_third_total = stats->field_138;
        if (home_third_total != 0) {
            print_to_text(text_buffer, percent_format, stats->field_13a * 100 / home_third_total);
        } else {
            strcpy(text_buffer, dash_text);
        }
        screens.send_control_text((s16)(first_widget + 30), text_buffer);
    }
    if (shown_stats == 0 || stats->field_75d != shown_stats->field_75d) {
        s16 third_total_for_complement = stats->field_138;
        if (third_total_for_complement != 0) {
            print_to_text(text_buffer, percent_format, -(stats->field_13a * 100 / third_total_for_complement) + 100);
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
    first_short_cursor = (s16 *)((s32)shown_stats + 12);
    s32 first_shorts_left = 5;
    do {
        *first_short_cursor = *(s16 *)(stats_offset + (s32)first_short_cursor);
        first_short_cursor = first_short_cursor + 1;
        first_shorts_left = first_shorts_left - 1;
    } while (first_shorts_left != 0);
    second_short_cursor = (s16 *)((s32)shown_stats + 22);
    s32 second_shorts_left = 5;
    do {
        *second_short_cursor = *(s16 *)((s32)second_short_cursor + stats_offset);
        second_short_cursor = second_short_cursor + 1;
        second_shorts_left = second_shorts_left - 1;
    } while (second_shorts_left != 0);
    third_short_cursor = (s16 *)((s32)shown_stats + 32);
    s32 third_shorts_left = 5;
    do {
        *third_short_cursor = *(s16 *)((s32)third_short_cursor + stats_offset);
        third_short_cursor = third_short_cursor + 1;
        third_shorts_left = third_shorts_left - 1;
    } while (third_shorts_left != 0);
    fourth_short_cursor = (s16 *)((s32)shown_stats + 42);
    s32 fourth_shorts_left = 5;
    do {
        *fourth_short_cursor = *(s16 *)((s32)fourth_short_cursor + stats_offset);
        fourth_short_cursor = fourth_short_cursor + 1;
        fourth_shorts_left = fourth_shorts_left - 1;
    } while (fourth_shorts_left != 0);
    shown_stats->field_34 = stats->field_34;
    shown_stats->field_38 = stats->field_38;
    shown_stats->field_3c = stats->field_3c;
    long_cursor = (s32 *)((s32)shown_stats + 64);
    s32 longs_left = 3;
    do {
        *long_cursor = *(s32 *)((s32)long_cursor + stats_offset);
        long_cursor = long_cursor + 1;
        longs_left = longs_left - 1;
    } while (longs_left != 0);
    shown_stats->field_4c = stats->field_4c;
    shown_stats->field_4d = stats->field_4d;
    shown_stats->field_4f = stats->field_4f;
    shown_stats->field_51 = stats->field_51;
    shown_stats->field_53 = stats->field_53;
    list_cursor = (s32 *)((s32)shown_stats + 87);
    s32 list_entries_left = 50;
    do {
        *list_cursor = *(s32 *)((s32)list_cursor + stats_offset);
        list_cursor = list_cursor + 1;
        list_entries_left = list_entries_left - 1;
    } while (list_entries_left != 0);
    s32 sides_left = 2;
    Block140 *source_side_fields = (Block140 *)((s32)stats + 290);
    Row1573 *shown_side_row = (Row1573 *)((s32)shown_stats + 288);
    do {
        source_side_row = (Competition *)((s32)source_side_fields - 3);
        s32 shown_row_address = (s32)shown_side_row - 1;
        *(s8 *)shown_row_address = *(s8 *)((s32)source_side_fields - 3);
        shown_side_row->field_0 = *(s8 *)((s32)shown_side_row + stats_offset);
        shown_side_row->field_1 = *(s8 *)((s32)source_side_fields - 1);
        shown_side_row->field_2 = source_side_fields->field_0;
        shown_side_row->field_3 = source_side_fields->field_1;
        shown_side_row->field_4 = source_side_fields->field_2;
        shown_side_row->field_5 = source_side_fields->field_3;
        shown_side_row->field_6 = source_side_fields->field_4;
        shown_side_row->field_7 = source_side_fields->field_5;
        shown_side_row->field_8 = source_side_fields->field_6;
        shown_side_row->field_9 = source_side_fields->field_7;
        shown_side_row->field_a = source_side_fields->field_8;
        shown_side_row->field_b = source_side_fields->field_9;
        shown_side_row->field_c = source_side_fields->field_a;
        shown_side_row->field_d = source_side_fields->field_b;
        shown_side_row->field_e = source_side_fields->field_c;
        shown_side_row->field_f = source_side_fields->field_d;
        shown_side_row->field_10 = source_side_fields->field_e;
        shown_side_row->field_12 = source_side_fields->field_10;
        shown_side_row->field_14 = source_side_fields->field_12;
        shown_side_row->field_16 = source_side_fields->field_14;
        shown_side_row->field_18 = source_side_fields->field_16;
        shown_side_row->field_1a = source_side_fields->field_18;
        shown_side_row->field_1c = source_side_fields->field_1a;
        s32 source_row_offset = (s32)source_side_row - shown_row_address;
        first_byte_cursor = (s8 *)((s32)shown_side_row + 30);
        do {
            *first_byte_cursor = *(s8 *)(source_row_offset + (s32)first_byte_cursor);
            first_byte_cursor = first_byte_cursor + 1;
        } while ((u32)((s32)first_byte_cursor - (s32)shown_side_row - 30) < 5);
        second_byte_cursor = (s8 *)(shown_row_address + 36);
        do {
            *second_byte_cursor = *(s8 *)((s32)second_byte_cursor + source_row_offset);
            second_byte_cursor = second_byte_cursor + 1;
        } while ((u32)((s32)second_byte_cursor - shown_row_address - 36) < 5);
        third_byte_cursor = (s8 *)(shown_row_address + 41);
        do {
            *third_byte_cursor = *(s8 *)((s32)third_byte_cursor + source_row_offset);
            third_byte_cursor = third_byte_cursor + 1;
        } while ((u32)((s32)third_byte_cursor - shown_row_address - 41) < 5);
        fourth_byte_cursor = (s8 *)(shown_row_address + 46);
        do {
            *fourth_byte_cursor = *(s8 *)((s32)fourth_byte_cursor + source_row_offset);
            fourth_byte_cursor = fourth_byte_cursor + 1;
        } while ((u32)((s32)fourth_byte_cursor - shown_row_address - 46) < 5);
        s32 first_words_left = 11;
        *(s8 *)(shown_row_address + 51) = source_side_row->name[47];
        *(s8 *)(shown_row_address + 52) = source_side_row->name[48];
        first_word_cursor = (s16 *)(shown_row_address + 53);
        do {
            *first_word_cursor = *(s16 *)((s32)first_word_cursor + source_row_offset);
            first_word_cursor = first_word_cursor + 1;
            first_words_left = first_words_left - 1;
        } while (first_words_left != 0);
        second_word_cursor = (s16 *)(shown_row_address + 75);
        s32 second_words_left = 11;
        do {
            *second_word_cursor = *(s16 *)((s32)second_word_cursor + source_row_offset);
            second_word_cursor = second_word_cursor + 1;
            second_words_left = second_words_left - 1;
        } while (second_words_left != 0);
        Block82 *source_entry = (Block82 *)((s32)source_side_row + 125);
        *(s32 *)(shown_row_address + 97) = (s32)source_side_row->foreground;
        *(s32 *)(shown_row_address + 101) = *(s32 *)((s32)source_entry - 24);
        *(s16 *)(shown_row_address + 105) = *(s16 *)((s32)source_entry - 20);
        *(s16 *)(shown_row_address + 107) = *(s16 *)((s32)source_entry - 18);
        *(s16 *)(shown_row_address + 109) = *(s16 *)((s32)source_entry - 16);
        *(s16 *)(shown_row_address + 111) = *(s16 *)((s32)source_entry - 14);
        Block73 *shown_entry = (Block73 *)(shown_row_address + 117);
        s32 entries_left = 20;
        do {
            *(s32 *)((s32)shown_entry - 4) = *(s32 *)((s32)source_entry - 12);
            shown_entry->field_0 = *(s32 *)(source_row_offset + (s32)shown_entry);
            shown_entry->field_4 = *(s32 *)((s32)source_entry - 4);
            shown_entry->field_8 = source_entry->field_0;
            shown_entry->field_c = source_entry->field_4;
            ((ClubRecords2 *)((s32)shown_entry + 16))->copy_date((Date *)((s32)source_entry + 8));
            shown_entry->field_18 = source_entry->field_10;
            shown_entry->field_19 = source_entry->field_11;
            shown_entry->field_1a = source_entry->field_12;
            shown_entry->field_1b = source_entry->field_13;
            shown_entry->field_1c = source_entry->field_14;
            shown_entry->field_1d = source_entry->field_15;
            shown_entry->field_1e = source_entry->field_16;
            shown_entry->field_1f = source_entry->field_17;
            shown_entry->field_20 = source_entry->field_18;
            shown_entry->field_21 = source_entry->field_19;
            shown_entry->field_22 = source_entry->field_1a;
            shown_entry->field_23 = source_entry->field_1b;
            shown_entry->field_24 = source_entry->field_1c;
            shown_entry->field_25 = source_entry->field_1d;
            shown_entry->field_26 = source_entry->field_1e;
            shown_entry->field_27 = source_entry->field_1f;
            shown_entry->field_28 = source_entry->field_20;
            shown_entry->field_29 = source_entry->field_21;
            shown_entry->field_2a = source_entry->field_22;
            shown_entry->field_2b = source_entry->field_23;
            shown_entry->field_2c = source_entry->field_24;
            shown_entry->field_2d = source_entry->field_25;
            shown_entry->field_2e = source_entry->field_26;
            shown_entry->field_2f = source_entry->field_27;
            shown_entry->field_30 = source_entry->field_28;
            shown_entry->field_31 = source_entry->field_29;
            shown_entry->field_32 = source_entry->field_2a;
            shown_entry->field_34 = source_entry->field_2c;
            shown_entry->field_36 = source_entry->field_2e;
            shown_entry->field_38 = source_entry->field_30;
            shown_entry->field_3a = source_entry->field_32;
            shown_entry->field_3b = source_entry->field_33;
            next_source_entry = (s8 *)((s32)source_entry + 73);
            shown_entry->field_3c = source_entry->field_34;
            shown_entry->field_3d = next_source_entry[-20];
            shown_entry->field_3e = next_source_entry[-19];
            shown_entry->field_3f = next_source_entry[-18];
            shown_entry->field_40 = next_source_entry[-17];
            shown_entry->field_41 = next_source_entry[-16];
            shown_entry->field_42 = next_source_entry[-15];
            shown_entry->field_43 = next_source_entry[-14];
            shown_entry->field_44 = next_source_entry[-13];
            shown_entry = (Block73 *)((s32)shown_entry + 73);
            entries_left = entries_left - 1;
            source_entry = (Block82 *)next_source_entry;
        } while (entries_left != 0);
        source_side_fields = (Block140 *)((s32)source_side_fields + 1573);
        shown_side_row = shown_side_row + 1;
        sides_left = sides_left - 1;
    } while (sides_left != 0);
    s32 source_tail = (s32)stats + 3433;
    s32 shown_tail = (s32)shown_stats + 3433;
    *(s32 *)shown_tail = *(s32 *)source_tail;
    *(s32 *)(shown_tail + 4) = *(s32 *)(source_tail + 4);
    *(s32 *)(shown_tail + 8) = *(s32 *)(source_tail + 8);
    *(s8 *)(shown_tail + 12) = *(s8 *)(source_tail + 12);
    shown_stats->field_d76 = stats->field_d76;
}

// fn_0071f500 plays
#pragma pack(1)
namespace here {
    void get_club_colours(s32, s32, s32, s32);  // fn_0053b640
    s32 get_font_height(s32);  // fn_005e5cd0
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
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
    s8 init_flags = action_zones_static_guard;
    if ((s8)(init_flags & 1) == 0) {
        action_zones_static_guard = init_flags | 1;
        action_zone_colour = yellow_colour;
    }
    s32 match_day_2 = screens.get_page_value(0);
    s8 period = screens.get_page_value(10);
    if (match_day_2 != 0) {
        *(s32 *)&frame.text_c[4] = *(s32 *)(match_day_2 + 95);
    } else {
        Block50 *page_value = (Block50 *)screens.get_page_value(32);
        s8 zones_unavailable = page_value->field_4c;
        *(s32 *)&frame.text_c[4] = (s32)page_value;
        if (zones_unavailable != 0) {
            frame.text_c[4] = (*(s32 *)bottom - *(s32 *)top - 16) / here::get_font_height(3);
            format_text(text_buffer, action_zones_text_1);
            here::draw_formatted_cell(110, *(s32 *)top, 780, *(s32 *)bottom, 2, 0, (u8)*(s32 *)&frame.text_c[4], 3, light_grey_colour, (u32)text_buffer, 0);
            return;
        }
    }
    format_text(text_buffer, view_label_2);
    s16 view_menu = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, *(s32 *)top, 235, *(s32 *)top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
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
    ((Display *)page_displays[current_page].display)->create_area(110, top_2, 780, *(s32 *)bottom, 1, 0, 1, 0, 2, 0, -1);
    draw_pitch(185, *(s32 *)top + 10, 705, *(s32 *)bottom - 55, (u32)frame.text_c, (u32)frame.out_top, (u32)&frame.right, (u32)frame.out_bottom, 1, -1, 0x40800000);
    s32 pitch_left = *(s32 *)frame.text_c;
    s32 third_width = (frame.right - pitch_left) / 3;
    ((Display *)page_displays[current_page].display)->draw_text_box(1, third_width + pitch_left, *(s32 *)frame.out_top, third_width + pitch_left, *(s32 *)frame.out_bottom, 0, 0, 0x2400, action_zone_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    s32 second_line_left = *(s32 *)frame.text_c;
    s32 two_thirds_width = (frame.right * 2 - second_line_left * 2) / 3;
    ((Display *)page_displays[current_page].display)->draw_text_box(1, two_thirds_width + second_line_left, *(s32 *)frame.out_top, two_thirds_width + second_line_left, *(s32 *)frame.out_bottom, 0, 0, 0x2400, action_zone_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    screens.draw_label((frame.right - *(s32 *)frame.text_c) / 3 + *(s32 *)frame.text_c + 10, *(s32 *)frame.out_top + 5, (frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c - 10, *(s32 *)frame.out_top + 25, 2, 0, 12, 2, light_grey_colour, frame.text, 1);
    s16 left_third_button = screens.draw_label(*(s32 *)frame.text_c, *(s32 *)frame.out_top, (frame.right - *(s32 *)frame.text_c) / 3 + *(s32 *)frame.text_c, *(s32 *)frame.out_bottom, 1, 0, 12, 4, yellow_colour, 0, 1);
    screens.set_page_value(11, left_third_button, 0);
    screens.draw_label((frame.right - *(s32 *)frame.text_c) / 3 + *(s32 *)frame.text_c, *(s32 *)frame.out_top, (frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c, *(s32 *)frame.out_bottom, 1, 0, 12, 4, yellow_colour, 0, 1);
    screens.draw_label((frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c, *(s32 *)frame.out_top, frame.right, *(s32 *)frame.out_bottom, 1, 0, 12, 4, yellow_colour, 0, 1);
    screens.draw_label((frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c + 10, *(s32 *)frame.out_top + 5, frame.right - 10, *(s32 *)frame.out_top + 25, 1, 0, 12, 1, yellow_colour, 0, 1);
    s32 match_record = *(s32 *)&frame.text_c[4];
    here::get_club_colours((s32)&clubs[*(s32 *)match_record], *(s8 *)(match_record + 338), (u32)&frame.text_colour_2, (u32)&frame.colour);
    here::get_club_colours((s32)&clubs[*(s32 *)(match_record + 4)], *(s8 *)(match_record + 1911), (u32)&frame.text_colour, (u32)&frame.colour_2);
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
    s32 scaled_width = zone_width * 50 - 200;
    *(s32 *)&frame.out_top[4] = *(s32 *)&frame.out_bottom[4] + 2;
    s32 right_3 = scaled_width / 100 + left + 2;
    *(s32 *)&frame.text_c[4] = right_3;
    screens.draw_label(left + 2, *(s32 *)&frame.out_top[4], right_3, bottom_3, 16, frame.colour, 12, 1, frame.text_colour_2, 0, 1);
    s32 top_4 = *(s32 *)&frame.out_bottom[4] + 2;
    screens.draw_label(*(s32 *)&frame.text_c[4], top_4, right_2 - 2, *(s32 *)&frame.out_top[8], 16, frame.colour_2, 12, 1, frame.text_colour, 0, 1);
    s32 half_width = zone_width / 2;
    ((Display *)page_displays[current_page].display)->draw_text_box(1, left + half_width, top_4, left + half_width, *(s32 *)&frame.out_bottom[4] + 4, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    screens.draw_label((frame.right - *(s32 *)frame.text_c) / 3 + *(s32 *)frame.text_c + 5, *(s32 *)frame.out_bottom - 25, (frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c - 5, *(s32 *)frame.out_bottom - 5, 48, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 middle_pitch_left = *(s32 *)frame.text_c;
    s32 pitch_width = frame.right - middle_pitch_left;
    s32 bottom_4 = *(s32 *)frame.out_bottom - 10;
    s32 right_4 = pitch_width * 2 / 3 + middle_pitch_left - 10;
    *(s32 *)&frame.out_bottom[4] = *(s32 *)frame.out_bottom - 20;
    s32 left_2 = pitch_width / 3 + middle_pitch_left + 10;
    screens.draw_label(left_2, *(s32 *)&frame.out_bottom[4], right_4, bottom_4, 96, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 bottom_5 = bottom_4 - 2;
    s32 zone_width_2 = right_4 - left_2;
    s32 middle_width_step = zone_width_2 * 3 - 12;
    *(s32 *)&frame.out_top[8] = bottom_5;
    s32 middle_scaled_width = zone_width_2 * 2 + middle_width_step * 16 - 8;
    *(s32 *)&frame.out_top[4] = *(s32 *)&frame.out_bottom[4] + 2;
    s32 right_5 = middle_scaled_width / 100 + left_2 + 2;
    *(s32 *)&frame.text_c[4] = right_5;
    screens.draw_label(left_2 + 2, *(s32 *)&frame.out_top[4], right_5, bottom_5, 16, frame.colour, 12, 1, frame.text_colour_2, 0, 1);
    s32 top_5 = *(s32 *)&frame.out_bottom[4] + 2;
    screens.draw_label(*(s32 *)&frame.text_c[4], top_5, right_4 - 2, *(s32 *)&frame.out_top[8], 16, frame.colour_2, 12, 1, frame.text_colour, 0, 1);
    s32 middle_half_width = zone_width_2 / 2;
    ((Display *)page_displays[current_page].display)->draw_text_box(1, left_2 + middle_half_width, top_5, left_2 + middle_half_width, *(s32 *)&frame.out_bottom[4] + 4, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    screens.draw_label((frame.right * 2 - *(s32 *)frame.text_c * 2) / 3 + *(s32 *)frame.text_c + 5, *(s32 *)frame.out_bottom - 25, frame.right - 5, *(s32 *)frame.out_bottom - 5, 48, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 right_8 = frame.right;
    s32 right_pitch_left = *(s32 *)frame.text_c;
    s32 pitch_bottom = *(s32 *)frame.out_bottom;
    s32 right_6 = right_8 - 10;
    s32 doubled_pitch_width = right_8 * 2 - right_pitch_left * 2;
    s32 bottom_6 = pitch_bottom - 10;
    s32 top_6 = pitch_bottom - 20;
    *(s32 *)&frame.out_bottom[4] = top_6;
    s32 left_3 = doubled_pitch_width / 3 + right_pitch_left + 10;
    screens.draw_label(left_3, top_6, right_6, bottom_6, 96, grey_colour, 12, 1, light_grey_colour, 0, 1);
    s32 bottom_7 = bottom_6 - 2;
    s32 zone_width_3 = right_6 - left_3;
    s32 right_width_step = zone_width_3 * 3 - 12;
    *(s32 *)&frame.out_top[8] = bottom_7;
    s32 right_scaled_width = zone_width_3 * 2 + right_width_step * 16 - 8;
    *(s32 *)&frame.out_top[4] = *(s32 *)&frame.out_bottom[4] + 2;
    s32 right_7 = right_scaled_width / 100 + left_3 + 2;
    *(s32 *)&frame.text_c[4] = right_7;
    screens.draw_label(left_3 + 2, *(s32 *)&frame.out_top[4], right_7, bottom_7, 16, frame.colour, 12, 1, frame.text_colour_2, 0, 1);
    s32 top_7 = *(s32 *)&frame.out_bottom[4] + 2;
    screens.draw_label(*(s32 *)&frame.text_c[4], top_7, right_6 - 2, *(s32 *)&frame.out_top[8], 16, frame.colour_2, 12, 1, frame.text_colour, 0, 1);
    s32 right_half_width = zone_width_3 / 2;
    ((Display *)page_displays[current_page].display)->draw_text_box(1, left_3 + right_half_width, top_7, left_3 + right_half_width, *(s32 *)&frame.out_bottom[4] + 4, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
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
struct RowsObject { u8 body[0x625]; RowsObject(); ~RowsObject(); };  // fn_00453c30_00453c10
struct New0 { u8 gap[0x11f]; RowsObject items[2]; u8 rest[0x11]; New0() {} };
namespace here {
    void get_club_colours(s32, s32, s32, s32);  // fn_0053b640
}
void before() {}

void update_action_zones()
{
    u8 whole_frame[72];
    s32 first_bar_right;
    s32 second_bar_right;
    s32 third_bar_right;
    MatchOverview *stats;
    s32 page_match;
    MatchReportSheet *shown_stats;
    s32 source_tail_address;
    s32 shown_tail_address;
    s32 teams_left;
    s32 players_left;
    s8 *next_source_player;
    Block81 *source_player;
    Competition *source_team_start;
    Block138 *source_team_bytes;
    Block76 *shown_player;
    s32 shown_team_start;
    Row1573 *shown_team_bytes;
    s32 team_copy_distance;
    s32 second_words_left;
    s16 *second_word_target;
    s32 first_words_left;
    s16 *first_word_target;
    s8 copied_byte;
    s8 *fourth_byte_target;
    s8 *third_byte_target;
    s8 *second_byte_target;
    s8 *first_byte_target;
    s32 stats_offset;
    s32 block_longs_left;
    s32 *block_copy_target;
    s32 referee_longs_left;
    s32 *referee_block_target;
    s32 fourth_totals_left;
    s16 *fourth_group_total;
    s32 third_totals_left;
    s16 *third_group_total;
    s32 second_totals_left;
    s16 *second_group_total;
    s32 first_totals_left;
    s16 *zone_totals;
    s32 long_bar_colour;
    s16 first_widget;
    s16 away_share_widget;
    s16 bottom;
    s16 top;
    s16 long_split_x;
    s32 home_share_percent;
    s8 long_bar_away_share;
    s32 period_index;
    s8 period;
    s8 long_bar_home_share;
    s32 third_bar_colour;
    s16 bar_bottom;
    s16 panel_bottom;
    s16 bar_top;
    s16 third_split_x;
    s32 third_bar_left;
    s32 panel_left;
    s32 panel_right;
    s8 third_away_share;
    s8 third_home_share;
    s32 second_bar_colour;
    s16 second_split_x;
    s32 second_bar_left;
    s32 panel_width;
    s8 second_away_share;
    s8 second_home_share;
    s32 first_bar_colour;
    s16 first_split_x;
    s8 first_away_share;
    s8 first_home_share;
    s32 middle_zone_percent;
    s8 first_zone_percent;
    s32 zone_sum;
    s8 third_zone_percent;
    s32 zone_sum_again;
    s16 fifth_menu_widget;
    s16 menu_widget;
    page_match = screens.get_page_value(0);
    period = screens.get_page_value(10);
    first_widget = screens.get_page_value(11);
    *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = screens.get_page_value(12);
    panel_left = screens.get_page_value(22);
    panel_right = screens.get_page_value(24);
    panel_bottom = screens.get_page_value(25);
    shown_stats = (MatchReportSheet *)screens.get_page_value(29);
    menu_widget = screens.get_page_value(35);
    if (page_match != 0) {
        stats = (MatchOverview *)*(s32 *)(page_match + 95);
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
        fifth_menu_widget = menu_widget + 4;
        screens.send_control_long(fifth_menu_widget, 1);
        screens.send_control_dword(fifth_menu_widget, 4);
    }
    if (shown_stats != 0) {
        period_index = period;
    }
    if (shown_stats == 0 || ((s16 *)stats)[period_index + 6] != shown_stats->zone_totals[period_index] || ((s16 *)stats)[period_index + 11] != shown_stats->zone_totals[period_index + 5] || ((s16 *)stats)[period_index + 16] != shown_stats->zone_totals[period_index + 10]) {
        period_index = period;
        zone_sum = ((s16 *)stats)[period_index + 16] + ((s16 *)stats)[period_index + 6] + ((s16 *)stats)[period_index + 11];
        if (zone_sum != 0) {
            first_zone_percent = ((s16 *)stats)[period_index + 6] * 100 / zone_sum;
        } else {
            first_zone_percent = 0;
        }
        print_to_text(text_buffer, percent_format, first_zone_percent);
        screens.send_control_text(first_widget, text_buffer);
        zone_sum_again = ((s16 *)stats)[period_index + 6] + ((s16 *)stats)[period_index + 16] + ((s16 *)stats)[period_index + 11];
        if (zone_sum_again != 0) {
            third_zone_percent = ((s16 *)stats)[period_index + 16] * 100 / zone_sum_again;
        } else {
            third_zone_percent = 0;
        }
        print_to_text(text_buffer, percent_format, third_zone_percent);
        screens.send_control_text((s16)(first_widget + 2), text_buffer);
        if (((s16 *)stats)[period_index + 11] + ((s16 *)stats)[period_index + 6] + ((s16 *)stats)[period_index + 16] != 0) {
            middle_zone_percent = -third_zone_percent - first_zone_percent + 100;
        } else {
            middle_zone_percent = 0;
        }
        print_to_text(text_buffer, percent_format, middle_zone_percent);
        screens.send_control_text((s16)(first_widget + 1), text_buffer);
    }
    if (shown_stats == 0 || ((s16 *)stats)[period_index + 21] != shown_stats->zone_totals[period_index + 15]) {
        if (period != 4) {
            format_text(text_buffer, update_action_zones_text_1, ((s16 *)stats)[period_index + 21] * 60 / 11 / 60, ((s16 *)stats)[period_index + 21] * 60 / 11 % 60);
        } else {
            text_buffer[0] = 0;
        }
        screens.send_control_text((s16)(first_widget + 3), text_buffer);
    }
    here::get_club_colours((s32)&clubs[(s32)stats->home_club_id], stats->home_colour_choice, (u32)&whole_frame[44], (u32)&whole_frame[4]);
    here::get_club_colours((s32)&clubs[stats->away_club_id], stats->away_colour_choice, (u32)*(u8 (*)[8])(s32)&whole_frame[48], (u32)*(u8 (*)[6])(s32)&whole_frame[6]);
    if (shown_stats == 0 || *(s8 *)(period_index + (s32)stats + 323) != *(s8 *)(period_index + (s32)shown_stats + 323)) {
        first_home_share = *(s8 *)(period_index + (s32)stats + 323);
        first_bar_right = (panel_right - panel_left) / 3 + panel_left - 10;
        if (first_home_share != 0) {
            first_away_share = *(s8 *)(period_index + (s32)stats + 1896);
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = first_home_share;
        }
        if (first_home_share == 0 || first_away_share == 0) {
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = 50;
        }
        first_split_x = (first_bar_right - panel_left - 14) * (u8)*(s32 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) / 100 + (panel_left + 10) + 2;
        screens.send_control_area((s16)(first_widget + 6), (s16)(panel_left + 12), (s16)(panel_bottom - 18), first_split_x, (s16)(panel_bottom - 12));
        screens.send_control_area((s16)(first_widget + 7), first_split_x, (s16)(panel_bottom - 18), (s16)(first_bar_right - 2), (s16)(panel_bottom - 12));
        if (*(*(u8 (*)[6])(s32)&whole_frame[6] + 2) >= 50) {
            first_bar_colour = *(s32 *)&whole_frame[44];
        } else {
            first_bar_colour = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[48];
        }
        screens.send_control_word((s16)(first_widget + 8), first_bar_colour);
    }
    if (shown_stats == 0 || *(s8 *)(period_index + (s32)stats + 328) != *(s8 *)(period_index + (s32)shown_stats + 328)) {
        panel_width = panel_right - panel_left;
        second_bar_left = panel_width / 3 + panel_left + 10;
        second_home_share = *(s8 *)(period_index + (s32)stats + 328);
        second_bar_right = panel_width * 2 / 3 + panel_left - 10;
        if (second_home_share != 0) {
            second_away_share = *(s8 *)(period_index + (s32)stats + 1901);
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = second_home_share;
        }
        if (second_home_share == 0 || second_away_share == 0) {
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = 50;
        }
        second_split_x = (second_bar_right - second_bar_left - 4) * (u8)*(s32 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) / 100 + second_bar_left + 2;
        screens.send_control_area((s16)(first_widget + 11), (s16)(second_bar_left + 2), (s16)(panel_bottom - 18), second_split_x, (s16)(panel_bottom - 12));
        screens.send_control_area((s16)(first_widget + 12), second_split_x, (s16)(panel_bottom - 18), (s16)(second_bar_right - 2), (s16)(panel_bottom - 12));
        if (*(*(u8 (*)[6])(s32)&whole_frame[6] + 2) >= 50) {
            second_bar_colour = *(s32 *)&whole_frame[44];
        } else {
            second_bar_colour = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[48];
        }
        screens.send_control_word((s16)(first_widget + 13), second_bar_colour);
    }
    if (shown_stats == 0 || *(s8 *)(period_index + (s32)stats + 333) != *(s8 *)(period_index + (s32)shown_stats + 333)) {
        third_bar_left = (panel_right * 2 - panel_left * 2) / 3 + panel_left + 10;
        third_home_share = *(s8 *)(period_index + (s32)stats + 333);
        third_bar_right = panel_right - 10;
        if (third_home_share != 0) {
            third_away_share = *(s8 *)(period_index + (s32)stats + 1906);
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = third_home_share;
        }
        if (third_home_share == 0 || third_away_share == 0) {
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = 50;
        }
        bar_bottom = panel_bottom - 12;
        bar_top = panel_bottom - 18;
        third_split_x = (third_bar_right - third_bar_left - 4) * (u8)*(s32 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) / 100 + third_bar_left + 2;
        screens.send_control_area((s16)(first_widget + 16), (s16)(third_bar_left + 2), bar_top, third_split_x, bar_bottom);
        screens.send_control_area((s16)(first_widget + 17), third_split_x, bar_top, (s16)(third_bar_right - 2), bar_bottom);
        if (*(*(u8 (*)[6])(s32)&whole_frame[6] + 2) >= 50) {
            third_bar_colour = *(s32 *)&whole_frame[44];
        } else {
            third_bar_colour = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[48];
        }
        screens.send_control_word((s16)(first_widget + 18), third_bar_colour);
    }
    if (shown_stats == 0 || *(s8 *)(period_index + (s32)stats + 318) != *(s8 *)(period_index + (s32)shown_stats + 318)) {
        long_bar_home_share = *(s8 *)(period_index + (s32)stats + 318);
        if (long_bar_home_share != 0) {
            long_bar_away_share = *(s8 *)(period_index + (s32)stats + 1891);
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = long_bar_home_share;
        }
        if (long_bar_home_share == 0 || long_bar_away_share == 0) {
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = 50;
        }
        home_share_percent = (u8)*(s32 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2);
        print_to_text(text_buffer, percent_format, home_share_percent);
        bottom = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) - 20;
        long_split_x = home_share_percent * 466 / 100 + 212;
        top = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) - 35;
        screens.send_control_area((s16)(first_widget + 21), 212, top, long_split_x, bottom);
        screens.send_control_text((s16)(first_widget + 21), text_buffer);
        print_to_text(text_buffer, percent_format, -home_share_percent + 100);
        away_share_widget = first_widget + 22;
        screens.send_control_area(away_share_widget, long_split_x, top, 678, bottom);
        screens.send_control_text(away_share_widget, text_buffer);
        if (*(*(u8 (*)[6])(s32)&whole_frame[6] + 2) >= 50) {
            long_bar_colour = *(s32 *)&whole_frame[44];
        } else {
            long_bar_colour = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[48];
        }
        screens.send_control_word((s16)(first_widget + 23), long_bar_colour);
    }
    if (shown_stats == 0) {
        shown_stats = (MatchReportSheet *)new New0;
        screens.set_page_value(29, (s32)shown_stats, 0);
    }
    shown_stats->home_club_id = stats->home_club_id;
    shown_stats->club_id = stats->away_club_id;
    shown_stats->match_day = stats->field_8;
    stats_offset = (s32)stats - (s32)shown_stats;
    shown_stats->match_year = stats->field_a;
    zone_totals = shown_stats->zone_totals;
    first_totals_left = 5;
    do {
        *zone_totals = *(s16 *)(stats_offset + (s32)zone_totals);
        zone_totals = zone_totals + 1;
        first_totals_left = first_totals_left - 1;
    } while (first_totals_left != 0);
    second_group_total = &shown_stats->zone_totals[5];
    second_totals_left = 5;
    do {
        *second_group_total = *(s16 *)((s32)second_group_total + stats_offset);
        second_group_total = second_group_total + 1;
        second_totals_left = second_totals_left - 1;
    } while (second_totals_left != 0);
    third_group_total = &shown_stats->zone_totals[10];
    third_totals_left = 5;
    do {
        *third_group_total = *(s16 *)((s32)third_group_total + stats_offset);
        third_group_total = third_group_total + 1;
        third_totals_left = third_totals_left - 1;
    } while (third_totals_left != 0);
    fourth_group_total = &shown_stats->zone_totals[15];
    fourth_totals_left = 5;
    do {
        *fourth_group_total = *(s16 *)((s32)fourth_group_total + stats_offset);
        fourth_group_total = fourth_group_total + 1;
        fourth_totals_left = fourth_totals_left - 1;
    } while (fourth_totals_left != 0);
    shown_stats->attendance = stats->field_34;
    shown_stats->gate_takings = stats->field_38;
    shown_stats->man_of_match_id = stats->field_3c;
    referee_block_target = &shown_stats->referee_index;
    referee_longs_left = 3;
    do {
        *referee_block_target = *(s32 *)((s32)referee_block_target + stats_offset);
        referee_block_target = referee_block_target + 1;
        referee_longs_left = referee_longs_left - 1;
    } while (referee_longs_left != 0);
    shown_stats->match_mode = stats->field_4c;
    shown_stats->current_minute = stats->field_4d;
    shown_stats->period_end_clock = stats->field_4f;
    shown_stats->field_51 = stats->field_51;
    shown_stats->has_shootout = stats->field_53;
    block_copy_target = (s32 *)((s32)shown_stats + 87);
    block_longs_left = 50;
    do {
        *block_copy_target = *(s32 *)((s32)block_copy_target + stats_offset);
        block_copy_target = block_copy_target + 1;
        block_longs_left = block_longs_left - 1;
    } while (block_longs_left != 0);
    source_team_bytes = (Block138 *)((s32)stats + 290);
    teams_left = 2;
    shown_team_bytes = (Row1573 *)&shown_stats->home_shootout_goals;
    do {
        source_team_start = (Competition *)((s32)source_team_bytes - 3);
        shown_team_start = (s32)shown_team_bytes - 1;
        *(s8 *)shown_team_start = *(s8 *)((s32)source_team_bytes - 3);
        shown_team_bytes->field_0 = *(s8 *)(stats_offset + (s32)shown_team_bytes);
        shown_team_bytes->field_1 = *(s8 *)((s32)source_team_bytes - 1);
        shown_team_bytes->field_2 = source_team_bytes->field_0;
        shown_team_bytes->field_3 = source_team_bytes->field_1;
        shown_team_bytes->field_4 = source_team_bytes->field_2;
        shown_team_bytes->field_5 = source_team_bytes->field_3;
        shown_team_bytes->field_6 = source_team_bytes->field_4;
        shown_team_bytes->field_7 = source_team_bytes->field_5;
        shown_team_bytes->field_8 = source_team_bytes->field_6;
        shown_team_bytes->field_9 = source_team_bytes->field_7;
        shown_team_bytes->field_a = source_team_bytes->field_8;
        shown_team_bytes->field_b = source_team_bytes->field_9;
        shown_team_bytes->field_c = source_team_bytes->field_a;
        shown_team_bytes->field_d = source_team_bytes->field_b;
        shown_team_bytes->field_e = source_team_bytes->field_c;
        shown_team_bytes->field_f = source_team_bytes->field_d;
        shown_team_bytes->field_10 = source_team_bytes->field_e;
        shown_team_bytes->field_12 = source_team_bytes->field_10;
        shown_team_bytes->field_14 = source_team_bytes->field_12;
        shown_team_bytes->field_16 = source_team_bytes->field_14;
        shown_team_bytes->field_18 = source_team_bytes->field_16;
        shown_team_bytes->field_1a = source_team_bytes->field_18;
        shown_team_bytes->field_1c = source_team_bytes->field_1a;
        team_copy_distance = (s32)source_team_start - shown_team_start;
        first_byte_target = (s8 *)((s32)shown_team_bytes + 30);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = -(s32)shown_team_bytes - 30;
        do {
            *first_byte_target = *(s8 *)(team_copy_distance + (s32)first_byte_target);
            first_byte_target = first_byte_target + 1;
        } while ((u32)(*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) + (s32)first_byte_target) < 5);
        second_byte_target = (s8 *)(shown_team_start + 36);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = -shown_team_start - 36;
        do {
            *second_byte_target = *(s8 *)((s32)second_byte_target + team_copy_distance);
            second_byte_target = second_byte_target + 1;
        } while ((u32)(*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) + (s32)second_byte_target) < 5);
        third_byte_target = (s8 *)(shown_team_start + 41);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = -shown_team_start - 41;
        do {
            *third_byte_target = *(s8 *)((s32)third_byte_target + team_copy_distance);
            third_byte_target = third_byte_target + 1;
        } while ((u32)(*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) + (s32)third_byte_target) < 5);
        fourth_byte_target = (s8 *)(shown_team_start + 46);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = -shown_team_start - 46;
        do {
            *fourth_byte_target = *(s8 *)((s32)fourth_byte_target + team_copy_distance);
            fourth_byte_target = fourth_byte_target + 1;
        } while ((u32)(*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) + (s32)fourth_byte_target) < 5);
        copied_byte = source_team_start->name[47];
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = 11;
        *(s8 *)(shown_team_start + 51) = copied_byte;
        *(s8 *)(shown_team_start + 52) = source_team_start->name[48];
        first_word_target = (s16 *)(shown_team_start + 53);
        do {
            *first_word_target = *(s16 *)((s32)first_word_target + team_copy_distance);
            first_word_target = first_word_target + 1;
            first_words_left = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) -= 1;
        } while (first_words_left != 0);
        second_word_target = (s16 *)(shown_team_start + 75);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = 11;
        do {
            *second_word_target = *(s16 *)((s32)second_word_target + team_copy_distance);
            second_word_target = second_word_target + 1;
            second_words_left = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) -= 1;
        } while (second_words_left != 0);
        source_player = (Block81 *)((s32)source_team_start + 125);
        *(s32 *)(shown_team_start + 97) = (s32)source_team_start->foreground;
        *(s32 *)(shown_team_start + 101) = *(s32 *)((s32)source_player - 24);
        *(s16 *)(shown_team_start + 105) = *(s16 *)((s32)source_player - 20);
        *(s16 *)(shown_team_start + 107) = *(s16 *)((s32)source_player - 18);
        *(s16 *)(shown_team_start + 109) = *(s16 *)((s32)source_player - 16);
        *(s16 *)(shown_team_start + 111) = *(s16 *)((s32)source_player - 14);
        shown_player = (Block76 *)(shown_team_start + 117);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = 20;
        do {
            *(s32 *)((s32)shown_player - 4) = *(s32 *)((s32)source_player - 12);
            shown_player->field_0 = *(s32 *)(team_copy_distance + (s32)shown_player);
            shown_player->field_4 = *(s32 *)((s32)source_player - 4);
            shown_player->field_8 = source_player->field_0;
            shown_player->field_c = source_player->field_4;
            ((ClubRecords2 *)((s32)shown_player + 16))->copy_date((Date *)((s32)source_player + 8));
            shown_player->field_18 = source_player->field_10;
            shown_player->field_19 = source_player->field_11;
            shown_player->field_1a = source_player->field_12;
            shown_player->field_1b = source_player->field_13;
            shown_player->field_1c = source_player->field_14;
            shown_player->field_1d = source_player->field_15;
            shown_player->field_1e = source_player->field_16;
            shown_player->field_1f = source_player->field_17;
            shown_player->field_20 = source_player->field_18;
            shown_player->field_21 = source_player->field_19;
            shown_player->field_22 = source_player->field_1a;
            shown_player->field_23 = source_player->field_1b;
            shown_player->field_24 = source_player->field_1c;
            shown_player->field_25 = source_player->field_1d;
            shown_player->field_26 = source_player->field_1e;
            shown_player->field_27 = source_player->field_1f;
            shown_player->field_28 = source_player->field_20;
            shown_player->field_29 = source_player->field_21;
            shown_player->field_2a = source_player->field_22;
            shown_player->field_2b = source_player->field_23;
            shown_player->field_2c = source_player->field_24;
            shown_player->field_2d = source_player->field_25;
            shown_player->field_2e = source_player->field_26;
            shown_player->field_2f = source_player->field_27;
            shown_player->field_30 = source_player->field_28;
            shown_player->field_31 = source_player->field_29;
            shown_player->field_32 = source_player->field_2a;
            shown_player->field_34 = source_player->field_2c;
            shown_player->field_36 = source_player->field_2e;
            shown_player->field_38 = source_player->field_30;
            shown_player->field_3a = source_player->field_32;
            shown_player->field_3b = source_player->field_33;
            next_source_player = (s8 *)((s32)source_player + 73);
            shown_player->field_3c = source_player->field_34;
            shown_player->field_3d = next_source_player[-20];
            shown_player->field_3e = next_source_player[-19];
            shown_player->field_3f = next_source_player[-18];
            shown_player->field_40 = next_source_player[-17];
            shown_player->field_41 = next_source_player[-16];
            shown_player->field_42 = next_source_player[-15];
            shown_player->field_43 = next_source_player[-14];
            shown_player->field_44 = next_source_player[-13];
            shown_player = (Block76 *)((s32)shown_player + 73);
            players_left = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) -= 1;
            source_player = (Block81 *)next_source_player;
        } while (players_left != 0);
        source_team_bytes = (Block138 *)((s32)source_team_bytes + 1573);
        shown_team_bytes = shown_team_bytes + 1;
        teams_left = teams_left - 1;
    } while (teams_left != 0);
    source_tail_address = (s32)stats + 3433;
    shown_tail_address = (s32)shown_stats + 3433;
    *(s32 *)shown_tail_address = *(s32 *)source_tail_address;
    *(s32 *)(shown_tail_address + 4) = *(s32 *)(source_tail_address + 4);
    *(s32 *)(shown_tail_address + 8) = *(s32 *)(source_tail_address + 8);
    *(s8 *)(shown_tail_address + 12) = *(s8 *)(source_tail_address + 12);
    shown_stats->weather = stats->field_d76;
}

// fn_00721000 plays alone
#include "match.h"
// Emulator: differs, but only in bytes behind an argument that nothing has set, 55fba0 gets a pointer to two
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 leading_space_format[];
extern "C" u8 match_screens_source[];
extern "C" u8 match_report_text_3[];
extern "C" u8 match_report_text_2[];
extern "C" u8 match_report_text_1[];
extern "C" u8 empty_text[];
extern "C" u8 message_text[];
extern "C" s16 silver_colour;
extern "C" s16 light_grey_colour;
extern "C" s16 red_colour;
extern "C" s16 orange_colour;
extern "C" s16 yellow_colour;
extern "C" u8 left_button_down[];
extern "C" u8 screens[];
extern "C" u8 page_displays[];
extern "C" s16 current_page;
extern "C" u8 text_buffer[];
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
struct MatchEventsObject { u8 body[0x2db1]; MatchEventsObject(u8); };  // fn_006d5bf0
struct T {
    s16 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    void do_nothing_at_all();  // fn_005a8f60
    s32 format_commentary_text(s32, s32, s32, s16);  // fn_006d8d10
    s8 load_highlight_events(s32);  // fn_006d9c40
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void add_label(s32, s32, s32, s32, s16, s32, s16, s16, s32);  // fn_00804100
};

void draw_match_report(s32 top, s32 bottom)  // fn_00721000
{
    u8 frame[4];
    s16 column_layout;
    s16 table_id;
    s32 highlights;
    s32 event;
    s16 line_colour;
    s32 commentary_argument;
    s32 page_value;
    s32 match_info;
    s32 empty_message_rows;
    s32 colour = 0;
    *(s8 *)&column_layout = 1;
    *(s8 *)((u8 *)&column_layout + 1) = 5;
    u8 shown_minute = -1;
    s32 line_count = 0;
    if (((T *)(u32)screens)->get_page_value(0) == 0) {
        match_info = ((T *)(u32)screens)->get_page_value(32);
        page_value = ((T *)(u32)screens)->get_page_value(31);
        if (*(s8 *)(match_info + 76) == 0) {
            if (((T *)(u32)screens)->get_page_value(45) == 0) {
                highlights = (u32)new MatchEventsObject(0);
                if (highlights == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)match_screens_source, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x115e);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(110, *(s32 *)top, 780, *(s32 *)bottom, 1, 0, 1, 0, 2, 0, -1);
                    return;
                }
                ((T *)(u32)screens)->set_page_value(45, highlights, 0);
                if (((T *)highlights)->load_highlight_events(match_info + 3433) == 0) {
                    s32 message_rows = (*(s32 *)bottom - *(s32 *)top - 16) / get_font_height(3);
                    format_text((u32)text_buffer, (u32)match_report_text_1);
                    draw_formatted_cell(110, *(s32 *)top, 780, *(s32 *)bottom, 2, 0, (u8)message_rows, 3, light_grey_colour, (u32)text_buffer, 0);
                    ((T *)highlights)->do_nothing_at_all();
                    delete_object(highlights);
                    ((T *)(u32)screens)->set_page_value(45, 0, 0);
                    return;
                }
            } else {
                highlights = ((T *)(u32)screens)->get_page_value(45);
            }
        } else {
            empty_message_rows = (*(s32 *)bottom - *(s32 *)top - 16) / get_font_height(3);
            format_text((u32)text_buffer, (u32)match_report_text_1);
            draw_formatted_cell(110, *(s32 *)top, 780, *(s32 *)bottom, 2, colour, (u8)empty_message_rows, 3, light_grey_colour, (u32)text_buffer, colour);
            return;
        }
    } else {
        match_info = *(s32 *)(((T *)(u32)screens)->get_page_value(0) + 95);
        page_value = ((T *)(u32)screens)->get_page_value(0) + 4;
        highlights = *(s32 *)(*(s32 *)(((T *)(u32)screens)->get_page_value(0) + 87) + 0x8f7a);
    }
    if (highlights == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)match_screens_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x118a);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(110, *(s32 *)top, 780, *(s32 *)bottom, 1, 0, 1, 0, 2, 0, -1);
    } else {
        s16 event_count = *(s16 *)(highlights + 6);
        s16 i = 0;
        if (event_count > 0) {
            s32 highlights_again = highlights;
            do {
                if (i >= (s16)colour && i < event_count) {
                    event = highlights_again + i * 14 + 1824;
                } else {
                    event = colour;
                }
                s16 period_clock = *(s16 *)(match_info + 79);
                if (period_clock != 495 && (period_clock != 990 || *(u8 *)(event + 4) < 45) && (period_clock != 1155 || shown_minute < 90) && (period_clock != 1320 || shown_minute < 105)) {
                    s16 part_index = 0;
                    s32 first_line_of_event = -1;
                    while (1) {
                        if (page_value != 0) {
                            commentary_argument = *(s32 *)page_value;
                        } else {
                            commentary_argument = -1;
                        }
                        s32 line_text = ((T *)highlights_again)->format_commentary_text(event, match_info, commentary_argument, part_index++);
                        if (line_text != 0) {
                            if (line_count == 0) {
                                s32 top_2 = *(s32 *)top;
                                s32 bottom_2 = *(s32 *)bottom;
                                s32 row_capacity = (bottom_2 - top_2) / get_font_height(2);
                                table_id = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(110, top_2, 780, bottom_2, 2, (u32)&column_layout, (s8)row_capacity, line_count, 1, line_count, -1);
                            }
                            s32 event_type = *(s16 *)event;
                            if (event_type <= 0x1ff8) {
                                if (event_type < 0x1ff5) {
                                    u32 event_type_offset = event_type - 0x1f56;
                                    switch ((s32)event_type_offset) {
                                    case 119:
                                        line_colour = orange_colour;
                                        break;
                                    case 0:
                                    case 1:
                                    case 120:
                                        line_colour = make_pixel_colour(0, -64, 0, 0);
                                        break;
                                    case 118:
                                    case 121:
                                        line_colour = make_pixel_colour(0, -106, -1, 0);
                                        break;
                                    default:
                                        line_colour = silver_colour;
                                    }
                                } else {
                                    line_colour = red_colour;
                                }
                            } else if (event_type <= 0x2008) {
                                switch (event_type) {
                                case 8185:
                                    line_colour = yellow_colour;
                                    break;
                                case 8200:
                                    line_colour = make_pixel_colour(0, -64, 0, 0);
                                    break;
                                case 8192:
                                    line_colour = make_pixel_colour(0, -106, -1, 0);
                                    break;
                                default:
                                    line_colour = silver_colour;
                                }
                            } else if (event_type >= 0x2013 && (event_type <= 0x201b || event_type == 0x2114)) {
                                line_colour = make_pixel_colour(0, -106, -1, 0);
                            } else {
                                line_colour = silver_colour;
                            }
                            if (first_line_of_event == -1) {
                                first_line_of_event = line_count;
                            }
                            print_to_text((u32)text_buffer, (u32)leading_space_format, line_text);
                            ((T *)(u32)screens)->add_label(table_id, 1, line_count++, 2, 0, 1, 2, line_colour, (u32)text_buffer);
                            highlights_again = highlights;
                            continue;
                        }
                        break;
                    }
                    if (first_line_of_event != -1) {
                        u8 event_minute = *(u8 *)(event + 4);
                        if (shown_minute != event_minute) {
                            switch (get_current_language()) {
                            default:
                                format_text((u32)text_buffer, (u32)match_report_text_2, event_minute + 1);
                                break;
                            case 2:
                                print_to_text((u32)text_buffer, (u32)match_report_text_3, format_ordinal((u8)(event_minute + 1), 2));
                                break;
                            }
                            ((T *)(u32)screens)->add_label(table_id, 0, first_line_of_event++, 2, 0, 12, 2, yellow_colour, (u32)text_buffer);
                            shown_minute = event_minute;
                        }
                        if (first_line_of_event < line_count) {
                            do {
                                ((T *)(u32)screens)->add_label(table_id, 0, first_line_of_event++, 2, 0, 12, 2, light_grey_colour, (u32)empty_text);
                            } while (first_line_of_event < line_count);
                        }
                    }
                    colour = 0;
                    highlights_again = highlights;
                }
                event_count = *(s16 *)(highlights_again + 6);
                i++;
            } while (i < event_count);
            if (line_count != colour) {
                if (line_count < 20) {
                    do {
                        ((T *)(u32)screens)->add_label(table_id, colour, line_count, 2, colour, 12, 3, light_grey_colour, (u32)empty_text);
                        ((T *)(u32)screens)->add_label(table_id, 1, line_count, 2, colour, 1, 2, light_grey_colour, (u32)empty_text);
                        line_count++;
                    } while (line_count < 20);
                }
                return;
            }
        }
        empty_message_rows = (*(s32 *)bottom - *(s32 *)top - 16) / get_font_height(3);
        format_text((u32)text_buffer, (u32)match_report_text_1);
        draw_formatted_cell(110, *(s32 *)top, 780, *(s32 *)bottom, 2, colour, (u8)empty_message_rows, 3, light_grey_colour, (u32)text_buffer, colour);
        return;
    }
}

// fn_007217a0 plays alone
#include "game.h"
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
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
        s32 row_height = (*(s32 *)bottom - *(s32 *)top - 16) / here::get_font_height(3);
        format_text(text_buffer, team_stats_text_1);
        here::draw_formatted_cell(110, *(s32 *)top, 780, *(s32 *)bottom, 2, 0, (u8)row_height, 3, light_grey_colour, (u32)text_buffer, 0);
        return;
    }
    ((Display *)page_displays[current_page].display)->create_area(110, *(s32 *)top, 780, *(s32 *)bottom, 1, 0, 1, 0, 2, 0, -1);
    s16 header_table = ((Display *)page_displays[current_page].display)->create_area(110, *(s32 *)top, 780, *(s32 *)bottom, 22, (char *)frame.row_data, 21, 0, 1, 0, -1);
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
        columns = (u32)team_stats_first_view_columns;
        screens.send_control_number(first_button, 1);
    } else {
        columns = bottom;
        if (view == 2) {
            columns = (u32)team_stats_second_view_columns;
        }
        screens.send_control_number((s16)(first_button + 1), 1);
    }
    for (s32 column = 7; column - 2 < 18; column++) {
        heading = (char *)((s32 *)team_stats_column_headings)[*(u8 *)(columns + column - 2)];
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
    s32 table = ((T *)page_displays[current_page].display)->create_area(110, *(s32 *)top, 780, *(s32 *)bottom, 22, (u32)frame.row_data_2, 21, 0, 1, 0, -1);
    screens.set_page_value(27, side, 0);
    screens.set_page_value(26, -1, 0);
    fill_team_stats_rows(1, table);
}

// fn_00721cd0 plays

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
    s16 no_back_colour;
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
    s32 null_record;
    s32 side_club_id;
    char *common_index;
    Club *club;
    Club *club_2;
    s8 yellow_card_mark;
    s8 red_card_mark;
    Block50 *page_value_2;
    s8 arguments_3;
    u32 column_kind;
    s32 column_kind_list;
    s8 page_value_3;
    side = screens.get_page_value(27);
    page_value = screens.get_page_value(0);
    shown_stats = screens.get_page_value(29);
    page_value_3 = screens.get_page_value(28);
    if (page_value_3 == 1) {
        column_kind_list = (u32)team_stats_first_view_columns;
    } else if (page_value_3 == 2) {
        column_kind_list = (u32)team_stats_second_view_columns;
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
                column_kind = *(u8 *)(column + column_kind_list);
                switch ((s32)column_kind) {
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
                    yellow_card_mark = *(s8 *)(stats_offset + (s32)stats + 444);
                    red_card_mark = *(s8 *)(stats_offset + (s32)stats + 445);
                    if (yellow_card_mark != 0) {
                        if (red_card_mark != 0) {
                            back_colour = yellow_colour;
                            style = 0x20030;
                            align = 1;
                            font = 12;
                            column_2 = 3;
                            person = 0;
                            action = 0;
                            goto go_on_2;
                        }
                    } else if (red_card_mark != 0) {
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
                    if (yellow_card_mark != 0) {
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
                                    side_club_id = *stats;
                                } else {
                                    side_club_id = stats[1];
                                }
                                if (side_club_id >= club_count - nation_count * 2) {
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
                    null_record = 0;
                    no_back_colour = 0;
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
                            null_record = 0;
                        } else {
                            goto go_on_2;
                        }
                    }
                    if ((s32)pointer != null_record && *(s8 *)(stats_offset + (s32)stats + 451) == pointer[51] && *(s8 *)(stats_offset + (s32)stats + 452) == pointer[52] && *(s8 *)(stats_offset + (s32)stats + 448) == pointer[48]) {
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
                        no_back_colour = 0;
                        person = 0;
                        goto go_on;
                    }
                    sub_minute = *(s8 *)(stats_offset + (s32)stats + 448);
                    if (sub_minute > -1) {
                        format_text(text_buffer, shirt_sub_minute_format, sub_minute + 1);
                        style = 1;
                        font = 1;
                        no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                    no_back_colour = 0;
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
                back_colour = no_back_colour;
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
                    screens.send_control_state(widget, yellow_colour_2);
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
        s32 previous_widget_value = *(s32 *)(page_displays[current_page].display + row_offset + 0xba966);
        if (month_of(previous_widget_value) == 9) {
            screens.set_page_value(28, view - 1, 0);
            is_match_redraw_needed = 1;
        }
        s32 next_widget_value = *(s32 *)(page_displays[current_page].display + row_offset + 0xba966);
        if (month_of(next_widget_value) == 10) {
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
    s32 side_team_id;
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
    table = ((Display *)page_displays[current_page].display)->create_area(110, *(s32 *)top, 780, *(s32 *)bottom, 16, frame.row_data, 20, 0, 2, 0, -1);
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
                        side_team_id = *stats;
                    } else {
                        side_team_id = stats[1];
                    }
                    if (side_team_id >= club_count - nation_count * 2) {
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
struct RowsObject { u8 body[0x625]; RowsObject(); ~RowsObject(); };  // fn_00453c30_00453c10
struct New0 { u8 gap[0x11f]; RowsObject items[2]; u8 rest[0x11]; New0() {} };
void before() {}

void update_player_ratings()
{
    s32 saved_shown_entry;
    MatchReportSheet *stats;
    s32 match_day_2;
    MatchReportSheet *shown_stats;
    s32 source_tail_address;
    s32 shown_tail_address;
    s32 sides_left;
    s32 entries_left;
    s8 *next_source_entry;
    Block83 *source_entry;
    Competition *source_side_start;
    Block144 *source_side_fields;
    Block74 *shown_entry_copy;
    s32 shown_side_address;
    Row1573 *shown_side_fields;
    s32 source_distance;
    s32 second_words_left;
    s16 *second_word_cursor;
    s32 first_words_left;
    s16 *first_word_cursor;
    s8 *fourth_byte_cursor;
    s8 *third_byte_cursor;
    s8 *second_byte_cursor;
    s8 *first_byte_cursor;
    s32 stats_offset;
    s32 block_ints_left;
    s32 *block_cursor;
    s32 referee_ints_left;
    s32 *referee_cursor;
    s32 fourth_totals_left;
    s16 *fourth_total_cursor;
    s32 third_totals_left;
    s16 *third_total_cursor;
    s32 second_totals_left;
    s16 *second_total_cursor;
    s32 first_totals_left;
    s16 *first_total_cursor;
    s32 side_offset;
    s32 side_offset_2;
    s32 player_offset;
    s16 row_control;
    s16 row_base_control;
    s16 saved_row_base;
    s8 *shown_entry;
    s32 entry_offset;
    s16 name_colour;
    s32 highlighted_entry_id;
    u8 last_column_number;
    s8 on_minute;
    s8 sub_minute;
    s8 off_minute;
    s16 minute_control;
    s16 minute_colour;
    s8 injured_minute;
    s8 has_yellow_card;
    s8 has_red_card;
    s16 second_card_control;
    s8 value_31;
    match_day_2 = screens.get_page_value(0);
    row_base_control = screens.get_page_value(13);
    shown_stats = (MatchReportSheet *)screens.get_page_value(29);
    if (match_day_2 != 0) {
        stats = (MatchReportSheet *)*(s32 *)(match_day_2 + 95);
    } else {
        stats = (MatchReportSheet *)screens.get_page_value(32);
    }
    side_offset = 0;
    saved_row_base = row_base_control;
    do {
        player_offset = 0;
        row_control = row_base_control + 1;
        side_offset_2 = side_offset;
        while (player_offset < 1460) {
            if (row_base_control + 6 <= 1199) {
                entry_offset = side_offset_2 + player_offset;
                if (shown_stats != 0) {
                    shown_entry = (s8 *)(entry_offset + (s32)shown_stats + 400);
                } else {
                    shown_entry = 0;
                }
                value_31 = *(s8 *)(entry_offset + (s32)stats + 429);
                saved_shown_entry = (s32)shown_entry;
                if (value_31 != -5) {
                    if (shown_entry == 0 || *(s8 *)(entry_offset + (s32)stats + 444) != shown_entry[44] || *(s8 *)(entry_offset + (s32)stats + 445) != shown_entry[45]) {
                        has_yellow_card = *(s8 *)(entry_offset + (s32)stats + 444);
                        has_red_card = *(s8 *)(entry_offset + (s32)stats + 445);
                        if (has_yellow_card != 0) {
                            if (has_red_card != 0) {
                                screens.send_control_integer(row_control, 0x20030);
                                screens.send_control_word(row_control, yellow_colour);
                                second_card_control = row_control + 1;
                                screens.send_control_integer(second_card_control, 0x40030);
                                screens.send_control_word(second_card_control, red_colour);
                                shown_entry = (s8 *)saved_shown_entry;
                            } else {
                                screens.send_control_integer(row_control, 0x20030);
                                screens.send_control_word(row_control, yellow_colour);
                                screens.send_control_integer((s16)(row_control + 1), 1);
                            }
                        } else {
                            if (has_red_card != 0) {
                                screens.send_control_integer(row_control, 0x20030);
                                screens.send_control_word(row_control, red_colour);
                            } else {
                                screens.send_control_integer(row_control, 1);
                            }
                            screens.send_control_integer((s16)(row_control + 1), 1);
                        }
                    }
                    if (shown_entry == 0 || *(s8 *)(entry_offset + (s32)stats + 451) != shown_entry[51] || *(s8 *)(entry_offset + (s32)stats + 452) != shown_entry[52] || *(s8 *)(entry_offset + (s32)stats + 448) != shown_entry[48] || *(s8 *)(entry_offset + (s32)stats + 450) != shown_entry[50]) {
                        injured_minute = *(s8 *)(entry_offset + (s32)stats + 451);
                        if (injured_minute > -1) {
                            format_text(text_buffer, shirt_injured_minute_format, injured_minute + 1);
                            minute_colour = silver_colour;
                            minute_control = row_control + 3;
                        } else {
                            off_minute = *(s8 *)(entry_offset + (s32)stats + 452);
                            if (off_minute > -1) {
                                format_text(text_buffer, shirt_off_minute_format, off_minute + 1);
                                minute_control = row_control + 3;
                                screens.send_control_state(minute_control, silver_colour);
                                goto go_on_3;
                            }
                            sub_minute = *(s8 *)(entry_offset + (s32)stats + 448);
                            if (sub_minute > -1) {
                                format_text(text_buffer, shirt_sub_minute_format, sub_minute + 1);
                                minute_control = row_control + 3;
                                screens.send_control_state(minute_control, silver_colour);
                                goto go_on_3;
                            }
                            on_minute = *(s8 *)(entry_offset + (s32)stats + 450);
                            if (on_minute > -1) {
                                format_text(text_buffer, shirt_on_minute_format, on_minute + 1);
                                minute_colour = orange_colour;
                                minute_control = row_control + 3;
                            } else {
                                screens.send_control_text((s16)(row_control + 3), empty_text);
                                goto go_on_4;
                            }
                        }
                        screens.send_control_state(minute_control, minute_colour);
                    go_on_3:;
                        screens.send_control_text(minute_control, text_buffer);
                        shown_entry = (s8 *)saved_shown_entry;
                    }
                go_on_4:;
                    if (player_offset >= 803 && *(s8 *)(entry_offset + (s32)stats + 450) <= -1) {
                        if (shown_entry == 0) {
                            screens.send_control_text((s16)(row_control + 4), empty_text);
                            screens.send_control_text((s16)(row_control + 5), empty_text);
                        }
                    } else {
                        if (shown_entry == 0 || *(s8 *)(entry_offset + (s32)stats + 453) != shown_entry[53] || *(s8 *)(entry_offset + (s32)stats + 450) != shown_entry[50]) {
                            print_to_text(text_buffer, number_format, *(u8 *)(entry_offset + (s32)stats + 453));
                            screens.send_control_text((s16)(row_control + 4), text_buffer);
                        }
                        if (shown_entry == 0 || *(s8 *)(entry_offset + (s32)stats + 433) != shown_entry[33] || *(s8 *)(entry_offset + (s32)stats + 450) != shown_entry[50]) {
                            last_column_number = *(u8 *)(entry_offset + (s32)stats + 433);
                            if (last_column_number != 0) {
                                print_to_text(text_buffer, number_format, last_column_number);
                                screens.send_control_text((s16)(row_control + 5), text_buffer);
                            } else {
                                screens.send_control_text((s16)(row_control + 5), empty_text);
                            }
                        }
                    }
                    highlighted_entry_id = stats->man_of_match_id;
                    if (*(s32 *)(entry_offset + (s32)stats + 404) == highlighted_entry_id) {
                        name_colour = pale_cyan_colour;
                    } else {
                        if (*(s8 *)(entry_offset + (s32)stats + 451) <= -1 && *(s8 *)(entry_offset + (s32)stats + 452) <= -1 && *(s8 *)(entry_offset + (s32)stats + 448) <= -1 && (player_offset <= 730 || *(s8 *)(entry_offset + (s32)stats + 450) != -1)) {
                            name_colour = light_grey_colour;
                        } else {
                            name_colour = grey_colour;
                        }
                    }
                    if (shown_entry == 0 || highlighted_entry_id != shown_stats->man_of_match_id || *(s8 *)(entry_offset + (s32)stats + 451) != shown_entry[51] || *(s8 *)(entry_offset + (s32)stats + 452) != shown_entry[52] || *(s8 *)(entry_offset + (s32)stats + 448) != shown_entry[48] || *(s8 *)(entry_offset + (s32)stats + 450) != shown_entry[50]) {
                        screens.send_control_state((s16)(row_control + 2), name_colour);
                    }
                } else if (shown_entry == 0) {
                    screens.send_control_integer(row_control, 1);
                    screens.send_control_integer((s16)(row_control + 1), 1);
                    screens.send_control_text((s16)(row_control + 3), empty_text);
                    screens.send_control_text((s16)(row_control + 4), empty_text);
                    screens.send_control_text((s16)(row_control + 5), empty_text);
                }
                row_base_control = saved_row_base + 7;
                row_control = row_control + 7;
                saved_row_base = row_base_control;
                side_offset_2 = side_offset;
            }
            player_offset = player_offset + 73;
        }
        side_offset = side_offset_2 + 1573;
    } while (side_offset < 3146);
    if (shown_stats == 0) {
        shown_stats = (MatchReportSheet *)new New0;
        screens.set_page_value(29, (s32)shown_stats, 0);
    }
    shown_stats->home_club_id = stats->home_club_id;
    shown_stats->club_id = stats->club_id;
    shown_stats->match_day = stats->match_day;
    stats_offset = (s32)stats - (s32)shown_stats;
    shown_stats->match_year = stats->match_year;
    first_total_cursor = shown_stats->zone_totals;
    first_totals_left = 5;
    do {
        *first_total_cursor = *(s16 *)(stats_offset + (s32)first_total_cursor);
        first_total_cursor = first_total_cursor + 1;
        first_totals_left = first_totals_left - 1;
    } while (first_totals_left != 0);
    second_total_cursor = &shown_stats->zone_totals[5];
    second_totals_left = 5;
    do {
        *second_total_cursor = *(s16 *)(stats_offset + (s32)second_total_cursor);
        second_total_cursor = second_total_cursor + 1;
        second_totals_left = second_totals_left - 1;
    } while (second_totals_left != 0);
    third_total_cursor = &shown_stats->zone_totals[10];
    third_totals_left = 5;
    do {
        *third_total_cursor = *(s16 *)(stats_offset + (s32)third_total_cursor);
        third_total_cursor = third_total_cursor + 1;
        third_totals_left = third_totals_left - 1;
    } while (third_totals_left != 0);
    fourth_total_cursor = &shown_stats->zone_totals[15];
    fourth_totals_left = 5;
    do {
        *fourth_total_cursor = *(s16 *)(stats_offset + (s32)fourth_total_cursor);
        fourth_total_cursor = fourth_total_cursor + 1;
        fourth_totals_left = fourth_totals_left - 1;
    } while (fourth_totals_left != 0);
    shown_stats->attendance = stats->attendance;
    shown_stats->gate_takings = stats->gate_takings;
    shown_stats->man_of_match_id = stats->man_of_match_id;
    referee_cursor = &shown_stats->referee_index;
    referee_ints_left = 3;
    do {
        *referee_cursor = *(s32 *)(stats_offset + (s32)referee_cursor);
        referee_cursor = referee_cursor + 1;
        referee_ints_left = referee_ints_left - 1;
    } while (referee_ints_left != 0);
    shown_stats->match_mode = stats->match_mode;
    shown_stats->current_minute = stats->current_minute;
    shown_stats->period_end_clock = stats->period_end_clock;
    shown_stats->field_51 = stats->field_51;
    shown_stats->has_shootout = stats->has_shootout;
    block_cursor = (s32 *)((s32)shown_stats + 87);
    block_ints_left = 50;
    do {
        *block_cursor = *(s32 *)(stats_offset + (s32)block_cursor);
        block_cursor = block_cursor + 1;
        block_ints_left = block_ints_left - 1;
    } while (block_ints_left != 0);
    source_side_fields = (Block144 *)((s32)stats + 290);
    sides_left = 2;
    shown_side_fields = (Row1573 *)&shown_stats->home_shootout_goals;
    do {
        source_side_start = (Competition *)((s32)source_side_fields - 3);
        shown_side_address = (s32)shown_side_fields - 1;
        *(s8 *)shown_side_address = *(s8 *)((s32)source_side_fields - 3);
        shown_side_fields->field_0 = *(s8 *)(stats_offset + (s32)shown_side_fields);
        shown_side_fields->field_1 = *(s8 *)((s32)source_side_fields - 1);
        shown_side_fields->field_2 = source_side_fields->field_0;
        shown_side_fields->field_3 = source_side_fields->field_1;
        shown_side_fields->field_4 = source_side_fields->field_2;
        shown_side_fields->field_5 = source_side_fields->field_3;
        shown_side_fields->field_6 = source_side_fields->field_4;
        shown_side_fields->field_7 = source_side_fields->field_5;
        shown_side_fields->field_8 = source_side_fields->field_6;
        shown_side_fields->field_9 = source_side_fields->field_7;
        shown_side_fields->field_a = source_side_fields->field_8;
        shown_side_fields->field_b = source_side_fields->field_9;
        shown_side_fields->field_c = source_side_fields->field_a;
        shown_side_fields->field_d = source_side_fields->field_b;
        shown_side_fields->field_e = source_side_fields->field_c;
        shown_side_fields->field_f = source_side_fields->field_d;
        shown_side_fields->field_10 = source_side_fields->field_e;
        shown_side_fields->field_12 = source_side_fields->field_10;
        shown_side_fields->field_14 = source_side_fields->field_12;
        shown_side_fields->field_16 = source_side_fields->field_14;
        shown_side_fields->field_18 = source_side_fields->field_16;
        shown_side_fields->field_1a = source_side_fields->field_18;
        shown_side_fields->field_1c = source_side_fields->field_1a;
        source_distance = (s32)source_side_start - shown_side_address;
        first_byte_cursor = (s8 *)((s32)shown_side_fields + 30);
        do {
            *first_byte_cursor = *(s8 *)(source_distance + (s32)first_byte_cursor);
            first_byte_cursor = first_byte_cursor + 1;
        } while ((u32)((s32)first_byte_cursor - (s32)shown_side_fields - 30) < 5);
        second_byte_cursor = (s8 *)(shown_side_address + 36);
        do {
            *second_byte_cursor = *(s8 *)((s32)second_byte_cursor + source_distance);
            second_byte_cursor = second_byte_cursor + 1;
        } while ((u32)((s32)second_byte_cursor - shown_side_address - 36) < 5);
        third_byte_cursor = (s8 *)(shown_side_address + 41);
        do {
            *third_byte_cursor = *(s8 *)((s32)third_byte_cursor + source_distance);
            third_byte_cursor = third_byte_cursor + 1;
        } while ((u32)((s32)third_byte_cursor - shown_side_address - 41) < 5);
        fourth_byte_cursor = (s8 *)(shown_side_address + 46);
        do {
            *fourth_byte_cursor = *(s8 *)((s32)fourth_byte_cursor + source_distance);
            fourth_byte_cursor = fourth_byte_cursor + 1;
        } while ((u32)((s32)fourth_byte_cursor - shown_side_address - 46) < 5);
        first_words_left = 11;
        *(s8 *)(shown_side_address + 51) = source_side_start->name[47];
        *(s8 *)(shown_side_address + 52) = source_side_start->name[48];
        first_word_cursor = (s16 *)(shown_side_address + 53);
        do {
            *first_word_cursor = *(s16 *)((s32)first_word_cursor + source_distance);
            first_word_cursor = first_word_cursor + 1;
            first_words_left = first_words_left - 1;
        } while (first_words_left != 0);
        second_word_cursor = (s16 *)(shown_side_address + 75);
        second_words_left = 11;
        do {
            *second_word_cursor = *(s16 *)((s32)second_word_cursor + source_distance);
            second_word_cursor = second_word_cursor + 1;
            second_words_left = second_words_left - 1;
        } while (second_words_left != 0);
        source_entry = (Block83 *)((s32)source_side_start + 125);
        *(s32 *)(shown_side_address + 97) = (s32)source_side_start->foreground;
        *(s32 *)(shown_side_address + 101) = *(s32 *)((s32)source_entry - 24);
        *(s16 *)(shown_side_address + 105) = *(s16 *)((s32)source_entry - 20);
        *(s16 *)(shown_side_address + 107) = *(s16 *)((s32)source_entry - 18);
        *(s16 *)(shown_side_address + 109) = *(s16 *)((s32)source_entry - 16);
        *(s16 *)(shown_side_address + 111) = *(s16 *)((s32)source_entry - 14);
        shown_entry_copy = (Block74 *)(shown_side_address + 117);
        entries_left = 20;
        do {
            *(s32 *)((s32)shown_entry_copy - 4) = *(s32 *)((s32)source_entry - 12);
            shown_entry_copy->field_0 = *(s32 *)(source_distance + (s32)shown_entry_copy);
            shown_entry_copy->field_4 = *(s32 *)((s32)source_entry - 4);
            shown_entry_copy->field_8 = source_entry->field_0;
            shown_entry_copy->field_c = source_entry->field_4;
            ((ClubRecords2 *)((s32)shown_entry_copy + 16))->copy_date((Date *)((s32)source_entry + 8));
            shown_entry_copy->field_18 = source_entry->field_10;
            shown_entry_copy->field_19 = source_entry->field_11;
            shown_entry_copy->field_1a = source_entry->field_12;
            shown_entry_copy->field_1b = source_entry->field_13;
            shown_entry_copy->field_1c = source_entry->field_14;
            shown_entry_copy->field_1d = source_entry->field_15;
            shown_entry_copy->field_1e = source_entry->field_16;
            shown_entry_copy->field_1f = source_entry->field_17;
            shown_entry_copy->field_20 = source_entry->field_18;
            shown_entry_copy->field_21 = source_entry->field_19;
            shown_entry_copy->field_22 = source_entry->field_1a;
            shown_entry_copy->field_23 = source_entry->field_1b;
            shown_entry_copy->field_24 = source_entry->field_1c;
            shown_entry_copy->field_25 = source_entry->field_1d;
            shown_entry_copy->field_26 = source_entry->field_1e;
            shown_entry_copy->field_27 = source_entry->field_1f;
            shown_entry_copy->field_28 = source_entry->field_20;
            shown_entry_copy->field_29 = source_entry->field_21;
            shown_entry_copy->field_2a = source_entry->field_22;
            shown_entry_copy->field_2b = source_entry->field_23;
            shown_entry_copy->field_2c = source_entry->field_24;
            shown_entry_copy->field_2d = source_entry->field_25;
            shown_entry_copy->field_2e = source_entry->field_26;
            shown_entry_copy->field_2f = source_entry->field_27;
            shown_entry_copy->field_30 = source_entry->field_28;
            shown_entry_copy->field_31 = source_entry->field_29;
            shown_entry_copy->field_32 = source_entry->field_2a;
            shown_entry_copy->field_34 = source_entry->field_2c;
            shown_entry_copy->field_36 = source_entry->field_2e;
            shown_entry_copy->field_38 = source_entry->field_30;
            shown_entry_copy->field_3a = source_entry->field_32;
            shown_entry_copy->field_3b = source_entry->field_33;
            next_source_entry = (s8 *)((s32)source_entry + 73);
            shown_entry_copy->field_3c = source_entry->field_34;
            shown_entry_copy->field_3d = next_source_entry[-20];
            shown_entry_copy->field_3e = next_source_entry[-19];
            shown_entry_copy->field_3f = next_source_entry[-18];
            shown_entry_copy->field_40 = next_source_entry[-17];
            shown_entry_copy->field_41 = next_source_entry[-16];
            shown_entry_copy->field_42 = next_source_entry[-15];
            shown_entry_copy->field_43 = next_source_entry[-14];
            shown_entry_copy->field_44 = next_source_entry[-13];
            shown_entry_copy = (Block74 *)((s32)shown_entry_copy + 73);
            entries_left = entries_left - 1;
            source_entry = (Block83 *)next_source_entry;
        } while (entries_left != 0);
        source_side_fields = (Block144 *)((s32)source_side_fields + 1573);
        shown_side_fields = shown_side_fields + 1;
        sides_left = sides_left - 1;
    } while (sides_left != 0);
    source_tail_address = (s32)stats + 3433;
    shown_tail_address = (s32)shown_stats + 3433;
    *(s32 *)shown_tail_address = *(s32 *)source_tail_address;
    *(s32 *)(shown_tail_address + 4) = *(s32 *)(source_tail_address + 4);
    *(s32 *)(shown_tail_address + 8) = *(s32 *)(source_tail_address + 8);
    *(s8 *)(shown_tail_address + 12) = *(s8 *)(source_tail_address + 12);
    shown_stats->weather = stats->weather;
}

// fn_00723d20 plays
struct T {
    s32 is_minor_competition(s32);  // fn_007e6f20
};
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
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
            colour_2 = (char *)((T *)reserve_fixture_manager)->is_minor_competition((s32)competition);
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
            colour = (char *)((T *)reserve_fixture_manager)->is_minor_competition((s32)competition);
            if (colour == 0) {
                screens.draw_button(145, top_2, 640, bottom_3, 1, (s32)colour, 12, 6, yellow_colour, colour, 2000, (s32)competition);
            }
        }
        *(s32 *)top += 65;
    }
    if (match_day->field_2a > 1) {
        area_2 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(button_x + 5, top_2 + 5, button_x + 20, top_2 + 25, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
        if (match_day->nation_section_count > 0) {
            count = 0;
            top_4 = top_2;
            do {
                pointer = (s32 *)(match_day->nation_sections + count * 24);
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
                        area = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_2));
                    }
                    count_2 = pointer[1];
                    if (count_2 <= pointer[2]) {
                        do {
                            param_c = (s32 *)(match_day->competition_sections + count_2 * 84);
                            if (param_c[4] != 0) {
                                competitions_2 = competitions;
                                competition_offset = *param_c * 107;
                                competition_id = ((Competition *)(competition_offset + (s32)competitions_2))->id;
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
            } while (count < match_day->nation_section_count);
            top_2 = top_4;
        }
    }
    columns = (*(s32 *)bottom - *(s32 *)top - 16) / here::get_font_height(3);
    row_count = columns;
    screens.set_page_value(15, row_count, 0);
    table = ((Display *)page_displays[current_page].display)->create_area(110, *(s32 *)top, 780, *(s32 *)bottom, 4, (char *)&style, columns, 0, 2, 0, -1);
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
    s32 is_minor_competition(s32);  // fn_007e6f20
};
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    s8 get_match_state_rank(s32, s32);  // fn_006b6570
    s32 get_tick_count();  // fn_0090c510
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
    s32 match_gap_rows;
    s32 count;
    s32 away_side_row;
    s32 aggregate_end_row;
    s32 row_after_own_goal;
    s32 event_end_row;
    s32 count_2;
    s32 row_after_heading;
    s32 match_top_row;
    s32 match_restart_row;
    s32 home_side_row;
    s32 home_row_after_aggregate;
    s32 row_after_goal;
    s32 row_after_green_event;
    s32 row_after_red_event;
    s8 aggregate_side;
    s16 control_7;
    s16 side_column;
    s32 arguments;
    Fixture *fixture;
    s32 fixture_offset;
    s32 arguments_2;
    s32 pass_number;
    s8 next_pass_number;
    MatchFixture *match_fixture;
    s8 event_side;
    s32 count_3;
    MatchReportSheet *tactics_screens2;
    MatchDay *match_day_2;
    s8 saved_event_side;
    s32 person_offset;
    s32 person_index;
    s32 event_side_address;
    s32 player_offset;
    s8 event_player_slot;
    s16 control_8;
    s32 club_id;
    CompStats *comp_stats;
    char *common_index;
    s32 named_side_address;
    s32 player_offset_2;
    Club *club;
    Club *club_2;
    s16 pixel_colour;
    s32 count_4;
    s32 count_6;
    s32 *count_5;
    s8 later_event_side;
    s32 later_event_address;
    s8 later_goal_type;
    MatchEng *match_eng;
    u8 event_minute;
    s8 later_event_type;
    s8 this_event_type;
    s32 event_type_address;
    MatchReport *match_record_2;
    Fixture *page_value;
    MatchEng *match_eng_2;
    s32 event_minute_address;
    s8 event_type;
    MatchEng *match_eng_3;
    MatchReport *match_record_3;
    s16 control_9;
    Fixture *less_advanced_fixture;
    s8 less_advanced_period;
    s8 page_fixture_state_rank;
    s8 fixture_period;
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
    s32 pass_limit;
    MatchEng *match_eng_4;
    s32 new_page_needed;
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
        screens.send_control_area(control_14, 0, 0, 0, 0);
        screens.send_control_integer(control_14, 1);
        screens.send_control_byte(control_14, 3);
        screens.send_control_text(control_14, empty_text);
        screens.send_control_dword(control_14, 0);
        screens.send_control_text((s16)(control_14 + 1), empty_text);
        screens.send_control_text((s16)(control_14 + 2), empty_text);
        screens.send_control_text((s16)(control_14 + 3), empty_text);
        control_15 = control_14 + 4;
        screens.send_control_byte(control_15, 3);
        screens.send_control_text(control_15, empty_text);
        screens.send_control_dword(control_15, 0);
        screens.send_control_text((s16)(control_14 + 5), empty_text);
    }
    page_count = 0;
    home_side_row = 0;
    screens.set_page_value(19, 0, 0);
    day = page_data[1];
    new_page_needed = 1;
    match_fixture_2 = 0;
    if (day <= page_data[2]) {
        again:;
        while (1) {
            fixture_offset = day * 105;
            fixture = (Fixture *)(match_day->matches + fixture_offset);
            match_fixture = (MatchFixture *)&fixture->fixture_type;
            match_top_row = home_side_row;
            pointer = (s16 *)match_fixture_2;
            again_2:;
            while (1) {
                match_restart_row = home_side_row;
                if (new_page_needed != 0) {
                    pointer = 0;
                    match_top_row = 0;
                    page_count++;
                    match_restart_row = 0;
                    match_gap_rows = 0;
                    match_fixture_2 = 0;
                    screens.set_page_value(19, page_count, 0);
                    new_page_needed = 0;
                }
                arguments = 0;
                match_eng_4 = fixture->match_engine;
                if (match_eng_4 != 0) {
                    arguments = 0;
                    if (match_eng_4->is_past_alert_minute() != 0) {
                        arguments = 253;
                    }
                }
                pass_limit = page_count == page ? 2 : 1;
                pass_number = 1;
                next_pass_number = 1;
                home_side_row = count_2;
                arguments_2 = arguments;
                while (1) {
                    if (next_pass_number <= pass_limit) {
                        if (next_pass_number != 2) {
                            count_2 = match_top_row;
                            if (match_gap_rows + match_top_row > row_count) {
                                goto otherwise;
                            }
                        }
                        count_2 = match_gap_rows + match_top_row;
                        if (pointer == 0 || match_fixture->stage_name_id != pointer[25] || match_fixture->round_name_id != pointer[24]) {
                            stage_id = match_fixture->stage_name_id;
                            if (stage_id != 0 || match_fixture->round_name_id != stage_id) {
                                if (next_pass_number == 2) {
                                    format_stage_and_round(stage_id, match_fixture->round_name_id, text_buffer, 2000, 0);
                                    right = get_text_width(3, text_buffer) + 125;
                                    if (right >= 753) {
                                        right = 753;
                                    }
                                    if (friendly_manager->is_friendly_competition(match_fixture->competition) == 0 && ((T *)reserve_fixture_manager)->is_minor_competition((s32)match_fixture->competition) == 0) {
                                        control_13 = first_widget + count_2 * 6;
                                        screens.send_control_area(control_13, 125, 0, right, 0);
                                        screens.send_control_state(control_13, yellow_colour);
                                        screens.send_control_text(control_13, text_buffer);
                                        screens.send_control_dword(control_13, 2021);
                                        screens.send_control_value(control_13, ((u16)(match_fixture->stage_name_id & 2047) | match_fixture->competition->id * 2048) * 2048 | (u16)(match_fixture->round_name_id & 2047));
                                    } else {
                                        control_12 = first_widget + count_2 * 6;
                                        screens.send_control_area(control_12, 125, 0, right, 0);
                                        screens.send_control_state(control_12, yellow_colour);
                                        screens.send_control_text(control_12, text_buffer);
                                    }
                                    count_2++;
                                    control_11 = first_widget + count_2 * 6;
                                    screens.send_control_area(control_11, 125, 0, right, 0);
                                    screens.send_control_integer(control_11, 0xc400);
                                    screens.send_control_word(control_11, yellow_colour);
                                    count_2++;
                                    goto go_on;
                                }
                                row_after_heading = count_2 + 2;
                                if (row_after_heading <= row_count) {
                                    count_2 = row_after_heading;
                                } else {
                                    goto otherwise;
                                }
                            }
                        }
                        if (next_pass_number != 2) {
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
                        screens.send_control_state(control_9, yellow_colour_2);
                        screens.send_control_text(control_9, text_buffer);
                        if (match_fixture->home_is_first_team != 0) {
                            screens.send_control_dword(control_9, 2005);
                        } else {
                            screens.send_control_dword(control_9, 2006);
                        }
                        screens.send_control_value(control_9, (s32)match_fixture->home_club);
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
                            screens.send_control_state(control_10, yellow_colour);
                        } else {
                            screens.send_control_state(control_10, pale_cyan_colour);
                        }
                        screens.send_control_text(control_10, text_buffer);
                        if (match_fixture->away_is_first_team != 0) {
                            screens.send_control_dword(control_10, 2005);
                        } else {
                            screens.send_control_dword(control_10, 2006);
                        }
                        screens.send_control_value(control_10, (s32)match_fixture->away_club);
                        if (page_value->match_state != -1) {
                            fixture_period = fixture->match_state;
                            if (fixture_period != -1 && page_value->match_record != 0) {
                                match_record_4 = fixture->match_record;
                                if (match_record_4 != 0) {
                                    page_fixture_state_rank = here::get_match_state_rank(page_value->match_record->period_end_clock, page_value->match_state);
                                    less_advanced_fixture = page_value;
                                    if (page_fixture_state_rank >= here::get_match_state_rank(match_record_4->period_end_clock, fixture_period)) {
                                        less_advanced_fixture = fixture;
                                    }
                                    less_advanced_period = less_advanced_fixture->match_state;
                                    if (less_advanced_period == 1 && less_advanced_fixture->match_record->period_end_clock == 495) {
                                        format_text(text_buffer, update_latest_scores_text_3);
                                    } else {
                                        if (less_advanced_period == 4 && less_advanced_fixture->match_record->period_end_clock == 990) {
                                            format_text(text_buffer, update_latest_scores_text_4);
                                            goto go_on_2;
                                        }
                                        if (less_advanced_period == 1 && less_advanced_fixture->match_record->period_end_clock == 990) {
                                            format_text(text_buffer, update_latest_scores_text_5);
                                            goto go_on_2;
                                        }
                                        if (less_advanced_period == 2 && less_advanced_fixture->match_record->period_end_clock == 0) {
                                            format_text(text_buffer, update_latest_scores_text_6);
                                            goto go_on_2;
                                        }
                                        if (less_advanced_period == 1 && less_advanced_fixture->match_record->period_end_clock == 1155) {
                                            format_text(text_buffer, update_latest_scores_text_7);
                                            goto go_on_2;
                                        }
                                        if (less_advanced_period == 4 && less_advanced_fixture->match_record->period_end_clock == 1320) {
                                            format_text(text_buffer, update_latest_scores_text_8);
                                            goto go_on_2;
                                        }
                                        if (less_advanced_period == 1 && less_advanced_fixture->match_record->period_end_clock == 1320) {
                                            format_text(text_buffer, update_latest_scores_text_9);
                                        } else if (less_advanced_period == 2 && less_advanced_fixture->match_record->period_end_clock == 1) {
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
                        away_side_row = count_2 + 1;
                        tactics_screens2 = (MatchReportSheet *)*(s32 *)(match_day_2->matches + fixture_offset + 95);
                        count_3 = 0;
                        if (tactics_screens2 != 0) {
                            count = 0;
                            home_side_row = away_side_row;
                            while (1) {
                                if (count_3 < 50) {
                                    event_side = *(s8 *)((s32)tactics_screens2 + count_3 * 4 + 87);
                                    if (event_side != -1) {
                                        if (*(s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[224] + count_3 * 4) == 0 && page_value->match_state != -1) {
                                            match_record_3 = page_value->match_record;
                                            if (match_record_3 != 0) {
                                                event_minute_address = (s32)tactics_screens2 + count_3 * 4 + 90;
                                                if ((s16)*(u8 *)((s32)tactics_screens2 + count_3 * 4 + 90) <= match_record_3->current_minute) {
                                                    event_player_slot = *(s8 *)((s32)tactics_screens2 + count_3 * 4 + 88);
                                                    if ((s8)pass_number == 2) {
                                                        named_side_address = (s32)tactics_screens2 + event_side * 1573;
                                                        player_offset_2 = event_player_slot * 73;
                                                        club_2 = (Club *)*(s32 *)(player_offset_2 + named_side_address + 408);
                                                        common_index = (char *)*(s32 *)(player_offset_2 + named_side_address + 416);
                                                        club = (Club *)*(s32 *)(player_offset_2 + named_side_address + 412);
                                                        count_6 = count_3;
                                                    } else {
                                                        count_6 = count_3;
                                                    }
                                                    event_type_address = (s32)tactics_screens2 + count_6 * 4 + 89;
                                                    event_type = *(s8 *)event_type_address;
                                                    if (event_type != 1 && event_type != 3) {
                                                        if (event_type == 2) {
                                                            if (event_side == 0) {
                                                                row_after_own_goal = away_side_row + 1;
                                                                event_end_row = row_after_own_goal;
                                                            } else {
                                                                event_end_row = home_side_row + 1;
                                                                row_after_own_goal = away_side_row;
                                                                away_side_row = home_side_row;
                                                                home_side_row = event_end_row;
                                                            }
                                                            if ((s8)pass_number == 2) {
                                                                side_column = event_side != 0 ? 0 : 2;
                                                                format_team_player_name(tactics_screens2, event_player_slot, event_side, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[24], 200, 0, 0, 2);
                                                                format_text(text_buffer, update_latest_scores_text_12, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)event_minute_address + 1);
                                                                pixel_colour = orange_colour;
                                                                count_2 = away_side_row;
                                                                away_side_row = row_after_own_goal;
                                                                goto go_on_4;
                                                            }
                                                            match_eng_3 = fixture->match_engine;
                                                            if (match_eng_3 != 0 && match_eng_3->is_past_alert_minute() != 0) {
                                                                arguments_2 = 253;
                                                                arguments = 253;
                                                                count_2 = away_side_row;
                                                                away_side_row = row_after_own_goal;
                                                                goto go_on_4;
                                                            }
                                                            if (event_side != 0) {
                                                                arguments_2 = (u8)(arguments_2 + 1);
                                                                count_2 = away_side_row;
                                                                away_side_row = row_after_own_goal;
                                                                goto go_on_4;
                                                            }
                                                        } else {
                                                            if (event_type == 4) {
                                                                if (event_side == 0) {
                                                                    row_after_green_event = home_side_row + 1;
                                                                    event_end_row = row_after_green_event;
                                                                } else {
                                                                    event_end_row = away_side_row + 1;
                                                                    row_after_green_event = home_side_row;
                                                                    home_side_row = away_side_row;
                                                                    away_side_row = event_end_row;
                                                                }
                                                                count_2 = home_side_row;
                                                                if ((s8)pass_number != 2) {
                                                                    home_side_row = row_after_green_event;
                                                                    goto go_on_4;
                                                                }
                                                                side_column = event_side != 0 ? 2 : 0;
                                                                format_team_player_name(tactics_screens2, event_player_slot, event_side, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[24], 200, 0, 0, 2);
                                                                format_text(text_buffer, update_latest_scores_text_13, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)event_minute_address + 1);
                                                                pixel_colour = make_pixel_colour(0, -64, 0, 0);
                                                            } else {
                                                                if (event_type == 5) {
                                                                    if (event_side == 0) {
                                                                        row_after_red_event = home_side_row + 1;
                                                                        event_end_row = row_after_red_event;
                                                                    } else {
                                                                        event_end_row = away_side_row + 1;
                                                                        row_after_red_event = home_side_row;
                                                                        home_side_row = away_side_row;
                                                                        away_side_row = event_end_row;
                                                                    }
                                                                    count_2 = home_side_row;
                                                                    if ((s8)pass_number == 2) {
                                                                        side_column = event_side != 0 ? 2 : 0;
                                                                        format_team_player_name(tactics_screens2, event_player_slot, event_side, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[24], 200, 0, 0, 2);
                                                                        format_text(text_buffer, update_latest_scores_text_14, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)event_minute_address + 1);
                                                                        pixel_colour = red_colour;
                                                                        count_2 = home_side_row;
                                                                        home_side_row = row_after_red_event;
                                                                        goto go_on_4;
                                                                    }
                                                                    home_side_row = row_after_red_event;
                                                                    goto go_on_4;
                                                                }
                                                                if (event_type == 6) {
                                                                    if (event_side == 0) {
                                                                        row_after_green_event = home_side_row + 1;
                                                                        event_end_row = row_after_green_event;
                                                                    } else {
                                                                        event_end_row = away_side_row + 1;
                                                                        row_after_green_event = home_side_row;
                                                                        home_side_row = away_side_row;
                                                                        away_side_row = event_end_row;
                                                                    }
                                                                    count_2 = home_side_row;
                                                                    if ((s8)pass_number != 2) {
                                                                        home_side_row = row_after_green_event;
                                                                        goto go_on_4;
                                                                    }
                                                                    side_column = event_side != 0 ? 2 : 0;
                                                                    format_team_player_name(tactics_screens2, event_player_slot, event_side, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[24], 200, 0, 0, 2);
                                                                    format_text(text_buffer, update_latest_scores_text_15, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)event_minute_address + 1);
                                                                    pixel_colour = make_pixel_colour(0, -64, 0, 0);
                                                                } else {
                                                                    if (event_type != 7 && event_type != 8) {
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
                                                            count_2 = home_side_row;
                                                            home_side_row = row_after_green_event;
                                                            goto go_on_4;
                                                        }
                                                    } else {
                                                        if (event_side == 0) {
                                                            row_after_goal = home_side_row + 1;
                                                            event_end_row = row_after_goal;
                                                        } else {
                                                            event_end_row = away_side_row + 1;
                                                            row_after_goal = home_side_row;
                                                            home_side_row = away_side_row;
                                                            away_side_row = event_end_row;
                                                        }
                                                        if ((s8)pass_number == 2) {
                                                            side_column = event_side != 0 ? 2 : 0;
                                                            format_team_player_name(tactics_screens2, event_player_slot, event_side, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[24], 200, 0, 0, 2);
                                                            if (*(s8 *)event_type_address == 3) {
                                                                format_text(text_buffer, update_latest_scores_text_16, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)event_minute_address + 1);
                                                            } else {
                                                                format_text(text_buffer, update_latest_scores_text_17, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)event_minute_address + 1);
                                                            }
                                                            pixel_colour = light_grey_colour;
                                                            count_2 = home_side_row;
                                                            home_side_row = row_after_goal;
                                                            goto go_on_4;
                                                        }
                                                        match_eng_2 = fixture->match_engine;
                                                        if (match_eng_2 != 0 && match_eng_2->is_past_alert_minute() != 0) {
                                                            arguments_2 = 253;
                                                            arguments = 253;
                                                            count_2 = home_side_row;
                                                            home_side_row = row_after_goal;
                                                            goto go_on_4;
                                                        }
                                                        row_after_own_goal = away_side_row;
                                                        if (event_side == 0) {
                                                            arguments_2 = (u8)(arguments_2 + 1);
                                                            count_2 = home_side_row;
                                                            home_side_row = row_after_goal;
                                                            goto go_on_4;
                                                        }
                                                        away_side_row = home_side_row;
                                                        home_side_row = row_after_goal;
                                                    }
                                                    arguments = (u8)(arguments + 1);
                                                    count_2 = away_side_row;
                                                    away_side_row = row_after_own_goal;
                                                    go_on_4:;
                                                    event_side_address = (s32)tactics_screens2 + event_side * 1573;
                                                    player_offset = event_player_slot * 73;
                                                    person_index = *(s32 *)(player_offset + event_side_address + 400);
                                                    comp_stats = (CompStats *)(player_offset + event_side_address + 420);
                                                    count_4 = count_6 + 1;
                                                    if (count_4 < 50) {
                                                        count_5 = (s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[224] + count_4 * 4);
                                                        later_event_address = (s32)tactics_screens2 + count_4 * 4 + 89;
                                                        saved_event_side = event_side;
                                                        do {
                                                            later_event_side = *(s8 *)(later_event_address - 2);
                                                            if (later_event_side == -1) {
                                                                event_side = saved_event_side;
                                                                break;
                                                            }
                                                            if (*count_5 == 0 && page_value->match_state != -1) {
                                                                match_record_2 = page_value->match_record;
                                                                if (match_record_2 != 0) {
                                                                    event_minute = *(u8 *)(later_event_address + 1);
                                                                    if ((s16)event_minute <= match_record_2->current_minute && *(s32 *)(later_event_side * 1573 + (s32)tactics_screens2 + *(s8 *)(later_event_address - 1) * 73 + 400) == person_index) {
                                                                        later_event_type = *(s8 *)later_event_address;
                                                                        this_event_type = *(s8 *)event_type_address;
                                                                        if (later_event_type == this_event_type || (later_event_type == 1 || later_event_type == 3) && (this_event_type == 1 || this_event_type == 3)) {
                                                                            if ((s8)pass_number == 2) {
                                                                                if (later_event_type == 3) {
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
                                                                                    later_goal_type = *(s8 *)later_event_address;
                                                                                    if (later_goal_type != 1 && later_goal_type != 3) {
                                                                                        if (later_goal_type == 2) {
                                                                                            if (later_event_side != 0) {
                                                                                                arguments_2 = (u8)(arguments_2 + 1);
                                                                                            } else {
                                                                                                arguments = (u8)(arguments + 1);
                                                                                            }
                                                                                        }
                                                                                    } else if (later_event_side == 0) {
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
                                                            later_event_address += 4;
                                                            count_5++;
                                                            saved_event_side = event_side;
                                                        } while (count_4 < 50);
                                                    }
                                                    if ((s8)pass_number == 2) {
                                                        control_8 = first_widget + count_2 * 6 + side_column * 2;
                                                        screens.send_control_state(control_8, pixel_colour);
                                                        screens.send_control_text(control_8, text_buffer);
                                                        if (person_index >= 0 && person_index < person_count) {
                                                            person_offset = person_index * 110;
                                                            if (matches_person_identity((Person *)((s32)persons + person_offset), club_2, club, common_index, comp_stats) != 0) {
                                                                if (event_side == 0) {
                                                                    club_id = (s32)tactics_screens2->home_club_id;
                                                                } else {
                                                                    club_id = tactics_screens2->club_id;
                                                                }
                                                                if (club_id >= club_count - nation_count * 2) {
                                                                    screens.send_control_dword(control_8, 2012);
                                                                } else {
                                                                    screens.send_control_dword(control_8, 2007);
                                                                }
                                                                screens.send_control_value(control_8, (s32)persons + person_offset);
                                                            }
                                                        }
                                                    } else if (event_end_row > row_count) {
                                                        new_page_needed = 1;
                                                        pointer = (s16 *)match_fixture_2;
                                                        match_top_row = match_restart_row;
                                                        home_side_row = match_restart_row;
                                                        goto again_2;
                                                    }
                                                    *(s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[224] + count_3 * 4) = 1;
                                                    if (event_side == 0) {
                                                        if (home_side_row <= away_side_row) {
                                                            count_3++;
                                                            continue;
                                                        } else {
                                                            count++;
                                                        }
                                                    } else if (!(event_side != 1 || away_side_row <= home_side_row)) {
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
                            home_side_row = away_side_row;
                        }
                        if (match_fixture->home_first_leg_goals > -1) {
                            if (home_side_row <= away_side_row) {
                                aggregate_side = 0;
                                home_row_after_aggregate = home_side_row + 1;
                                count_2 = home_side_row;
                                aggregate_end_row = home_row_after_aggregate;
                            } else {
                                aggregate_end_row = away_side_row + 1;
                                aggregate_side = 1;
                                count_2 = away_side_row;
                                away_side_row = aggregate_end_row;
                                home_row_after_aggregate = home_side_row;
                            }
                            if ((s8)pass_number == 2) {
                                side_column = aggregate_side != 0 ? 2 : 0;
                                format_text(text_buffer, update_latest_scores_text_19, fixture->source_fixture->home_first_leg_goals + (s8)arguments_2, fixture->source_fixture->away_first_leg_goals + (s8)arguments);
                                control_7 = first_widget + count_2 * 6 + side_column * 2;
                                screens.send_control_byte(control_7, 2);
                                screens.send_control_state(control_7, yellow_colour);
                                screens.send_control_text(control_7, text_buffer);
                            } else if (aggregate_end_row > row_count) {
                                new_page_needed = 1;
                                pointer = (s16 *)match_fixture_2;
                                match_top_row = match_restart_row;
                                home_side_row = match_restart_row;
                                goto again_2;
                            }
                            if (aggregate_side == 0) {
                                if (home_row_after_aggregate <= away_side_row) {
                                    goto go_on_8;
                                } else {
                                    count++;
                                    home_side_row = home_row_after_aggregate;
                                }
                            } else {
                                home_side_row = home_row_after_aggregate;
                                if (aggregate_side == 1) {
                                    home_side_row = home_row_after_aggregate;
                                    if (!(away_side_row <= home_row_after_aggregate)) {
                                        count++;
                                        home_side_row = home_row_after_aggregate;
                                    }
                                }
                            }
                        }
                        if (!(home_side_row > away_side_row)) {
                            go_on_8:;
                            home_side_row = away_side_row;
                        }
                        next_pass_number = pass_number + 1;
                        pass_number = (u8)next_pass_number;
                        pointer = (s16 *)match_fixture_2;
                        match_top_row = match_restart_row;
                    } else {
                        break;
                    }
                }
                again_3:;
                match_gap_rows = -count + 3;
                if (match_gap_rows <= 1) {
                    match_gap_rows = 1;
                }
                day++;
                match_fixture_2 = match_fixture;
                count_2 = home_side_row;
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
                            screens.set_page_value(20, here::get_tick_count(), 0);
                            return;
                        }
                        screens.send_control_text(control_3, next_button_text);
                        screens.set_page_value(20, here::get_tick_count(), 0);
                        return;
                    }
                    goto go_on_10;
                }
                goto again;
                otherwise:;
                new_page_needed = 1;
                home_side_row = match_restart_row;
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
    screens.set_page_value(20, here::get_tick_count(), 0);
}

// fn_00725860 plays
namespace here {
    u32 get_tick_count();  // fn_0090c510
}

u32 click_latest_scores(s16 row)
{
    s32 next_page;
    s32 previous_page;
    s32 advanced_page;
    s8 page = screens.get_page_value(17);
    s32 held = screens.get_page_value(18);
    s8 page_count = screens.get_page_value(19);
    s32 last_turn = screens.get_page_value(20);
    if (here::get_tick_count() >= (u32)(last_turn + 0x1388)) {
        if (page_count > 1 && held == 0) {
            if (page == page_count) {
                advanced_page = 1;
            } else {
                advanced_page = page + 1;
            }
            screens.set_page_value(17, advanced_page, 0);
        }
        if (is_match_redraw_needed == 0) {
            update_latest_scores();
            has_match_view_changed = 1;
        }
    }
    if (row != -1) {
        s32 row_offset = row * 396;
        s32 display_2 = page_displays[current_page].display;
        s32 row_entry_address = display_2 + row_offset;
        s32 select_command_word = *(s32 *)(display_2 + row_offset + 0xba966);
        s16 select_command = select_command_word;
        if ((s16)select_command_word == 0) {
            select_command = fallback_widget_id;
        }
        if (select_command == 5) {
            screens.set_page_value(14, *(s32 *)(row_entry_address + 0xba9a6), 0);
            screens.set_page_value(17, 1, 0);
            is_match_redraw_needed = 1;
        }
        s32 previous_command_word = *(s32 *)(page_displays[current_page].display + row_offset + 0xba966);
        s16 previous_command = previous_command_word;
        if ((s16)previous_command_word == 0) {
            previous_command = fallback_widget_id;
        }
        if (previous_command == 6) {
            if (page == 1) {
                previous_page = page_count;
            } else {
                previous_page = page - 1;
            }
            screens.set_page_value(17, previous_page, 0);
            is_match_redraw_needed = 1;
        }
        s32 hold_command_word = *(s32 *)(page_displays[current_page].display + row_offset + 0xba966);
        s16 hold_command = hold_command_word;
        if ((s16)hold_command_word == 0) {
            hold_command = fallback_widget_id;
        }
        if (hold_command == 7) {
            screens.set_page_value(18, held == 0, 0);
            is_match_redraw_needed = 1;
        }
        s32 next_command_word = *(s32 *)(page_displays[current_page].display + row_offset + 0xba966);
        s16 next_command = next_command_word;
        if ((s16)next_command_word == 0) {
            next_command = fallback_widget_id;
        }
        if (next_command == 8) {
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
            early_1 = (Person *)page_managers[current_page].manager;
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
#pragma pack(1)

s32 click_continue_button(s16 row)
{
    struct Frame {
        u8 unused[6];
        s16 seat_people_count;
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
                screens.get_seat_people((u32)frame.out_people, (u32)&frame.seat_people_count, current_page);
                for (s8 i = 0; i < frame.seat_people_count; i++) {
                    person = (Person *)frame.out_people[i];
                    if ((s32)person != page_managers[current_page].manager && screens.get_person_waiting_flag(person) == 0 && get_menubar((Person *)frame.out_people[i])->match_day == match_day_2) {
                        awaited_manager = (Person *)frame.out_people[i];
                        return -6;
                    }
                }
                if (screens.close_back_to_modal() != 0) {
                    format_text(text_buffer, click_continue_button_text_1);
                    screens.send_message_packet(text_buffer, 0, 0, current_page);
                    open_match_screen((Person *)page_managers[current_page].manager, match_day_2);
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
            Club *day_limit = match_day->competition_section_count;
            s8 count = 1;
            do {
                s8 count_2 = 0;
                if ((s32)day_limit > 0) {
                    s32 day_list = match_day->competition_sections;
                    s32 day_index = 0;
                    do {
                        day_info = (s32 *)(day_list + day_index * 84);
                        if (count == 1) {
                            if (day_info[4] != 0) {
                                if (day_info[current_page + 5] == 0) {
                                    open_competition_day_screen((Person *)page_managers[current_page].manager, (s32)day_info);
                                    return -4;
                                }
                            }
                        } else if (count == 2 && day_info[3] != 0 && day_info[current_page + 5] == 0) {
                            open_competition_day_screen((Person *)page_managers[current_page].manager, (s32)day_info);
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
    s32 check_selection_player_limits(s32, s32, s32, s32, s32, s32);  // fn_008cf880
};
struct Bits0_4 {
    u8 field : 4;
};
#pragma pack(1)
namespace here {
    void draw_text_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005ed200
}
void before() {}

void draw_team_confirm_screen()
{
    struct Frame {
        u8 unused[2];
        s16 row_data;
        s32 bar_colour;
        u8 unused_2[4];
        char text_c[8];
        char player_name[200];
        s32 listed_players[20];
        char arguments[200];
        s32 future_contract_players[20];
        s32 special_injury_players[20];
        s32 rule_breaking_players[20];
        s32 international_duty_players[20];
        s32 work_permit_players[20];
        s32 suspended_players[20];
        char picked_number_word[200];
        char name_list[2000];
        char warning_message[10000];
        char set_piece_warning[2000];
        u8 unused_3[12];
    } frame;
    s16 button_area;
    s8 extra_subs;
    s8 subs;
    Fixture *match;
    s8 set_piece_count;
    s8 set_piece_index;
    Person *set_piece_player;
    Club *club;
    s32 last_index;
    s8 i;
    s8 j;
    Person *set_piece_taker;
    s8 search_index;
    s8 shirt;
    s32 tactic;
    Person *selected_player;
    Tactics *tactics_manager_2;
    s8 starters;
    s8 work_permit_count;
    s8 k;
    Person *permit_player;
    s32 last_permit_index;
    s8 injured_count;
    s8 m;
    Person *injured_player;
    s32 last_injured_index;
    s8 suspended_count;
    s8 n;
    Person *suspended_player;
    s32 last_suspended_index;
    s8 broken_signing_rule;
    s8 signing_rule_result;
    s8 rule_breaking_count;
    s8 index;
    Person *rule_breaking_player;
    s32 last_rule_index;
    s8 special_injury_count;
    s8 index_2;
    Person *special_injury_player;
    s32 last_special_index;
    s8 future_contract_count;
    s8 index_3;
    Person *future_contract_player;
    s32 last_contract_index;
    s8 international_count;
    s8 index_4;
    Person *international_player;
    s32 last_international_index;
    s8 selection_slot;
    Person *player;
    Competition *competition;
    s8 state_two_injury_type;
    PlayerInjury *state_two_injury;
    s8 state_one_injury_type;
    PlayerInjury *state_one_injury;
    broken_signing_rule = 0;
    Text text(0);
    *(s8 *)&frame.row_data = 3;
    *(s8 *)((u8 *)&frame.row_data + 1) = 1;
    club = (Club *)screens.get_page_value(0);
    match = (Fixture *)screens.get_page_value(1);
    tactic = screens.get_page_value(2);
    injured_count = 0;
    starters = 0;
    subs = 0;
    extra_subs = 0;
    international_count = 0;
    future_contract_count = 0;
    rule_breaking_count = 0;
    suspended_count = 0;
    work_permit_count = 0;
    special_injury_count = 0;
    selection_slot = 0;
    while (selection_slot < 20) {
        player = tactics_manager->get_selected_player(club, selection_slot, tactic);
        if (player != 0) {
            if (selection_slot < 11) {
                starters++;
            } else if (selection_slot < (s8)(((Bits0_4 *)&match->substitute_limits)->field + 11)) {
                subs++;
            } else {
                extra_subs++;
            }
            if (selection_slot < (s8)(((Bits0_4 *)&match->substitute_limits)->field + 11)) {
                if (competition_manager->get_international_duty_team(player, &game_date, club, 0, 0) != 0) {
                    frame.international_duty_players[international_count++] = (s32)player;
                }
                if (contract_manager_2->find_second_contract(player) != 0 && contract_manager_2->find_contract(player) != 0 && (s32)contract_manager_2->find_contract(player)->club_index == club->id && is_national_team(club) == 0) {
                    frame.future_contract_players[future_contract_count++] = (s32)player;
                }
                signing_rule_result = all_transfers->check_signing_rules(player, (MatchFixture *)match);
                if (signing_rule_result != 0 && (rule_breaking_count == 0 || signing_rule_result == broken_signing_rule)) {
                    frame.rule_breaking_players[rule_breaking_count++] = (s32)player;
                    broken_signing_rule = signing_rule_result;
                }
                if (discipline_manager->check_player_suspended(player, match->competition, 1, 0) != 0) {
                    frame.suspended_players[suspended_count++] = (s32)player;
                }
                if (injury_manager->get_injury_state(player) == 1) {
                    state_one_injury = injury_manager->get_current_injury(player);
                    if (state_one_injury != 0) {
                        state_one_injury_type = state_one_injury->injury_type;
                        if (state_one_injury_type >= 77 && state_one_injury_type <= 81) {
                            if (get_current_language() == 0) {
                                frame.special_injury_players[special_injury_count++] = (s32)player;
                            } else {
                                frame.listed_players[injured_count] = (s32)player;
                                injured_count++;
                            }
                        }
                    }
                } else if (injury_manager->get_injury_state(player) == 2) {
                    if (get_current_language() == 0) {
                        state_two_injury = injury_manager->get_current_injury(player);
                        if (state_two_injury != 0) {
                            state_two_injury_type = state_two_injury->injury_type;
                            if (state_two_injury_type >= 77 && state_two_injury_type <= 81) {
                                frame.special_injury_players[special_injury_count++] = (s32)player;
                            } else {
                                frame.listed_players[injured_count] = (s32)player;
                                injured_count++;
                            }
                        } else {
                            frame.listed_players[injured_count] = (s32)player;
                            injured_count++;
                        }
                    } else {
                        frame.listed_players[injured_count] = (s32)player;
                        injured_count++;
                    }
                }
                if (all_transfers->is_work_permit_needed(player, club, 0) != 0) {
                    competition = match->competition;
                    if (competition->id != RESERVE && friendly_manager->is_any_friendly_competition(competition) == 0) {
                        frame.work_permit_players[work_permit_count++] = (s32)player;
                    }
                }
            }
        }
        selection_slot++;
    }
    set_club_background(club, 0, 0);
    draw_menubar(4, 0);
    get_club_colours(club, 1, (u32)frame.text_c, (u32)&frame.bar_colour);
    format_team_name(club, tactic, text_buffer, 2000, 3, 1);
    screens.draw_title_bar(frame.bar_colour, *(s32 *)frame.text_c, text_buffer);
    if (international_count != 0) {
        format_text(text_buffer, team_selection_title);
        screens.draw_heading(text_buffer, 1);
        for (index_4 = 0; index_4 < international_count; index_4++) {
            international_player = (Person *)frame.international_duty_players[index_4];
            format_person_name(international_player, frame.player_name, 200, 1);
            if (index_4 == 0) {
                strcpy(frame.name_list, frame.player_name);
            } else {
                last_international_index = international_count - 1;
                if (index_4 == last_international_index && international_count == 2) {
                    format_text(frame.name_list, tactics_warning_format_3, text_buffer, frame.player_name);
                } else if (index_4 == last_international_index) {
                    format_text(frame.name_list, tactics_warning_format_2, text_buffer, frame.player_name);
                } else {
                    format_text(frame.name_list, tactics_warning_format, text_buffer, frame.player_name);
                }
            }
            strcpy(text_buffer, frame.name_list);
            if (is_national_team(club) != 0) {
                ((CompText *)&text)->add_replacement(frame.player_name, 2012, (s32)international_player);
            } else {
                ((CompText *)&text)->add_replacement(frame.player_name, 2007, (s32)international_player);
            }
        }
        if (international_count > 1) {
            format_text(frame.warning_message, team_confirm_screen_text_1, text_buffer);
        } else {
            format_text(frame.warning_message, team_confirm_screen_text_2, text_buffer);
        }
    } else {
        if (future_contract_count != 0) {
            format_text(text_buffer, team_selection_title);
            screens.draw_heading(text_buffer, 1);
            for (index_3 = 0; index_3 < future_contract_count; index_3++) {
                future_contract_player = (Person *)frame.future_contract_players[index_3];
                format_person_name(future_contract_player, frame.player_name, 200, 1);
                if (index_3 == 0) {
                    strcpy(frame.name_list, frame.player_name);
                } else {
                    last_contract_index = future_contract_count - 1;
                    if (index_3 == last_contract_index && future_contract_count == 2) {
                        format_text(frame.name_list, tactics_warning_format_3, text_buffer, frame.player_name);
                    } else if (index_3 == last_contract_index) {
                        format_text(frame.name_list, tactics_warning_format_2, text_buffer, frame.player_name);
                    } else {
                        format_text(frame.name_list, tactics_warning_format, text_buffer, frame.player_name);
                    }
                }
                strcpy(text_buffer, frame.name_list);
                if (is_national_team(club) != 0) {
                    ((CompText *)&text)->add_replacement(frame.player_name, 2012, (s32)future_contract_player);
                } else {
                    ((CompText *)&text)->add_replacement(frame.player_name, 2007, (s32)future_contract_player);
                }
            }
            if (future_contract_count > 1) {
                format_text(frame.warning_message, team_confirm_screen_text_3, text_buffer);
            } else {
                format_text(frame.warning_message, team_confirm_screen_text_4, *(s8 *)(*(s32 *)(frame.future_contract_players[0] + 57) + 82), *(s8 *)(*(s32 *)(frame.future_contract_players[0] + 57) + 82), text_buffer, *(s32 *)(frame.future_contract_players[0] + 57) + 56);
            }
            ((CompText *)&text)->set_text(frame.warning_message);
            here::draw_text_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
            format_text(text_buffer, ok_label);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 100, 555, 790, 590, 0, 0, 48, grey_colour, grey_colour, 12, 4, light_grey_colour, text_buffer, 0, 1, 0, -1);
            return;
        }
        if (special_injury_count != 0) {
            format_text(text_buffer, team_selection_title);
            screens.draw_heading(text_buffer, 1);
            for (index_2 = 0; index_2 < special_injury_count; index_2++) {
                special_injury_player = (Person *)frame.special_injury_players[index_2];
                format_person_name(special_injury_player, frame.player_name, 200, 1);
                if (index_2 == 0) {
                    strcpy(frame.name_list, frame.player_name);
                } else {
                    last_special_index = special_injury_count - 1;
                    if (index_2 == last_special_index && special_injury_count == 2) {
                        format_text(frame.name_list, tactics_warning_format_3, text_buffer, frame.player_name);
                    } else if (index_2 == last_special_index) {
                        format_text(frame.name_list, tactics_warning_format_2, text_buffer, frame.player_name);
                    } else {
                        format_text(frame.name_list, tactics_warning_format, text_buffer, frame.player_name);
                    }
                }
                strcpy(text_buffer, frame.name_list);
                if (is_national_team(club) != 0) {
                    ((CompText *)&text)->add_replacement(frame.player_name, 2012, (s32)special_injury_player);
                } else {
                    ((CompText *)&text)->add_replacement(frame.player_name, 2007, (s32)special_injury_player);
                }
            }
            if (special_injury_count > 1) {
                print_to_text(frame.warning_message, team_confirm_screen_text_5, text_buffer);
            } else {
                print_to_text(frame.warning_message, team_confirm_screen_text_6, text_buffer);
            }
        } else {
            if (rule_breaking_count != 0) {
                format_text(text_buffer, team_selection_title);
                screens.draw_heading(text_buffer, 1);
                for (index = 0; index < rule_breaking_count; index++) {
                    rule_breaking_player = (Person *)frame.rule_breaking_players[index];
                    format_person_name(rule_breaking_player, frame.player_name, 200, 1);
                    if (index == 0) {
                        strcpy(frame.name_list, frame.player_name);
                    } else {
                        last_rule_index = rule_breaking_count - 1;
                        if (index == last_rule_index && rule_breaking_count == 2) {
                            format_text(frame.name_list, tactics_warning_format_3, text_buffer, frame.player_name);
                        } else if (index == last_rule_index) {
                            format_text(frame.name_list, tactics_warning_format_2, text_buffer, frame.player_name);
                        } else {
                            format_text(frame.name_list, tactics_warning_format, text_buffer, frame.player_name);
                        }
                    }
                    strcpy(text_buffer, frame.name_list);
                    if (is_national_team(club) != 0) {
                        ((CompText *)&text)->add_replacement(frame.player_name, 2012, (s32)rule_breaking_player);
                    } else {
                        ((CompText *)&text)->add_replacement(frame.player_name, 2007, (s32)rule_breaking_player);
                    }
                }
                if (rule_breaking_count > 1) {
                    if (broken_signing_rule == 1) {
                        format_text(frame.warning_message, team_confirm_screen_text_7, text_buffer);
                    } else if (broken_signing_rule == 2) {
                        format_text(frame.warning_message, team_confirm_screen_text_8, text_buffer);
                    } else if (broken_signing_rule == 3) {
                        format_text(frame.warning_message, team_confirm_screen_text_9, text_buffer);
                    } else if (broken_signing_rule == 4) {
                        format_text(frame.warning_message, team_confirm_screen_text_10, text_buffer);
                    } else if (broken_signing_rule == 5) {
                        format_text(frame.warning_message, team_confirm_screen_text_11, text_buffer);
                    } else if (broken_signing_rule == 6) {
                        format_text(frame.warning_message, team_confirm_screen_text_12, text_buffer);
                    } else if (broken_signing_rule == 7) {
                        format_text(frame.warning_message, team_confirm_screen_text_13, text_buffer);
                    } else if (broken_signing_rule == 8) {
                        format_text(frame.warning_message, team_confirm_screen_text_14, text_buffer);
                    } else if (broken_signing_rule == 9) {
                        format_text(frame.warning_message, team_confirm_screen_text_15, text_buffer);
                    } else if (broken_signing_rule == 10) {
                        format_text(frame.warning_message, team_confirm_screen_text_16, text_buffer);
                    } else if (broken_signing_rule == 11) {
                        format_text(frame.warning_message, team_confirm_screen_text_17, text_buffer);
                    }
                } else if (broken_signing_rule == 1) {
                    format_text(frame.warning_message, team_confirm_screen_text_18, text_buffer);
                } else if (broken_signing_rule == 2) {
                    format_text(frame.warning_message, team_confirm_screen_text_19, text_buffer);
                } else if (broken_signing_rule == 3) {
                    format_text(frame.warning_message, team_confirm_screen_text_20, text_buffer);
                } else if (broken_signing_rule == 4) {
                    format_text(frame.warning_message, team_confirm_screen_text_21, text_buffer);
                } else if (broken_signing_rule == 5) {
                    format_text(frame.warning_message, team_confirm_screen_text_22, text_buffer);
                } else if (broken_signing_rule == 6) {
                    format_text(frame.warning_message, team_confirm_screen_text_23, text_buffer);
                } else if (broken_signing_rule == 7) {
                    format_text(frame.warning_message, team_confirm_screen_text_24, text_buffer);
                } else if (broken_signing_rule == 8) {
                    format_text(frame.warning_message, team_confirm_screen_text_25, text_buffer);
                } else if (broken_signing_rule == 9) {
                    format_text(frame.warning_message, team_confirm_screen_text_26, text_buffer);
                } else if (broken_signing_rule == 10) {
                    format_text(frame.warning_message, team_confirm_screen_text_27, text_buffer);
                } else if (broken_signing_rule == 11) {
                    format_text(frame.warning_message, team_confirm_screen_text_28, text_buffer);
                }
                ((CompText *)&text)->set_text(frame.warning_message);
                here::draw_text_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
                format_text(text_buffer, ok_label);
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 100, 555, 790, 590, 0, 0, 48, grey_colour, grey_colour, 12, 4, light_grey_colour, text_buffer, 0, 1, 0, -1);
                return;
            }
            if (suspended_count != 0) {
                format_text(text_buffer, team_selection_title);
                screens.draw_heading(text_buffer, 1);
                for (n = 0; n < suspended_count; n++) {
                    suspended_player = (Person *)frame.suspended_players[n];
                    format_person_name(suspended_player, frame.player_name, 200, 1);
                    if (n == 0) {
                        strcpy(frame.name_list, frame.player_name);
                    } else {
                        last_suspended_index = suspended_count - 1;
                        if (n == last_suspended_index && suspended_count == 2) {
                            format_text(frame.name_list, tactics_warning_format_3, text_buffer, frame.player_name);
                        } else if (n == last_suspended_index) {
                            format_text(frame.name_list, tactics_warning_format_2, text_buffer, frame.player_name);
                        } else {
                            format_text(frame.name_list, tactics_warning_format, text_buffer, frame.player_name);
                        }
                    }
                    strcpy(text_buffer, frame.name_list);
                    if (is_national_team(club) != 0) {
                        ((CompText *)&text)->add_replacement(frame.player_name, 2012, (s32)suspended_player);
                    } else {
                        ((CompText *)&text)->add_replacement(frame.player_name, 2007, (s32)suspended_player);
                    }
                }
                if (suspended_count > 1) {
                    format_text(frame.warning_message, team_confirm_screen_text_29, text_buffer);
                } else {
                    format_text(frame.warning_message, team_confirm_screen_text_30, text_buffer);
                }
            } else if (injured_count != 0) {
                format_text(text_buffer, team_selection_title);
                screens.draw_heading(text_buffer, 1);
                for (m = 0; m < injured_count; m++) {
                    injured_player = (Person *)frame.listed_players[m];
                    format_person_name(injured_player, frame.player_name, 200, 1);
                    if (m == 0) {
                        strcpy(frame.name_list, frame.player_name);
                    } else {
                        last_injured_index = injured_count - 1;
                        if (m == last_injured_index && injured_count == 2) {
                            format_text(frame.name_list, tactics_warning_format_3, text_buffer, frame.player_name);
                        } else if (m == last_injured_index) {
                            format_text(frame.name_list, tactics_warning_format_2, text_buffer, frame.player_name);
                        } else {
                            format_text(frame.name_list, tactics_warning_format, text_buffer, frame.player_name);
                        }
                    }
                    strcpy(text_buffer, frame.name_list);
                    if (is_national_team(club) != 0) {
                        ((CompText *)&text)->add_replacement(frame.player_name, 2012, (s32)injured_player);
                    } else {
                        ((CompText *)&text)->add_replacement(frame.player_name, 2007, (s32)injured_player);
                    }
                }
                if (injured_count > 1) {
                    format_text(frame.warning_message, team_confirm_screen_text_31, text_buffer);
                } else {
                    format_text(frame.warning_message, team_confirm_screen_text_32, text_buffer);
                }
            } else if (work_permit_count != 0) {
                format_text(text_buffer, team_selection_title);
                screens.draw_heading(text_buffer, 1);
                for (k = 0; k < work_permit_count; k++) {
                    permit_player = (Person *)frame.work_permit_players[k];
                    format_person_name(permit_player, frame.player_name, 200, 1);
                    if (k == 0) {
                        strcpy(frame.name_list, frame.player_name);
                    } else {
                        last_permit_index = work_permit_count - 1;
                        if (k == last_permit_index && work_permit_count == 2) {
                            format_text(frame.name_list, tactics_warning_format_3, text_buffer, frame.player_name);
                        } else if (k == last_permit_index) {
                            format_text(frame.name_list, tactics_warning_format_2, text_buffer, frame.player_name);
                        } else {
                            format_text(frame.name_list, tactics_warning_format, text_buffer, frame.player_name);
                        }
                    }
                    strcpy(text_buffer, frame.name_list);
                    if (is_national_team(club) != 0) {
                        ((CompText *)&text)->add_replacement(frame.player_name, 2012, (s32)permit_player);
                    } else {
                        ((CompText *)&text)->add_replacement(frame.player_name, 2007, (s32)permit_player);
                    }
                }
                if (work_permit_count > 1) {
                    format_text(frame.warning_message, team_confirm_screen_text_33, text_buffer);
                } else {
                    format_text(frame.warning_message, team_confirm_screen_text_34, text_buffer);
                }
            } else {
                if (((T *)all_transfers)->check_selection_player_limits((s32)club, (s32)match, (u32)frame.warning_message, 0, 2, 0) != 0) {
                    format_text(text_buffer, team_selection_title);
                    screens.draw_heading(text_buffer, 1);
                    ((CompText *)&text)->set_text(frame.warning_message);
                    here::draw_text_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
                    format_text(text_buffer, ok_label);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 100, 555, 790, 590, 0, 0, 48, grey_colour, grey_colour, 12, 4, light_grey_colour, text_buffer, 0, 1, 0, -1);
                    return;
                }
                if (starters < 11) {
                    format_text(text_buffer, team_selection_title);
                    screens.draw_heading(text_buffer, 1);
                    write_number_word((u8)(match->substitute_limits & 15) + 11, frame.arguments, 200, 1);
                    write_number_word(starters, frame.picked_number_word, 200, 1);
                    if (starters == 0) {
                        format_text(frame.warning_message, team_confirm_screen_text_35, frame.arguments);
                    } else if (starters == 1) {
                        format_text(frame.warning_message, team_confirm_screen_text_36, frame.arguments);
                    } else {
                        format_text(frame.warning_message, team_confirm_screen_text_37, frame.picked_number_word, frame.arguments);
                    }
                    ((CompText *)&text)->set_text(frame.warning_message);
                    here::draw_text_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
                    format_text(text_buffer, ok_label);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 100, 555, 790, 590, 0, 0, 48, grey_colour, grey_colour, 12, 4, light_grey_colour, text_buffer, 0, 1, 0, -1);
                    return;
                }
                format_text(text_buffer, please_confirm_title);
                screens.draw_heading(text_buffer, 1);
                tactics_manager_2 = tactics_manager;
                *(s8 *)(u8 (*)[10000])(s32)frame.warning_message = 0;
                if (!(tactics_manager_2->find_captain_shirt(club, tactic, 1) >= 0) || !(tactics_manager->find_captain_shirt(club, tactic, 1) < 11)) {
                    frame.text_c[4] = find_best_starter(club, tactic);
                    if (frame.text_c[4] > -1) {
                        selected_player = tactics_manager->get_selected_player(club, frame.text_c[4], tactic);
                        if (selected_player != 0) {
                            format_person_name(selected_player, frame.arguments, 200, 1);
                            format_text(text_buffer, team_confirm_screen_text_38, frame.arguments);
                            if (*(s8 *)(u8 (*)[10000])(s32)frame.warning_message != 0) {
                                strcat(frame.warning_message, paragraph_break);
                            }
                            strcat(frame.warning_message, text_buffer);
                            if (is_national_team(club) != 0) {
                                ((CompText *)&text)->add_replacement(frame.arguments, 2012, (s32)selected_player);
                            } else {
                                ((CompText *)&text)->add_replacement(frame.arguments, 2007, (s32)selected_player);
                            }
                        }
                    }
                }
                set_piece_count = 0;
                for (i = 0; i < 5; i++) {
                    for (j = 0; j < 2; j++) {
                        set_piece_taker = tactics_manager->get_set_piece_taker(club, i, j, tactic);
                        if (set_piece_taker != 0) {
                            shirt = tactics_manager->find_shirt_of_player(club, set_piece_taker, tactic);
                            if (shirt < 0 || shirt > 10) {
                                if (set_piece_count > 0) {
                                    search_index = 0;
                                    do {
                                        if (frame.listed_players[search_index] == (s32)set_piece_taker) {
                                            break;
                                        }
                                        search_index++;
                                    } while (search_index < set_piece_count);
                                } else {
                                    search_index = 0;
                                }
                                if (search_index == set_piece_count) {
                                    frame.listed_players[set_piece_count++] = (s32)set_piece_taker;
                                }
                            }
                        }
                    }
                }
                if (set_piece_count > 0) {
                    set_piece_index = 0;
                    do {
                        set_piece_player = (Person *)frame.listed_players[set_piece_index];
                        format_person_name(set_piece_player, frame.player_name, 200, 1);
                        if (set_piece_index == 0) {
                            strcpy(frame.name_list, frame.player_name);
                        } else {
                            last_index = set_piece_count - 1;
                            if (set_piece_index == last_index && set_piece_count == 2) {
                                format_text(frame.name_list, tactics_warning_format_3, text_buffer, frame.player_name);
                            } else if (set_piece_index == last_index) {
                                format_text(frame.name_list, tactics_warning_format_2, text_buffer, frame.player_name);
                            } else {
                                format_text(frame.name_list, tactics_warning_format, text_buffer, frame.player_name);
                            }
                        }
                        strcpy(text_buffer, frame.name_list);
                        if (is_national_team(club) != 0) {
                            ((CompText *)&text)->add_replacement(frame.player_name, 2012, (s32)set_piece_player);
                        } else {
                            ((CompText *)&text)->add_replacement(frame.player_name, 2007, (s32)set_piece_player);
                        }
                        set_piece_index++;
                    } while (set_piece_index < set_piece_count);
                    if (set_piece_count > 1) {
                        format_text(frame.set_piece_warning, team_confirm_screen_text_39, text_buffer);
                    } else {
                        format_text(frame.set_piece_warning, team_confirm_screen_text_40, text_buffer);
                    }
                    if (*(s8 *)(u8 (*)[10000])(s32)frame.warning_message != 0) {
                        strcat(frame.warning_message, paragraph_break);
                    }
                    strcat(frame.warning_message, frame.set_piece_warning);
                }
                if (subs < (s8)((Bits0_4 *)&match->substitute_limits)->field) {
                    write_number_word((u8)(match->substitute_limits & 15), frame.arguments, 200, 1);
                    write_number_word(subs, frame.picked_number_word, 200, 1);
                    if (subs == 0) {
                        format_text(text_buffer, team_confirm_screen_text_41, frame.arguments);
                    } else if (subs == 1) {
                        format_text(text_buffer, team_confirm_screen_text_42, frame.arguments);
                    } else {
                        format_text(text_buffer, team_confirm_screen_text_43, frame.picked_number_word, frame.arguments);
                    }
                    if (*(s8 *)(u8 (*)[10000])(s32)frame.warning_message != 0) {
                        strcat(frame.warning_message, paragraph_break);
                    }
                    strcat(frame.warning_message, text_buffer);
                }
                if (extra_subs > 0) {
                    write_number_word(extra_subs, frame.arguments, 200, 1);
                    if (extra_subs == 1) {
                        format_text(text_buffer, team_confirm_screen_text_44);
                    } else {
                        format_text(text_buffer, team_confirm_screen_text_45, frame.arguments);
                    }
                    if (*(s8 *)(u8 (*)[10000])(s32)frame.warning_message != 0) {
                        strcat(frame.warning_message, paragraph_break);
                    }
                    strcat(frame.warning_message, text_buffer);
                }
                format_text(text_buffer, team_confirm_screen_text_46);
                if (*(s8 *)(u8 (*)[10000])(s32)frame.warning_message != 0) {
                    strcat(frame.warning_message, paragraph_break);
                }
                strcat(frame.warning_message, text_buffer);
                ((CompText *)&text)->set_text(frame.warning_message);
                here::draw_text_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
                button_area = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&frame.row_data, 1, 0, 1, 0, -1);
                format_text(text_buffer, no_label);
                ((SearchEditSession *)&screens)->add_button(button_area, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
                format_text(text_buffer, yes_label);
                ((SearchEditSession *)&screens)->add_button(button_area, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 3, 0);
                return;
            }
        }
    }
    ((CompText *)&text)->set_text(frame.warning_message);
    here::draw_text_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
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
        if (tactics_manager->find_captain_shirt(club, tactic, 1) < 0 || tactics_manager->find_captain_shirt(club, tactic, 0) >= 11) {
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
                if ((s32)person != page_managers[current_page].manager && screens.get_person_waiting_flag(person) == 0 && get_menubar(people[i])->match_day == match_day_2) {
                    awaited_manager = people[i];
                    return -6;
                }
            }
            if (screens.close_back_to_modal() != 0) {
                format_text(text_buffer, click_continue_button_text_1);
                ((T *)&screens)->send_message_packet((u32)text_buffer, 1, 0, current_page);
                open_match_screen((Person *)page_managers[current_page].manager, match_day_2);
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
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 number_format[];
extern "C" u8 points_column_label[];
extern "C" u8 goals_against_column_label[];
extern "C" u8 goals_for_column_label[];
extern "C" u8 lost_column_label[];
extern "C" u8 drawn_column_label[];
extern "C" u8 competition_history_text_7[];
extern "C" u8 games_won_label[];
extern "C" u8 played_column_label[];
extern "C" u8 competition_table_view_text_7[];
extern "C" u8 draw_date_text_format[];
extern "C" s32 AMERICAN_MAJOR_LEAGUE;
extern "C" u8 match_screens_source[];
extern "C" u8 live_league_table_text_1[];
extern "C" u8 empty_text[];
extern "C" u8 message_text[];
extern "C" s32 game_date;
extern "C" s32 game_date_second_word;
extern "C" s16 grey_colour;
extern "C" s16 light_grey_colour;
extern "C" s16 dark_purple_colour;
extern "C" s16 red_colour;
extern "C" s16 dark_red_colour;
extern "C" s16 orange_colour;
extern "C" s16 yellow_colour;
extern "C" s16 navy_colour;
extern "C" u8 left_button_down[];
extern "C" s32 match_day;
extern "C" u8 screens[];
extern "C" u8 page_displays[];
extern "C" s16 current_page;
extern "C" u8 text_buffer[];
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
    s32 get_day_of_week();  // fn_0054a3f0
    void format_long_weekday_date(s32, s32, s32);  // fn_0054ba20
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s16, u16, s32, s32, s32, s32, s32);  // fn_0055f990
    s16 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    void construct_blank_league();  // fn_00682200
    void destroy_league_base();  // fn_00682300
    void assign_league_copy(s32, s32);  // fn_00682380
    s32 get_team_entry(s32);  // fn_006826d0
    void sort_table(s32);  // fn_006827d0
    void add_result_to_table(s32, s32, s16, s32, s32, s32);  // fn_00685f60
    void free_table(s32);  // fn_00687970
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_label(s32, s32, s32, s32, s32, s16, s32, s16, s16, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s16, s16, s32);  // fn_00804100
};
#pragma pack(1)

void draw_live_league_table(s32 competition, s32 top, s32 left, u32 value)  // fn_007280e0
{
    struct Frame {
        char text_0[11];
        u8 unused_b[25];
        char text_24[80];
        u8 unused_74[240];
        char text_164[80];
        char text_1b4[256];
        u8 unused_2b4[256];
        char text_3b4[2000];
        char text_b84[2000];
        u8 unused_1354[12];
    } frame;



    u8 frame__8[328];



    s32 fixture_list_memory;
    s32 table_entries_memory;
    s16 table_widget;
    s32 page_display_address;
    s32 scroll_line;
    s32 shown_team_count;
    s32 i;
    s32 row;
    s32 team_entry;
    s32 view_block_offset;
    s32 table_view_index;
    s32 club;
    s8 stored_position;
    s32 matched_entry_address;
    s8 new_position;
    s32 j;
    s32 stored_entry_club;
    TeamEntry *stored_team_entry;
    s16 row_colour;
    u8 columns;
    s32 table_height;
    s32 table_top;
    s16 league_team_count;
    s8 top_place_count;
    s8 next_place_count;
    s16 league_flags;
    s32 short_form;
    s16 name_id;
    s32 visible_line_count;
    s32 weekday;
    s16 stage_name_id;
    s32 stage_group_name_id;
    s16 draw_name_id;
    s32 today_first_word;
    u16 draw_year;
    u16 current_year;
    s32 today_second_word;
    s16 draw_day_number;
    s32 fixture_range;
    s32 day;
    s32 page_match_info;
    s32 fixture_address;
    s32 fixture_row_address;
    s32 live_match_stats;
    s32 live_home_id;
    s8 fixture_status;
    s32 live_match_object;
    *(s8 *)frame.text_0 = 4;
    *(s8 *)(frame.text_0 + 1) = 2;
    *(s8 *)(frame.text_0 + 2) = 16;
    *(s8 *)(frame.text_0 + 3) = 0;
    *(s8 *)(frame.text_0 + 4) = 4;
    *(s8 *)(frame.text_0 + 5) = 4;
    *(s8 *)(frame.text_0 + 6) = 4;
    *(s8 *)(frame.text_0 + 7) = 4;
    *(s8 *)(frame.text_0 + 8) = 4;
    *(s8 *)(frame.text_0 + 9) = 4;
    *(s8 *)(frame.text_0 + 10) = 4;
    ((T *)(u32)((u8 *)&frame__8 + 88))->construct_blank_league();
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
    ((T *)(u32)((u8 *)&frame__8 + 88))->assign_league_copy((u32)frame.text_1b4, competition);
    ((T *)(u32)frame.text_1b4)->destroy_league_base();
    page_match_info = ((T *)(u32)screens)->get_page_value(0);
    fixture_range = ((T *)(u32)screens)->get_page_value(14);
    if (fixture_range == 0) {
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
    live_match_object = *(s32 *)(page_match_info + 87);
    if (live_match_object != 0 && *(s16 *)(live_match_object + 0x8ed0) != 0) {
        day = *(s32 *)(fixture_range + 4);
        if (day <= *(s32 *)(fixture_range + 8)) {
            do {
                fixture_row_address = ((MatchDay *)match_day)->matches + day * 105;
                fixture_address = fixture_row_address + 4;
                if (*(s32 *)fixture_range == *(s32 *)(fixture_row_address + 4)) {
                    fixture_status = *(s8 *)(fixture_address + 67);
                    if (fixture_status != -3) {
                        if (fixture_status == -1) {
                            live_home_id = *(s32 *)(page_match_info + 16);
                            memcpy((s32 *)frame.text_24, (s32 *)fixture_address, 79);
                            if (*(s32 *)(frame.text_24 + 12) == live_home_id) {
                                live_match_stats = *(s32 *)(page_match_info + 95);
                                *(s8 *)(frame.text_24 + 67) = *(s8 *)(live_match_stats + 287);
                                *(s8 *)(frame.text_24 + 68) = *(s8 *)(live_match_stats + 1860);
                                *(s8 *)(frame.text_24 + 75) = -1;
                                *(s8 *)(frame.text_24 + 76) = -1;
                                *(s8 *)(frame.text_24 + 73) = *(s8 *)(live_match_stats + 288);
                                *(s8 *)(frame.text_24 + 74) = *(s8 *)(live_match_stats + 1861);
                                *(s8 *)(frame.text_24 + 70) = 0;
                                *(s8 *)(frame.text_24 + 69) = 0;
                                ((T *)(u32)((u8 *)&frame__8 + 88))->add_result_to_table((u32)frame.text_24, *(s32 *)((u8 *)&frame__8 + 265), *(s32 *)((u8 *)&frame__8 + 150), 1, 0, 0);
                            } else {
                                *(s8 *)(frame.text_24 + 67) = 0;
                                *(s8 *)(frame.text_24 + 68) = 0;
                                *(s8 *)(frame.text_24 + 75) = -1;
                                *(s8 *)(frame.text_24 + 76) = -1;
                                *(s8 *)(frame.text_24 + 73) = -1;
                                *(s8 *)(frame.text_24 + 74) = -1;
                                *(s8 *)(frame.text_24 + 70) = 0;
                                *(s8 *)(frame.text_24 + 69) = 0;
                                ((T *)(u32)((u8 *)&frame__8 + 88))->add_result_to_table((u32)frame.text_24, *(s32 *)((u8 *)&frame__8 + 265), *(s32 *)((u8 *)&frame__8 + 150), 1, 0, 0);
                            }
                        } else {
                            memcpy((s32 *)frame.text_164, (s32 *)fixture_address, 79);
                            count_match_goals(page_match_info, day, (u32)frame.text_164);
                            ((T *)(u32)((u8 *)&frame__8 + 88))->add_result_to_table((u32)frame.text_164, *(s32 *)((u8 *)&frame__8 + 265), *(s32 *)((u8 *)&frame__8 + 150), 1, 0, 0);
                        }
                    }
                }
                day++;
            } while (day <= *(s32 *)(fixture_range + 8));
            short_form = 0;
        }
    }
    ((T *)(u32)((u8 *)&frame__8 + 88))->sort_table(short_form);
    ((T *)(u32)screens)->get_page_value(39);
    table_view_index = ((T *)(u32)screens)->get_page_value(40);
    ((T *)(u32)screens)->get_page_value(41);
    draw_day_number = ((League *)competition)->draw_day;
    if (draw_day_number != -1) {
        Date date(draw_day_number, (s16)(((League *)competition)->draw_year_offset + ((League *)competition)->year));
        today_first_word = game_date;
        today_second_word = game_date_second_word;
        draw_year = *(u16 *)((u8 *)&date + 2);
        *(s32 *)&frame__8 = today_first_word;
        *(s32 *)((u8 *)&frame__8 + 4) = today_second_word;
        current_year = *(u16 *)((u8 *)&frame__8 + 2);
        if (current_year < draw_year || current_year <= draw_year && (s16)today_first_word < *(s16 *)&date != short_form) {
            draw_name_id = ((League *)competition)->competition_name_id;
            if (draw_name_id != (s16)short_form) {
                stage_group_name_id = get_stage_group_name_id(draw_name_id);
                stage_name_id = stage_group_name_id;
                if (stage_group_name_id == -1) {
                    stage_name_id = ((League *)competition)->competition_name_id;
                }
                format_stage_name((u32)text_buffer, 2000, stage_name_id, short_form);
                ((T *)(u32)screens)->draw_label(110, top, 780, top + 35, 2, short_form, 12, 3, yellow_colour, (u32)text_buffer, 1);
                top += 40;
            }
            visible_line_count = (left - top - 16) / get_font_height(3);
            ((T *)(u32)(u8 *)&date)->format_long_weekday_date((u32)frame.text_3b4, 2000, 255);
            weekday = ((T *)(u32)(u8 *)&date)->get_day_of_week();
            format_text((u32)text_buffer, (u32)draw_date_text_format, uses_alternate_word_form(get_current_language(), weekday), (u32)frame.text_3b4);
            draw_formatted_cell(110, top, 780, left, 2, 0, (u8)visible_line_count, 3, light_grey_colour, (u32)text_buffer, 0);
            ((T *)(u32)((u8 *)&frame__8 + 88))->destroy_league_base();
            return;
        }
    }
    name_id = ((League *)competition)->competition_name_id;
    *(s8 *)&frame.text_3b4 = 0;
    if (name_id != (s16)short_form) {
        format_stage_name((u32)frame.text_b84, 2000, name_id, short_form);
    } else {
        format_text((u32)frame.text_b84, (u32)live_league_table_text_1);
    }
    ((T *)(u32)screens)->draw_label(110, top, 780, top + 35, 2, short_form, 12, 3, yellow_colour, (u32)frame.text_b84, 1);
    league_team_count = ((League *)competition)->team_count;
    table_top = top + 40;
    if (league_team_count <= 8 && ((League *)competition)->times_played > 0 && *(s32 *)(s32)((League *)competition)->competition != AMERICAN_MAJOR_LEAGUE) {
        columns = league_team_count + 1;
        if (((League *)competition)->top_zone_places != 0 || ((Bits0_1 *)(competition + 217))->field != 0) {
            columns = league_team_count + 2;
        }
        if (((League *)competition)->second_zone_places != 0) {
            columns++;
        }
        if (((League *)competition)->lower_zone_places != 0) {
            columns++;
        }
        if (((League *)competition)->relegation_places != 0) {
            columns++;
        }
        table_height = get_font_height(3) * columns + 16;
    } else {
        table_height = left - table_top;
        columns = (table_height - 16) / get_font_height(3);
    }
    table_widget = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(110, table_top, 780, table_height + table_top, 11, (u32)frame.text_0, columns, 0, 2, 0, -1);
    format_text((u32)text_buffer, (u32)played_column_label);
    ((T *)(u32)screens)->add_label(table_widget, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)games_won_label, (u32)empty_text);
    ((T *)(u32)screens)->add_label(table_widget, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    league_flags = ((League *)competition)->match_rule_flags;
    if ((s8)(league_flags & 32) != 0) {
        format_text((u32)text_buffer, (u32)competition_history_text_7);
        ((T *)(u32)screens)->add_label(table_widget, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    } else if ((s8)(league_flags & 1) != 0) {
        format_text((u32)text_buffer, (u32)competition_table_view_text_7);
        ((T *)(u32)screens)->add_label(table_widget, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    } else {
        format_text((u32)text_buffer, (u32)drawn_column_label);
        ((T *)(u32)screens)->add_label(table_widget, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    }
    format_text((u32)text_buffer, (u32)lost_column_label, (u32)empty_text);
    ((T *)(u32)screens)->add_label(table_widget, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)goals_for_column_label);
    ((T *)(u32)screens)->add_label(table_widget, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)goals_against_column_label);
    ((T *)(u32)screens)->add_label(table_widget, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    format_text((u32)text_buffer, (u32)points_column_label);
    ((T *)(u32)screens)->add_label(table_widget, 10, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    row = 1;
    *(s32 *)(competition + 173) = table_view_index;
    ((T *)competition)->sort_table(0);
    shown_team_count = (s16)*(s32 *)((u8 *)&frame__8 + 150);
    for (i = 0; i < shown_team_count; i++) {
        top_place_count = *(s8 *)((u8 *)&frame__8 + 278);
        if (top_place_count == 0 && ((Bits0_1 *)((u8 *)&frame__8 + 305))->field != 0 && i == 1 || top_place_count > 0 && i == top_place_count) {
            row_colour = yellow_colour;
        } else if ((next_place_count = *(s8 *)((u8 *)&frame__8 + 279)) > 0 && i == next_place_count + top_place_count) {
            row_colour = orange_colour;
        } else if (*(s8 *)((u8 *)&frame__8 + 280) > 0 && i == shown_team_count - *(s8 *)((u8 *)&frame__8 + 281) - *(s8 *)((u8 *)&frame__8 + 280)) {
            row_colour = orange_colour;
        } else if (*(s8 *)((u8 *)&frame__8 + 281) > 0 && i == shown_team_count - *(s8 *)((u8 *)&frame__8 + 281)) {
            row_colour = yellow_colour;
        } else {
            goto go_on_4;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 112, 0, -((s16)*(s32 *)((u8 *)&frame__8 + 150) > (s16)columns ? 22 : 0) + 778, 0, 0, row, 0x6400, row_colour, 0, 0, 0, 0, 0, 0, 0, 0, table_widget);
        row++;
    go_on_4:;
        team_entry = ((T *)(u32)((u8 *)&frame__8 + 88))->get_team_entry(i);
        club = (s32)((TeamEntry *)team_entry)->club;
        for (j = 0; j < ((League *)competition)->team_count; j++) {
            stored_team_entry = (TeamEntry *)(((T *)competition)->get_team_entry(j));
            stored_entry_club = (s32)stored_team_entry->club;
            *(s32 *)&frame__8 = (s32)stored_team_entry;
            if (club == stored_entry_club) {
                break;
            }
        }
        if (((League *)competition)->times_played != 0) {
            ((T *)(u32)screens)->add_button(table_widget, 0, row, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(((TeamEntry *)team_entry)->position + 1, 3), 7, team_entry);
        } else {
            ((T *)(u32)screens)->add_label(table_widget, 0, row, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(((TeamEntry *)team_entry)->position + 1, 3));
        }
        matched_entry_address = *(s32 *)&frame__8;
        *(s8 *)text_buffer = 0;
        new_position = ((TeamEntry *)team_entry)->position;
        stored_position = *(s8 *)(matched_entry_address + 4);
        if (new_position < stored_position) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x20001, 0, 0, 0, 0, 1, row, 1, dark_red_colour, 0, 12, 0, yellow_colour, 0, 0, 0, 0, table_widget);
        } else if (new_position > stored_position) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x40001, 0, 0, 0, 0, 1, row, 1, dark_red_colour, 0, 12, 0, red_colour, 0, 0, 0, 0, table_widget);
        }
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            ((T *)(u32)screens)->add_button(table_widget, 2, row, 1, 0, 1, 3, yellow_colour, club + 56, 2005, club);
        } else {
            ((T *)(u32)screens)->add_button(table_widget, 2, row, 1, 0, 1, 3, light_grey_colour, club + 56, 2005, club);
        }
        view_block_offset = table_view_index * 14;
        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(view_block_offset + team_entry + 17));
        ((T *)(u32)screens)->add_label(table_widget, 4, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(view_block_offset + team_entry + 18));
        ((T *)(u32)screens)->add_label(table_widget, 5, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(view_block_offset + team_entry + 19));
        ((T *)(u32)screens)->add_label(table_widget, 6, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(view_block_offset + team_entry + 20));
        ((T *)(u32)screens)->add_label(table_widget, 7, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s16 *)(view_block_offset + team_entry + 21));
        ((T *)(u32)screens)->add_label(table_widget, 8, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s16 *)(view_block_offset + team_entry + 23));
        ((T *)(u32)screens)->add_label(table_widget, 9, row, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s16 *)(view_block_offset + team_entry + 25));
        ((T *)(u32)screens)->add_label(table_widget, 10, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
        shown_team_count = (s16)*(s32 *)((u8 *)&frame__8 + 150);
        row++;
    }
    scroll_line = ((T *)(u32)screens)->get_page_value(37);
    page_display_address = (u32)page_displays + current_page * 768;
    if (table_widget != -1) {
        ((T *)(table_widget * 3057 + *(s32 *)page_display_address + 4))->set_scroll_line(scroll_line);
    }
    ((T *)(u32)screens)->set_page_value(38, table_widget, 0);
    table_entries_memory = *(s32 *)((u8 *)&frame__8 + 265);
    if (table_entries_memory != 0) {
        ((T *)(u32)((u8 *)&frame__8 + 88))->free_table(table_entries_memory);
    }
    fixture_list_memory = *(s32 *)((u8 *)&frame__8 + 274);
    if (fixture_list_memory != 0) {
        free_memory(fixture_list_memory);
    }
    ((T *)(u32)((u8 *)&frame__8 + 88))->destroy_league_base();
}
