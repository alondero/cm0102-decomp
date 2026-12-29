#include "game.h"
extern "C" u8 g_00adadfc[];

s32 League::award_club_outcome_fin_first(Club *club, s8 stage, s8 event, s32 param_a, s32 match_info, s32 param_b)
{
    char *table_row;
    s32 value;
    s32 unused;
    s32 count;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    char *table_row_2;
    char *table_row_3;
    value = ((s32 *)*(s32 *)g_00adadfc)[FINNISH_PREMIER_DIVISION];
    if (event < 1) {
        if (stage == 6) {
            staff_records->record_individual_award(club, this->competition, 1112, 130, 40);
        } else {
            return -1;
        }
    } else if (event == 1) {
        if (stage == 1) {
            staff_records->record_league_title(club, this->competition);
            table_row_3 = find_table_row(club, 0);
            if (table_row_3 == 0) {
                table_row_3 = ((League *)*(s32 *)this->child_stages)->find_table_row(club, table_row_3);
                if (table_row_3 == 0) {
                    return 0;
                }
            }
            table_row_3[55] = 5;
            return 0;
        }
    } else if (event == 2) {
        if (stage == 2) {
            table_row_2 = find_table_row(club, 0);
            if (table_row_2 == 0) {
                table_row_2 = ((League *)*(s32 *)this->child_stages)->find_table_row(club, table_row_2);
                if (table_row_2 == 0) {
                    goto L15_l;
                }
            }
            table_row_2[55] = 3;
        L15_l:;
            ;
            staff_records->record_relegation(club, this->competition);
            return 0;
        }
    } else if (event == 3) {
        if (*(s32 *)club->division == FINNISH_PREMIER_DIVISION) {
            value_3 = *(s16 *)(value + 62);
            count = 0;
            if (value_3 > 0) {
                value_2 = *(s32 *)(value + 177);
                value_4 = value_2;
                while (1) {
                    if (*(s32 *)value_4 != (s32)club) {
                        count++;
                        value_4 += 59;
                        if (count >= value_3) {
                            break;
                        }
                    } else {
                        if (stage == 1) {
                            *(s8 *)(value_2 + count * 59 + 55) = -2;
                            return FINNISH_PREMIER_DIVISION;
                        }
                        staff_records->record_relegation(club, &competitions[FINNISH_PREMIER_DIVISION]);
                        *(s8 *)(count * 59 + *(s32 *)(value + 177) + 55) = 3;
                        return FINNISH_PREMIER_DIVISION;
                    }
                }
                return 0;
            }
        } else {
            table_row = find_table_row(club, 0);
            if (table_row == 0) {
                table_row = ((League *)*(s32 *)this->child_stages)->find_table_row(club, table_row);
                if (table_row == 0) {
                    return 0;
                }
            }
            if (stage == 1) {
                staff_records->record_promotion(club, this->competition, 50);
                table_row[55] = 0;
                return FINNISH_FIRST_DIVISION;
            }
            table_row[55] = -2;
            return FINNISH_FIRST_DIVISION;
        }
    }
    return 0;
}
