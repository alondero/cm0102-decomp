#include "game.h"
extern "C" s32 g_00adadfc;
SLOT(4, V10_0, s8, (s32, s32));
void before() {}

u32 find_club_table_row(Club *club, s32 out_row, s32 out_position, s32 out_table, s32 use_reserve)
{
    League *child_stage;
    League *competition;
    Competition *division;
    League *league;
    League *league_2;
    s32 value;
    Club *club_2;
    NewsObject2 *news_object2;
    Competition *competition_2;
    s8 value_2;
    Nation *nation;
    s32 result;
    news_object2 = 0;
    league = 0;
    if (out_table != 0) {
        *(s32 *)out_table = 0;
    }
    if (club == 0) {
        REPORT_ERROR(club_history_source, 874);
    } else {
        nation = club->nation;
        division = club->division;
        if (nation != 0 && *(s32 *)nation == BRAZIL && use_reserve != 0) {
            if (*(s16 *)&game_date > *(s16 *)(u32)&Date(1, 1, 2001, -1) && *(s16 *)&game_date < *(s16 *)(u32)&Date(20, 5, 2001, -1)) {
                value_2 = 1;
            } else {
                value_2 = 0;
            }
            if (value_2 != 0) {
                division = club->reserve_division;
            }
        }
        if (division != 0) {
            competition = (League *)*(s32 *)(g_00adadfc + *(s32 *)division * 4);
            if (competition != 0) {
                competition_2 = competition->competition;
                s8 current_stage = *(s8 *)&competition->current_stage;
                s32 round_count = 7;
                if (competition_2 != 0) {
                    if (*(s32 *)competition_2 == ARGENTINE_PREMIER_DIVISION) {
                        current_stage = -1;
                    }
                    round_count = 7;
                    if (competition_2 != 0) {
                        round_count = 7;
                        if (*(s32 *)competition_2 == POLISH_FIRST_DIVISION) {
                            round_count = 0;
                        }
                    }
                }
                if (current_stage >= -1) {
                    league_2 = 0;
                    while (1) {
                        if (current_stage == -1) {
                            child_stage = competition;
                        } else {
                            child_stage = (League *)((s32 *)competition->child_stages)[current_stage];
                        }
                        if (child_stage->stage_type == 2 && child_stage->round_count > (s8)round_count) {
                            child_stage->split_phase = news_object2;
                            child_stage->clear_table(news_object2);
                            s32 team_count = child_stage->team_count;
                            s32 count = 0;
                            if (team_count > 0) {
                                s32 table_entries = (s32)child_stage->table_entries;
                                do {
                                    club_2 = (Club *)*(s32 *)table_entries;
                                    if (club_2 == club) {
                                        if (*(s32 *)competition->competition != AMERICAN_MAJOR_LEAGUE && current_stage != -1 && *(s8 *)(table_entries + 17) == 0) {
                                            if (club_2 == club) {
                                                league_2 = child_stage;
                                                value = count;
                                                break;
                                            }
                                        } else {
                                            *(s16 *)(out_row + 4) = child_stage->year;
                                            s32 value_3 = out_row + 7;
                                            *(s32 *)out_row = *(s32 *)division;
                                            s32 value_4 = count * 59;
                                            *(s8 *)(value_3 - 1) = *(s8 *)(value_4 + (s32)child_stage->table_entries + 4);
                                            s32 value_5 = value_4 + (s32)child_stage->table_entries + 13;
                                            *(s32 *)value_3 = *(s32 *)value_5;
                                            *(s32 *)(value_3 + 4) = *(s32 *)(value_5 + 4);
                                            *(s32 *)(value_3 + 8) = *(s32 *)(value_5 + 8);
                                            *(s16 *)(value_3 + 12) = *(s16 *)(value_5 + 12);
                                            *(s32 *)out_position = ((V10_0 *)(s32)competition)->call(1, 1);
                                            if (out_table != 0) {
                                                *(s32 *)out_table = (s32)child_stage;
                                            }
                                            result = 1;
                                            return result;
                                        }
                                    }
                                    count++;
                                    table_entries += 59;
                                } while (count < team_count);
                                league = league_2;
                            }
                        }
                        current_stage--;
                        if (current_stage < -1) {
                            break;
                        }
                        news_object2 = 0;
                    }
                    if (league != 0) {
                        *(s16 *)(out_row + 4) = league->year;
                        s32 value_6 = out_row + 7;
                        *(s32 *)out_row = *(s32 *)club->division;
                        s32 value_7 = value * 59;
                        *(s8 *)(value_6 - 1) = *(s8 *)((s32)league->table_entries + value_7 + 4);
                        s32 value_8 = (s32)league->table_entries + value_7 + 13;
                        *(s32 *)value_6 = *(s32 *)value_8;
                        *(s32 *)(value_6 + 4) = *(s32 *)(value_8 + 4);
                        *(s32 *)(value_6 + 8) = *(s32 *)(value_8 + 8);
                        *(s16 *)(value_6 + 12) = *(s16 *)(value_8 + 12);
                        if (out_table != 0) {
                            *(s32 *)out_table = (s32)league;
                        }
                        result = 1;
                        return result;
                    }
                }
            }
        }
    }
    result = 0;
    return result;
}
