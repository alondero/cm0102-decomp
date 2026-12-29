#include "game.h"
extern "C" s32 g_00adadfc;

s32 compare_history_entries(s32 first, s32 second)
{
    s8 value;
    s8 value_2;
    s32 result;
    Competition *competition;
    Competition *competition_2;
    s32 result_2;
    Club *club;
    Club *club_2;
    Club *club_3;
    Club *club_4;
    Club *club_5;
    Club *club_6;
    s32 second_is_league;
    s32 first_is_league;
    Competition *competition_3;
    League *league;
    s32 value_3;
    char *text;
    Club *club_7;
    s32 table_entries;
    Competition *competitions_2;
    s32 value_4;
    s32 value_5;
    Competition *competition_4;
    League *league_2;
    s32 value_6;
    Club *club_8;
    s32 table_entries_2;
    Nation *nation;
    Continent *continent;
    competition_2 = (Competition *)*(s32 *)(first + 4);
    competition = (Competition *)*(s32 *)(second + 4);
    continent = competition_2->continent;
    if (continent != 0 || competition->continent == 0) {
        nation = competition_2->nation;
        if (nation != 0 || competition->nation == 0) {
            if (competition->continent != 0 || continent == 0) {
                if (competition->nation == 0) {
                    if (nation != 0) {
                        goto L9_l;
                    }
                } else if (nation != 0) {
                    value_6 = *(s32 *)competition_2;
                    value_5 = SPANISH_LOWER_DIVISION;
                    text = (char *)(g_00adadfc);
                    competitions_2 = competitions;
                    value_4 = FRENCH_CFA;
                    if (value_6 != value_5 && value_6 != value_4 && value_6 != FRENCH_LOWER_DIVISION) {
                        if (competitions_2[value_6].nation == 0) {
                            first_is_league = 0;
                            goto L24_l;
                        }
                        league_2 = (League *)((s32 *)text)[value_6];
                        if (league_2 != 0 && league_2->stage_type == 2 && league_2->team_count != 0) {
                            table_entries_2 = (s32)league_2->table_entries;
                            if (table_entries_2 != 0) {
                                club_8 = (Club *)*(s32 *)table_entries_2;
                                competition_4 = league_2->competition;
                                if (club_8->division == competition_4 || club_8->reserve_division == competition_4) {
                                    goto L23_l;
                                }
                            }
                        }
                        first_is_league = 0;
                        goto L24_l;
                    }
                L23_l:;
                    ;
                    first_is_league = 1;
                L24_l:;
                    ;
                    value_3 = *(s32 *)competition;
                    if (value_3 != value_5 && value_3 != value_4 && value_3 != FRENCH_LOWER_DIVISION) {
                        if (competitions_2[value_3].nation == 0) {
                            second_is_league = 0;
                            goto L37_l;
                        }
                        league = (League *)((s32 *)text)[value_3];
                        if (league != 0 && league->stage_type == 2 && league->team_count != 0) {
                            table_entries = (s32)league->table_entries;
                            if (table_entries != 0) {
                                club_7 = (Club *)*(s32 *)table_entries;
                                competition_3 = league->competition;
                                if (club_7->division == competition_3 || club_7->reserve_division == competition_3) {
                                    goto L36_l;
                                }
                            }
                        }
                        second_is_league = 0;
                        goto L37_l;
                    }
                L36_l:;
                    ;
                    second_is_league = 1;
                L37_l:;
                    ;
                    if (first_is_league == 0) {
                        if (second_is_league != 0) {
                            return -1;
                        }
                    } else if (second_is_league == 0) {
                        return 1;
                    }
                }
                result_2 = competition->reputation - competition_2->reputation;
                if (result_2 == 0) {
                    result = *(s32 *)competition_2 - *(s32 *)competition;
                    if (result == 0) {
                        club = g_00ae0ffc;
                        club_6 = (Club *)*(s32 *)(first + 10);
                        club_3 = g_00ae0ff8;
                        if (club_6 != club_3 && (club == 0 || club_6 != club)) {
                            club_5 = (Club *)*(s32 *)(first + 14);
                            if (club_5 != club_3 && (club == 0 || club_5 != club)) {
                                value_2 = 3;
                            } else {
                                value_2 = 2;
                            }
                        } else {
                            value_2 = 1;
                        }
                        club_4 = (Club *)*(s32 *)(second + 10);
                        if (club_4 != club_3 && (club == 0 || club_4 != club)) {
                            club_2 = (Club *)*(s32 *)(second + 14);
                            if (club_2 != club_3 && (club == 0 || club_2 != club)) {
                                value = 3;
                            } else {
                                value = 2;
                            }
                        } else {
                            value = 1;
                        }
                        if (value_2 == value) {
                            return *(s16 *)(first + 8) - *(s16 *)(second + 8);
                        }
                        if (value_2 < value) {
                            return -1;
                        }
                        return value_2 > value;
                    }
                    return result;
                }
                return result_2;
            }
        L9_l:;
            ;
            return 1;
        }
    }
    return -1;
}
