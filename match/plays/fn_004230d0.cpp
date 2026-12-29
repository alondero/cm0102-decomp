#include "game.h"
extern "C" s32 g_00adadfc;

s32 BelThird::award_placing_news(Club *club, s8 round, s8 stage, s32 prize, s32 match, s32 extra)
{
    char *table_row;
    s32 stages;
    char *table_row_2;
    s32 stages_2;
    char *table_row_3;
    s32 stages_3;
    if (stage != -1 && stage != 0) {
        if (stage < 7) {
            return -1;
        }
        if (stage == 7) {
            if (*(s32 *)club->reserve_division == BELGIAN_THIRD_DIVISION_A) {
                stages_3 = (s32)this;
            } else {
                stages_3 = *(s32 *)this->stages;
            }
            table_row_3 = ((League *)stages_3)->find_table_row(club, 0);
            if (table_row_3 == 0) {
                return -1;
            }
            if (round == 1) {
                table_row_3[55] = 5;
                staff_records->record_league_title(club, this->competition);
                return 0;
            }
        } else {
            if (stage == 8) {
                if (club->division != this->competition) {
                    table_row_2 = ((League *)*(s32 *)(g_00adadfc + BELGIAN_SECOND_DIVISION * 4))->find_table_row(club, 0);
                } else {
                    if (*(s32 *)club->reserve_division == BELGIAN_THIRD_DIVISION_A) {
                        stages_2 = (s32)this;
                    } else {
                        stages_2 = *(s32 *)this->stages;
                    }
                    table_row_2 = ((League *)stages_2)->find_table_row(club, 0);
                }
                if (table_row_2 == 0) {
                    return -1;
                }
                if (round == 1) {
                    if (club->division == this->competition) {
                        table_row_2[55] = 0;
                        staff_records->record_promotion(club, this->competition, 100);
                        return *(s32 *)club->division;
                    }
                } else {
                    if (round != 2 && round != -1) {
                        goto L31_l;
                    }
                    if (club->division != this->competition) {
                        table_row_2[55] = 3;
                        staff_records->record_relegation(club, this->competition);
                        return *(s32 *)club->division;
                    }
                }
                table_row_2[55] = -2;
            L31_l:;
                ;
                return *(s32 *)club->division;
            }
            if (stage == 9) {
                if (club->division != this->competition) {
                    return -1;
                }
                if (*(s32 *)club->reserve_division == BELGIAN_THIRD_DIVISION_A) {
                    stages = (s32)this;
                } else {
                    stages = *(s32 *)this->stages;
                }
                table_row = ((League *)stages)->find_table_row(club, 0);
                if (table_row != 0) {
                    if (round == 1) {
                        table_row[55] = -2;
                        return 0;
                    }
                    if (round != 2 && round != -1) {
                        return 0;
                    }
                    table_row[55] = 3;
                    staff_records->record_relegation(club, this->competition);
                    return 0;
                }
            } else {
                return 0;
            }
        }
        return -1;
    }
    if (round == 0) {
        staff_records->record_promotion(club, this->competition, 100);
        return 0;
    }
    if (round == 1) {
        staff_records->record_individual_award(club, this->competition, 0, 1112, 45);
        return 0;
    }
    if (round == 3) {
        staff_records->record_relegation(club, this->competition);
    }
    return 0;
}
