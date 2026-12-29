#include "game.h"

s32 SweSecond::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 value, s32 value_2, s32 value_3)
{
    u8 whole_frame[512];
    char *entry;
    s32 group_league;
    s32 group_id;
    Competition *club_division;
    s32 league;
    s32 division_id;
    Competition *reserve_division;
    if (stage < 5) {
        if (outcome == 1) {
            staff_records->record_individual_award(club, this->competition, 1112, 0, 40);
        }
    } else {
        if (stage == 5) {
            reserve_division = club->reserve_division;
            if (reserve_division == 0) {
                return 0;
            }
            division_id = *(s32 *)reserve_division;
            if (division_id == SWEDISH_SECOND_DIVISION_NORTH) {
                league = (s32)this;
            } else if (division_id == SWEDISH_SECOND_DIVISION_EAST_SVEALAND) {
                league = *(s32 *)this->stages;
            } else if (division_id == SWEDISH_SECOND_DIVISION_WEST_SVEALAND) {
                league = *(s32 *)(this->stages + 4);
            } else if (division_id == SWEDISH_SECOND_DIVISION_EAST_GOTALAND) {
                league = *(s32 *)(this->stages + 8);
            } else if (division_id == SWEDISH_SECOND_DIVISION_WEST_GOTALAND) {
                league = *(s32 *)(this->stages + 12);
            } else {
                if (division_id != SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND) {
                    REPORT_ERROR(swe_second_source, 907);
                    return -1;
                }
                league = *(s32 *)(this->stages + 16);
            }
            entry = ((League *)league)->find_table_row(club, 0);
            if (entry == 0) {
                return -1;
            }
            if (outcome == 1) {
                entry[55] = 0;
                staff_records->record_promotion(club, this->competition, 100);
                return 0;
            }
        } else {
            if (stage == 6) {
                club_division = club->reserve_division;
                if (club_division != 0 && club->division == this->competition) {
                    group_id = *(s32 *)club_division;
                    if (group_id == SWEDISH_SECOND_DIVISION_NORTH) {
                        group_league = (s32)this;
                    } else if (group_id == SWEDISH_SECOND_DIVISION_EAST_SVEALAND) {
                        group_league = *(s32 *)this->stages;
                    } else if (group_id == SWEDISH_SECOND_DIVISION_WEST_SVEALAND) {
                        group_league = *(s32 *)(this->stages + 4);
                    } else if (group_id == SWEDISH_SECOND_DIVISION_EAST_GOTALAND) {
                        group_league = *(s32 *)(this->stages + 8);
                    } else if (group_id == SWEDISH_SECOND_DIVISION_WEST_GOTALAND) {
                        group_league = *(s32 *)(this->stages + 12);
                    } else {
                        if (group_id != SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND) {
                            REPORT_ERROR(swe_second_source, 955);
                            return -1;
                        }
                        group_league = *(s32 *)(this->stages + 16);
                    }
                    entry = ((League *)group_league)->find_table_row(club, 0);
                    if (entry != 0) {
                        if (outcome == 1) {
                            goto L41_l;
                        }
                        entry[55] = 3;
                        staff_records->record_relegation(club, this->competition);
                        return 0;
                    }
                }
                return -1;
            }
            return 0;
        }
    L41_l:;
        ;
        entry[55] = -2;
        return 0;
    }
    return 0;
}
