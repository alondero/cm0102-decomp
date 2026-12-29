#include "game.h"

void MatchPl::discipline_after_incident()
{
    s8 decision;
    s8 outcome;
    s32 event_id;
    MatchEng *match;
    s32 favourite_staff;
    s8 team_side;
    s32 value;
    s32 value_2;
    u32 value_3;
    MatchEng *fixture;
    s8 side;
    s8 player_number;
    side = this->team_side;
    player_number = this->squad_index;
    fixture = (MatchEng *)this->match_engine;
    decision = 0;
    fixture->commentary->add_match_event(0x20dd, fixture, player_number, side, -1, -1, 0);
    ((MatchEng *)this->match_engine)->judge_advantage(this, (u32)&decision, 6, 0);
    outcome = decision;
    value_3 = outcome - 2;
    switch ((s32)value_3) {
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
        goto L19_l;
    }
    if (random_below(8) != 0) {
        if (random_below(3) != 0) {
            match = (MatchEng *)this->match_engine;
            team_side = this->team_side;
            value_2 = (s32)&match->fixture;
            if (team_side == 0) {
                value = *(s32 *)(*(s32 *)value_2 + 32);
            } else {
                value = *(s32 *)(*(s32 *)value_2 + 28);
            }
            if (*(s32 *)(value + 83) != 0) {
                if (team_side == 0) {
                    favourite_staff = (s32)match->fixture->favourite_staff[1];
                } else {
                    favourite_staff = (s32)match->fixture->favourite_staff[0];
                }
                if (*(s8 *)(*(s32 *)(favourite_staff + 83) + 119) == 8) {
                    match->commentary->add_match_event(0x20f5, match, 0, 0, -1, -1, 0);
                }
            }
        }
        ((MatchEng2 *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x2109, (MatchEng *)this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
    }
    ((MatchEng2 *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(event_id, (MatchEng *)this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
    outcome = decision;
L19_l:;
    ;
    if (outcome == 3 || outcome == 4) {
        ((MatchEng *)this->match_engine)->remove_player_from_pitch(this, 0);
    }
}
