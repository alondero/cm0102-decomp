#include "game.h"
extern "C" s32 g_00adadfc;
#pragma optimize("p", on)
#pragma pack(1)

s32 MatchEng::add_full_time_commentary(s32 team)
{
    struct Frame {
        u8 unused[3];
        s8 value;
        s8 value_2;
        s8 value_3;
        s8 value_4;
        s8 value_5;
        s8 value_6;
        s8 value_7;
        s8 part_a;
        s8 part_b;
        u8 unused_2[4];
    } frame;
    s8 result;
    s32 has_won_title_2;
    s8 result_2;
    s8 result_3;
    s32 result_4;
    s8 value_8;
    s32 has_club_league_table_2;
    s8 value_9;
    s32 has_club_league_table_3;
    s32 fixture;
    s32 team_index;
    double number;
    s16 value_10;
    Preferences *fixture_2;
    double number_2;
    double number_3;
    s16 value_11;
    Preferences *fixture_3;
    double rating_sum;
    s8 rated_count;
    s8 count;
    s8 *pointer;
    s8 second_score;
    s8 first_score;
    Preferences *fixture_4;
    Person *favourite_staff;
    s32 has_club_league_table_4;
    s32 fixture_5;
    s32 unset32;
    team_index = team;
    rated_count = 0;
    rating_sum = 0.0;
    fixture_5 = (s32)this->fixture;
    if (*(s16 *)(fixture_5 + 50) == 0) {
        has_club_league_table_4 = has_club_league_table(*(s32 *)fixture_5);
        if (has_club_league_table_4 == 0 && *(s16 *)&this->fixture->disliked_staff[2] == 130 && (s8)get_match_score(team_index, (u32)&frame.value_7, (u32)&frame.value_6, (u32)&frame.value_5, (u32)&frame.value_4, (u32)&team, has_club_league_table_4) > 0 && *(s8 *)&team == 0) {
            return this->commentary->add_match_event(0x2171, this, -1, team_index, -1, -1, 0);
        }
    }
    has_club_league_table_2 = has_club_league_table(*(s32 *)this->fixture);
    if (has_club_league_table_2 != 0) {
        fixture_4 = this->fixture;
        if ((s8)team_index != 0) {
            favourite_staff = fixture_4->favourite_staff[1];
        } else {
            favourite_staff = fixture_4->favourite_staff[0];
        }
        has_club_league_table_2 = ((League *)*(s32 *)(g_00adadfc + *(s32 *)fixture_4 * 4))->has_won_title(favourite_staff, fixture_4);
        if (has_club_league_table_2 == 0) {
            goto L15_l;
        }
    } else if (*(s16 *)&this->fixture->disliked_staff[2] == 150) {
        has_club_league_table_2 = get_match_score(team_index, (u32)&frame.value_4, (u32)&frame.value_5, (u32)&frame.value_6, (u32)&frame.value_7, (u32)&team, 0);
        if ((s8)has_club_league_table_2 > 0) {
            value_9 = *(s8 *)&team;
            has_club_league_table_2 = (u8)value_9;
            if (value_9 != 0) {
                goto L15_l;
            }
        } else {
            goto L15_l;
        }
    } else {
        goto L15_l;
    }
    return this->commentary->add_match_event(0x2170, this, -1, team_index, -1, -1, 0);
L15_l:;
    ;
    value_8 = this->field_8ebb;
    result_4 = (u8)value_8;
    if (value_8 != 0) {
        get_match_score(team_index, (u32)&frame.value, (u32)&frame.value_2, (u32)&frame.value_3, (u32)&frame.part_b, (u32)&frame.part_a, 0);
        first_score = frame.value;
        second_score = frame.value_2;
        if (first_score <= second_score && (first_score != second_score || frame.value_3 == 0)) {
            pointer = (s8 *)((s32)this + (s8)team_index * 0x22d8 + 0x47b1);
            count = 0;
            do {
                if (count <= 10 || pointer[4] != -1) {
                    team = *pointer;
                    rating_sum += (double)team;
                    rated_count++;
                }
                count++;
                pointer += 446;
            } while (count < 20);
            if (rated_count != 0) {
                team = rated_count;
                *(float *)&team = rating_sum / (double)team;
            }
            number_2 = *(float *)&team;
            if ((s8)team_index == 0) {
                if (number_2 < 7.0) {
                    fixture_3 = this->fixture;
                    value_11 = *(s16 *)((s32)fixture_3->favourite_staff[0] + 128);
                    number_3 = *(float *)&team;
                    team = *(s16 *)((s32)fixture_3->favourite_staff[1] + 128);
                    if ((double)value_11 > (number_3 * 0.5 - 2.0) * (double)team) {
                        return this->commentary->add_match_event(0x2121, this, -1, 0, -1, -1, 0);
                    }
                }
                return unset32;
            }
            if (number_2 < 6.67) {
                fixture_2 = this->fixture;
                value_10 = *(s16 *)((s32)fixture_2->favourite_staff[1] + 128);
                number = *(float *)&team;
                team = *(s16 *)((s32)fixture_2->favourite_staff[0] + 128);
                if ((double)value_10 * 0.8 > (number * 0.5 - 2.0) * (double)team) {
                    result_4 = this->commentary->add_match_event(0x2121, this, -1, team_index, -1, -1, 0);
                }
            }
        } else {
            result_4 = this->commentary->add_match_event(0x2120, this, -1, team_index, -1, -1, 0);
        }
    }
    if ((s8)team_index == 1) {
        result_3 = this->field_1a8;
        if (result_3 == 0) {
            fixture = (s32)this->fixture;
            if (*(s16 *)(fixture + 50) == 0) {
                has_club_league_table_3 = has_club_league_table(*(s32 *)fixture);
                if (has_club_league_table_3 == 0 && *(s16 *)&this->fixture->disliked_staff[2] == 130 && (s8)get_match_score(0, (u32)&frame.value_4, (u32)&frame.value_5, (u32)&frame.value_6, (u32)&frame.value_7, (u32)&team, has_club_league_table_3) > 0) {
                    result_2 = *(s8 *)&team;
                    if (result_2 == 0) {
                        return (u8)result_2;
                    }
                }
            }
            if (has_club_league_table(*(s32 *)this->fixture) != 0) {
                has_won_title_2 = ((League *)*(s32 *)(g_00adadfc + *(s32 *)this->fixture * 4))->has_won_title(this->fixture->favourite_staff[0], this->fixture);
                if (has_won_title_2 != 0) {
                    return has_won_title_2;
                }
            } else if (*(s16 *)&this->fixture->disliked_staff[2] == 150 && (s8)get_match_score(0, (u32)&frame.value_4, (u32)&frame.value_5, (u32)&frame.value_6, (u32)&frame.value_7, (u32)&team, 0) > 0) {
                result = *(s8 *)&team;
                if (result == 0) {
                    return (u8)result;
                }
            }
            return this->commentary->add_match_event(0x2001, this, -1, 0, -1, -1, 0);
        }
        return (u8)result_3;
    }
    return result_4;
}
