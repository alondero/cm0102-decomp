#include "game.h"

s32 SpaSecondB::award_club_outcome(Club *club, SpaSecondB *outcome, s8 stage, s32 value, s32 value_2, s32 value_3)
{
    s32 self = (s32)this;
    s32 value_4;
    s16 j;
    s32 teams;
    SpaSecondB *league_2;
    s16 i;
    SpaSecondB *league;
    s16 team_count;
    s32 value_5;
    Competition *reserve_division;
    s16 count;
    s32 value_6;
    s16 value_7;
    s32 value_8;
    Competition *reserve_division_2;
    s16 team_count_2;
    s32 value_9;
    Competition *reserve_division_3;
    if (stage < 3) {
        if ((s8)(s32)outcome == 1) {
            staff_records->record_individual_award(club, (Competition *)*(s32 *)(self + 4), 1080, 1052, 40);
            return 0;
        }
    } else {
        if (stage < 7) {
            reserve_division_3 = club->reserve_division;
            if (reserve_division_3 != 0) {
                value_9 = *(s32 *)reserve_division_3;
                if (value_9 == SPANISH_SECOND_DIVISION_B1) {
                    league = (SpaSecondB *)self;
                } else if (value_9 == SPANISH_SECOND_DIVISION_B2) {
                    league = (SpaSecondB *)*(s32 *)*(s32 *)(self + 12);
                } else if (value_9 == SPANISH_SECOND_DIVISION_B3) {
                    league = (SpaSecondB *)*(s32 *)(*(s32 *)(self + 12) + 4);
                } else if (value_9 == SPANISH_SECOND_DIVISION_B4) {
                    league = (SpaSecondB *)*(s32 *)(*(s32 *)(self + 12) + 8);
                } else {
                    league = outcome;
                }
                team_count_2 = league->team_count;
                i = 0;
                if (team_count_2 > 0) {
                    teams = league->table;
                    do {
                        if (*(s32 *)(i * 59 + teams) == (s32)club) {
                            value_4 = i;
                            if ((s8)(s32)outcome == 0) {
                                *(s8 *)(teams + value_4 * 59 + 55) = 0;
                                staff_records->record_promotion(club, (Competition *)*(s32 *)(self + 4), 100);
                                return 0;
                            }
                            goto L56_l;
                        }
                        i++;
                    } while (i < team_count_2);
                    return 0;
                }
            }
            return 0;
        }
        if (stage == 7) {
            if ((s8)(s32)outcome == 1) {
                reserve_division_2 = club->reserve_division;
                if (reserve_division_2 != 0) {
                    value_8 = *(s32 *)reserve_division_2;
                    if (value_8 != SPANISH_SECOND_DIVISION_B1) {
                        if (value_8 == SPANISH_SECOND_DIVISION_B2) {
                        self = *(s32 *)*(s32 *)(self + 12);
                    } else if (value_8 == SPANISH_SECOND_DIVISION_B3) {
                        self = *(s32 *)(*(s32 *)(self + 12) + 4);
                    } else if (value_8 == SPANISH_SECOND_DIVISION_B4) {
                        self = *(s32 *)(*(s32 *)(self + 12) + 8);
                    } else {
                        self = (s32)outcome;
                    }
                    }
                    value_7 = *(s16 *)(self + 62);
                    count = 0;
                    if (value_7 > 0) {
                        value_6 = *(s32 *)(self + 177);
                        do {
                            if (*(s32 *)(count * 59 + value_6) == (s32)club) {
                                *(s8 *)(value_6 + count * 59 + 55) = -2;
                                return 0;
                            }
                            count++;
                        } while (count < value_7);
                        return 0;
                    }
                }
            }
            return 0;
        }
        if (stage == 8) {
            reserve_division = club->reserve_division;
            if (reserve_division != 0) {
                value_5 = *(s32 *)reserve_division;
                if (value_5 == SPANISH_SECOND_DIVISION_B1) {
                    league_2 = (SpaSecondB *)self;
                } else if (value_5 == SPANISH_SECOND_DIVISION_B2) {
                    league_2 = (SpaSecondB *)*(s32 *)*(s32 *)(self + 12);
                } else if (value_5 == SPANISH_SECOND_DIVISION_B3) {
                    league_2 = (SpaSecondB *)*(s32 *)(*(s32 *)(self + 12) + 4);
                } else if (value_5 == SPANISH_SECOND_DIVISION_B4) {
                    league_2 = (SpaSecondB *)*(s32 *)(*(s32 *)(self + 12) + 8);
                } else {
                    league_2 = outcome;
                }
                team_count = league_2->team_count;
                j = 0;
                if (team_count > 0) {
                    teams = league_2->table;
                    do {
                        if (*(s32 *)(j * 59 + teams) == (s32)club) {
                            value_4 = j;
                            if ((s8)(s32)outcome == 1) {
                                goto L56_l;
                            }
                            *(s8 *)(teams + value_4 * 59 + 55) = 3;
                            break;
                        }
                        j++;
                    } while (j < team_count);
                }
                if ((s8)(s32)outcome == 2) {
                    staff_records->record_relegation(club, (Competition *)*(s32 *)(self + 4));
                }
            }
        }
        return 0;
    L56_l:;
        ;
        *(s8 *)(teams + value_4 * 59 + 55) = -2;
        return 0;
    }
    return 0;
}
