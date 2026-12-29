#include "game.h"

MatchPl *MatchPl::get_marking_target()
{
    MatchPl *opponent;
    MatchEng *match_engine;
    s8 outfield_slot_value_2;
    MatchEng *match_engine_2;
    s16 outfield_slot_value;
    s16 outfield_slot_value_2_2;
    MatchEng *match_engine_3;
    MatchEng *match_engine_4;
    MatchEng *match_engine_5;
    Person *person;
    if ((s8)(((Formation *)(this->team_side * 0x18e3 + this->match_engine + 0x91e2))->get_man_status(this->position_slot) & 4) != 0) {
        person = ((Formation *)(this->team_side * 0x18e3 + this->match_engine + 0x91e2))->get_slot_person(this->position_slot);
        s8 team_side = this->team_side;
        match_engine = (MatchEng *)this->match_engine;
        opponent = (MatchPl *)((s32)match_engine + (team_side == 0) * 0x22d8 + 0x4796);
        s8 count = 0;
        while (count < 20) {
            if (opponent->position_slot >= 0 && opponent->person == person) {
                if ((s8)(((Formation *)((s32)match_engine + team_side * 0x18e3 + 0x91e2))->get_man_status(this->position_slot) & 16) != 0) {
                    match_engine_5 = (MatchEng *)this->match_engine;
                    s32 value = this->team_side == 0;
                    if (((*(s32 *)((s32)match_engine_5 + value * 0x18e3 + 0xaa5d) & 0x10000000) != 0 || *(s8 *)(value + (s32)match_engine_5 + 175) > 1) && this->field_106 != 0) {
                        break;
                    }
                    match_engine_4 = (MatchEng *)opponent->match_engine;
                    if (match_engine_4 != 0) {
                        outfield_slot_value_2_2 = match_engine_4->get_outfield_slot_value_2(opponent);
                    } else {
                        outfield_slot_value_2_2 = 0;
                    }
                    match_engine_3 = (MatchEng *)opponent->match_engine;
                    if (match_engine_3 != 0) {
                        outfield_slot_value = match_engine_3->get_outfield_slot_value(opponent);
                    } else {
                        outfield_slot_value = 0;
                    }
                    if (outfield_slot_value_2_2 != outfield_slot_value) {
                        match_engine_2 = (MatchEng *)opponent->match_engine;
                        if (match_engine_2 != 0) {
                            outfield_slot_value_2 = match_engine_2->get_outfield_slot_value_2(opponent);
                        } else {
                            outfield_slot_value_2 = 0;
                        }
                        if ((s8)(outfield_slot_value_2 & 64) == 0 && this->field_106 != 0) {
                            break;
                        }
                    }
                }
                return opponent;
            }
            count++;
            opponent = (MatchPl *)&opponent->field_1ae[4];
        }
    }
    return 0;
}
