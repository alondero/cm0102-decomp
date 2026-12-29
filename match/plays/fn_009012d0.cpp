#include "game.h"

s32 TurSecondB::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 value, s32 value_2, s32 value_3)
{
    u8 whole_frame[512];
    char *last_entry;
    s32 stages;
    Competition *reserve_division;
    char *table_row;
    s32 stages_2;
    Competition *reserve_division_2;
    char *entry;
    s32 league;
    Competition *reserve_division_3;
    if (stage < 4) {
        if (outcome == 1) {
            staff_records->record_individual_award(club, this->competition, 1112, 0, 40);
        }
    } else {
        if (stage == 4) {
            reserve_division_3 = club->reserve_division;
            if (reserve_division_3 == 0) {
                return 0;
            }
            s32 value_4 = *(s32 *)reserve_division_3;
            if (value_4 == TURKISH_2_DIVISION_CATEGORY_B_G1) {
                league = (s32)this;
            } else if (value_4 == TURKISH_2_DIVISION_CATEGORY_B_G2) {
                league = *(s32 *)this->stages;
            } else if (value_4 == TURKISH_2_DIVISION_CATEGORY_B_G3) {
                league = *(s32 *)(this->stages + 4);
            } else if (value_4 == TURKISH_2_DIVISION_CATEGORY_B_G4) {
                league = *(s32 *)(this->stages + 8);
            } else {
                if (value_4 != TURKISH_2_DIVISION_CATEGORY_B_G5) {
                    REPORT_ERROR(tur_second_b_source, 980);
                    return -1;
                }
                league = *(s32 *)(this->stages + 12);
            }
            entry = ((League *)league)->find_table_row(club, 0);
            if (entry != 0 && (outcome == 0 || outcome == 5)) {
                entry[55] = outcome;
            } else {
                return -1;
            }
        } else {
            if (stage < 10) {
                reserve_division_2 = club->reserve_division;
                if (reserve_division_2 != 0) {
                    s32 value_5 = *(s32 *)reserve_division_2;
                    if (value_5 == TURKISH_2_DIVISION_CATEGORY_B_G1) {
                        stages_2 = (s32)this;
                    } else if (value_5 == TURKISH_2_DIVISION_CATEGORY_B_G2) {
                        stages_2 = *(s32 *)this->stages;
                    } else if (value_5 == TURKISH_2_DIVISION_CATEGORY_B_G3) {
                        stages_2 = *(s32 *)(this->stages + 4);
                    } else if (value_5 == TURKISH_2_DIVISION_CATEGORY_B_G4) {
                        stages_2 = *(s32 *)(this->stages + 8);
                    } else {
                        if (value_5 != TURKISH_2_DIVISION_CATEGORY_B_G5) {
                            REPORT_ERROR(tur_second_b_source, 1024);
                            return -1;
                        }
                        stages_2 = *(s32 *)(this->stages + 12);
                    }
                    table_row = ((League *)stages_2)->find_table_row(club, 0);
                    if (table_row == 0) {
                        return -1;
                    }
                    if (outcome == 3) {
                        table_row[55] = 3;
                        staff_records->record_relegation(club, this->competition);
                        return 0;
                    }
                }
                return 0;
            }
            if (stage != 10) {
                return 0;
            }
            reserve_division = club->reserve_division;
            if (reserve_division == 0) {
                return 0;
            }
            s32 value_6 = *(s32 *)reserve_division;
            if (value_6 == TURKISH_2_DIVISION_CATEGORY_B_G1) {
                stages = (s32)this;
            } else if (value_6 == TURKISH_2_DIVISION_CATEGORY_B_G2) {
                stages = *(s32 *)this->stages;
            } else if (value_6 == TURKISH_2_DIVISION_CATEGORY_B_G3) {
                stages = *(s32 *)(this->stages + 4);
            } else if (value_6 == TURKISH_2_DIVISION_CATEGORY_B_G4) {
                stages = *(s32 *)(this->stages + 8);
            } else {
                if (value_6 != TURKISH_2_DIVISION_CATEGORY_B_G5) {
                    REPORT_ERROR(tur_second_b_source, 1066);
                    return -1;
                }
                stages = *(s32 *)(this->stages + 12);
            }
            last_entry = ((League *)stages)->find_table_row(club, 0);
            if (last_entry == 0) {
                return -1;
            }
            if (outcome != 1) {
                return 0;
            }
            last_entry[55] = 0;
        }
        staff_records->record_promotion(club, this->competition, 100);
        return 0;
        return -1;
    }
    return 0;
}
