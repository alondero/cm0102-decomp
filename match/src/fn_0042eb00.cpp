#include "game.h"

s32 BraNatThird::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 extra_one, s32 extra_two, s32 extra_three)
{
    s8 value;
    s8 found_stage;
    s8 index;
    s32 value_2;
    s32 stage_2;
    BraNatThird *bra_nat_third;
    s16 value_3;
    if (stage < 7) {
        if (outcome == 6) {
            staff_records->record_individual_award(club, this->competition, 20, 0, 40);
        }
    } else if (stage == 7) {
        if (outcome == 1) {
            staff_records->record_individual_award(club, this->competition, 0, 30, 40);
            return 0;
        }
        return -1;
    } else if (stage < 10) {
        if (outcome == 0) {
            staff_records->record_promotion(club, this->competition, 50);
            staff_records->record_individual_award(club, this->competition, 0, 150, 40);
            found_stage = -1;
                    bra_nat_third = this;
                    do {
                        if ((s8)found_stage == -1) {
                            stage_2 = (s32)bra_nat_third;
                        } else {
                            stage_2 = ((s32 *)bra_nat_third->stages)[(s8)found_stage];
                        }
                        value_3 = *(s16 *)(stage_2 + 62);
                        index = 0;
                        if (value_3 > 0) {
                            value_2 = *(s32 *)(stage_2 + 177);
                            while (1) {
                                if (*(s32 *)(index * 59 + value_2) != (s32)club) {
                                    index++;
                                    if (index >= value_3) {
                                        break;
                                    }
                                } else {
                                    found_stage = 8;
                                    *(s8 *)(value_2 + index * 59 + 55) = 0;
                                    break;
                                }
                            }
                            bra_nat_third = this;
                        }
                        value = found_stage + 1;
                        found_stage = (u8)value;
                    } while (value < 7);
                    return 0;
        }
        return -1;
    } else if (stage == 10) {
        if (outcome == 1) {
            staff_records->record_league_title(club, this->competition);
            return 0;
        }
        return -1;
    }
    return 0;
fail:
    return -1;
}
