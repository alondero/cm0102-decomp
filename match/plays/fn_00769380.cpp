#include "game.h"
struct T {
    double get_weighted_stat(s32, s32, s32, float);  // fn_007c1e30
    void award_season_best(s32, s32, s32, s32, s32, s32, s8, s16, s8);  // fn_00769380
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void T::award_season_best(s32 date, s32 award, s32 club_nation_id, s32 nation_id, s32 excluded_nation_id, s32 home_nation_id, s8 age_limit, s16 position_mask, s8 stat_kind)
{
    struct Frame {
        u8 unused[4];
        s32 values[3];
        s32 values_2[3];
        char text[76];
        u8 unused_2[512];
    } frame;
    NationAwards *self = (NationAwards *)this;
    s32 place;
    s32 value;
    s32 winner;
    s32 club_id;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s8 found;
    s32 score_table;
    s32 row_count;
    s32 j;
    s32 entry;
    s32 slot_offset;
    Person *candidate;
    s32 older_ahead;
    float required_share;
    s8 k;
    s16 positions;
    s32 i;
    s32 row;
    s32 weight;
    Competition *own_division;
    Club *own_club;
    Person *person;
    s16 games;
    s8 season_kind;
    double score;
    Nation *home_nation;
    Nation *nation_table;
    Club *club;
    Nation *excluded_nation;
    Nation *player_nation;
    Nation *club_nation;
    Competition *division;
    char *competitions_2;
    found = 0;
    required_share = 0.6600000262260437;
    if (stat_kind == 5 || stat_kind == 2) {
        required_share = 0.009999999776482582;
    }
    score_table = allocate(person_count * 10);
    if (score_table == 0) {
        REPORT_ERROR(nation_awards_source, 1276);
        return;
    }
    nation_table = (Nation *)g_00ae23a8;
    club_nation = 0;
    if (club_nation_id > -1) {
        club_nation = &nation_table[club_nation_id];
    }
    player_nation = 0;
    if (nation_id > -1) {
        player_nation = &nation_table[nation_id];
    }
    excluded_nation = 0;
    if (excluded_nation_id > -1) {
        excluded_nation = &nation_table[excluded_nation_id];
    }
    home_nation = 0;
    if (home_nation_id > -1) {
        home_nation = &nation_table[home_nation_id];
    }
    person = (Person *)*(s32 *)g_00ae23bc;
    season_kind = stat_kind == 2 ? 2 : 6;
    if (person_count > 0) {
        row = score_table + 4;
        row_count = 0;
        i = 0;
        do {
            if (person->player != 0) {
                club = person->club;
                if (club != 0) {
                    competitions_2 = (char *)g_00adadfc;
                    if (competitions_2 != 0) {
                        division = club->division;
                        if (division == 0 || ((s32 *)competitions_2)[division->id] == 0) {
                            goto L46_l;
                        }
                    }
                }
                if ((club_nation == 0 || club != 0 && club->nation == club_nation) && (player_nation == 0 || person->nation == player_nation) && (excluded_nation == 0 || person->nation != excluded_nation) && (home_nation == 0 || person->nation == home_nation || club != 0 && club->nation == home_nation)) {
                    *(s32 *)(row - 4) = (s32)person;
                    score = ((T *)player_stats)->get_weighted_stat((s32)person->player, season_kind, stat_kind, 6.5);
                    *(float *)row = score;
                    if (stat_kind == 2) {
                        if (score == 0.0) {
                            goto L46_l;
                        }
                    }
                    games = (s32)((T *)player_stats)->get_weighted_stat((s32)person->player, season_kind, 1, 6.5);
                    *(s16 *)(row + 4) = games;
                    if (stat_kind == 3) {
                        if (games > 0) {
                            *(float *)row = *(float *)row / (double)games;
                        } else {
                            *(s32 *)row = 0;
                        }
                    } else if (stat_kind == 2) {
                        goto L45_l;
                    }
                    own_club = person->club;
                    if (own_club != 0) {
                        own_division = own_club->division;
                        if (own_division != 0) {
                            weight = (own_club->reputation / 500 + own_division->reputation * 4) / 5;
                            goto L44_l;
                        }
                    }
                    weight = 1;
                L44_l:;
                    ;
                    *(float *)row = (double)((s16)weight / 2) * *(float *)row;
                L45_l:;
                    ;
                    row_count++;
                    row += 10;
                }
            }
        L46_l:;
            ;
            i++;
            person++;
        } while (i < person_count);
        if (row_count != 0) {
            if (stat_kind != 3) {
                here::fn_00945333(score_table, row_count, 10, (u32)compare_scores_descending);
                older_ahead = 0;
            } else {
                here::fn_00945333(score_table, row_count, 10, (u32)compare_scores_ascending);
                older_ahead = 0;
            }
            do {
                if (required_share <= 0.0) {
                    break;
                }
                entry = score_table;
                for (j = 0; j < row_count; j = j + 1, entry = entry + 10) {
                    candidate = (Person *)*(s32 *)(entry + 4 - 4);
                    if (position_mask != 0) {
                        positions = get_position_flags(candidate);
                        if ((s16)(positions & position_mask) == 0 || position_mask == 4 && (s8)(positions & 2) != 0) {
                            goto L70_l;
                        }
                    }
                    k = 0;
                    if (found > 0) {
                        do {
                            if (frame.values[k] == (s32)candidate) {
                                goto L70_l;
                            }
                            k++;
                        } while (k < found);
                    }
                    if (*(s16 *)(entry + 4 + 4) >= (s32)(required_share * 25.0)) {
                        if (age_limit != -1) {
                            if (*(s8 *)&candidate->year_of_birth > age_limit) {
                                older_ahead++;
                                goto L70_l;
                            }
                            if (older_ahead < 3) {
                                goto L70_l;
                            }
                        }
                        slot_offset = found * 4;
                        *(s32 *)((u32)frame.values + slot_offset) = (s32)candidate;
                        if (stat_kind == 2) {
                            *(s32 *)((u32)frame.values_2 + slot_offset) = (s32)*(float *)(entry + 4);
                        }
                        found++;
                        if (found == 3) {
                            break;
                        }
                    }
                L70_l:;
                    ;
                }
                required_share -= 0.1;
            } while (found != 3);
            free_memory(score_table);
            if (found == 3) {
                *(s16 *)frame.text = ((Date *)date)->year;
                for (place = 0; place < 3; place++) {
                    winner = frame.values[place];
                    club_id = -1;
                    value_8 = *(s32 *)(winner + 4);
                    if (value_8 != 0) {
                        value_7 = *(s32 *)(value_8 + 51);
                    } else {
                        value_7 = -1;
                    }
                    value_6 = *(s32 *)(winner + 8);
                    if (value_6 != 0) {
                        value_5 = *(s32 *)(value_6 + 51);
                    } else {
                        value_5 = -1;
                    }
                    value_4 = *(s32 *)(winner + 12);
                    if (value_4 != 0) {
                        value_3 = *(s32 *)(value_4 + 51);
                    } else {
                        value_3 = -1;
                    }
                    value_2 = *(s32 *)(winner + 57);
                    if (value_2 != 0) {
                        club_id = *(s32 *)value_2;
                    }
                    if (place == 0) {
                        *(s32 *)&frame.text[10] = value_3;
                        *(s32 *)&frame.text[2] = value_7;
                        *(s32 *)&frame.text[6] = value_5;
                        *(s32 *)&frame.text[22] = club_id;
                        value_10 = *(s32 *)frame.values[0];
                        *(s32 *)&frame.text[18] = frame.values_2[0];
                        *(s32 *)&frame.text[14] = value_10;
                    } else if (place == 1) {
                        *(s32 *)&frame.text[34] = value_3;
                        *(s32 *)&frame.text[26] = value_7;
                        *(s32 *)&frame.text[30] = value_5;
                        *(s32 *)&frame.text[46] = club_id;
                        value_9 = *(s32 *)frame.values[1];
                        *(s32 *)&frame.text[42] = frame.values_2[1];
                        *(s32 *)&frame.text[38] = value_9;
                    } else {
                        *(s32 *)&frame.text[50] = value_7;
                        *(s32 *)&frame.text[54] = value_5;
                        value = frame.values_2[place];
                        *(s32 *)&frame.text[58] = value_3;
                        *(s32 *)&frame.text[70] = club_id;
                        *(s32 *)&frame.text[62] = *(s32 *)winner;
                        *(s32 *)&frame.text[66] = value;
                    }
                }
                ((YearAward *)award)->give_award((u32)frame.text, 1);
            }
        }
    }
}
