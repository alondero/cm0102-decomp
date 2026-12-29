#include "game.h"
struct T {
    void award_best_competition_players(s32, s32, s32, s8, s16, s8, s32, s32, s32, s32);  // fn_00768cf0
};
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
#pragma optimize("p", on)
#pragma pack(1)

void T::award_best_competition_players(s32 competition_id, s32 date, s32 award, s8 age_limit, s16 position_mask, s8 stat_kind, s32 nation_id, s32 club_nation_id, s32 excluded_nation_id, s32 home_nation_id)
{
    struct Frame {
        u8 unused[4];
        char out_count[12];
        u8 unused_2[4];
        s32 values[3];
        s32 values_2[3];
        char text[76];
        u8 unused_3[512];
    } frame;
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
    s32 zero;
    s8 found;
    s32 i;
    s32 slot_offset;
    s32 entry;
    Person *candidate;
    Person *person;
    Person *people;
    s32 older_ahead;
    Nation *home_nation;
    Nation *home_club_nation;
    Club *home_club;
    Nation *own_nation;
    Nation *team_nation;
    Club *club;
    Nation *nation;
    s8 j;
    float required_share;
    s16 matches;
    s32 competition;
    competition = *(s32 *)(g_00adadfc + competition_id * 4);
    found = 0;
    zero = 0;
    if (stat_kind != 2) {
        required_share = 0.6600000262260437;
        if (stat_kind > 3) {
            required_share = 0.6600000262260437;
            if (stat_kind > 5) {
                goto L4_l;
            }
        } else {
            goto L4_l;
        }
    }
    required_share = 0.10000000149011612;
L4_l:;
    ;
    if (competition == 0 || *(s8 *)(competition + 67) == 1) {
        REPORT_ERROR(nation_awards_source, 737);
    } else {
        matches = (*(s16 *)(competition + 62) - 1) * *(s16 *)(competition + 60);
        *(s32 *)&frame.out_count[4] = ((CompStats *)*(s32 *)(competition + 8))->get_sorted_player_records(stat_kind, (u32)frame.out_count, 100, -1);
        older_ahead = 0;
        if (*(s32 *)frame.out_count != 0) {
            do {
                if (required_share <= 0.0) {
                    break;
                }
                *(s32 *)&frame.out_count[8] = (s32)((double)matches * required_share);
                entry = *(s32 *)&frame.out_count[4];
                for (i = 0; i < *(s32 *)frame.out_count; i = i + 1, entry = entry + 45) {
                    people = (Person *)*(s32 *)g_00ae23bc;
                    person = &people[*(s32 *)(entry + 13 - 9)];
                    candidate = person;
                    if (person->player != 0 && (position_mask == 0 || (s16)(get_position_flags(candidate) & position_mask) != 0)) {
                        j = 0;
                        if (found > 0) {
                            do {
                                if (frame.values_2[j] == (s32)candidate) {
                                    goto L41_l;
                                }
                                j++;
                            } while (j < found);
                        }
                        if (*(u8 *)(entry + 13 - 1) - *(u8 *)(entry + 13) >= *(s16 *)&frame.out_count[8]) {
                            if (nation_id != -1) {
                                nation = candidate->nation;
                                if (nation == 0 || *(s32 *)nation != nation_id) {
                                    continue;
                                }
                            }
                            if (club_nation_id != -1) {
                                club = candidate->club;
                                if (club != 0) {
                                    team_nation = club->nation;
                                    if (team_nation == 0 || *(s32 *)team_nation != club_nation_id) {
                                        continue;
                                    }
                                } else {
                                    continue;
                                }
                            }
                            if (excluded_nation_id != -1) {
                                own_nation = candidate->nation;
                                if (own_nation == 0 || *(s32 *)own_nation == excluded_nation_id) {
                                    continue;
                                }
                            }
                            if (home_nation_id != -1) {
                                home_club = candidate->club;
                                if (home_club != 0) {
                                    home_club_nation = home_club->nation;
                                    if (home_club_nation != 0 && *(s32 *)home_club_nation == home_nation_id) {
                                        home_nation = candidate->nation;
                                        if (home_nation == 0 || *(s32 *)home_nation != home_nation_id) {
                                            continue;
                                        }
                                    } else {
                                        continue;
                                    }
                                } else {
                                    continue;
                                }
                            }
                            if (age_limit != -1) {
                                if (*(s8 *)&candidate->year_of_birth > age_limit) {
                                    older_ahead++;
                                    continue;
                                }
                                if (older_ahead < 3) {
                                    continue;
                                }
                            }
                            slot_offset = found * 4;
                            *(s32 *)((u32)frame.values_2 + slot_offset) = (s32)candidate;
                            if (stat_kind == 2) {
                                *(s32 *)((u32)frame.values + slot_offset) = *(u8 *)(entry + 13 + 1);
                            } else {
                                *(s32 *)((u32)frame.values + slot_offset) = 0;
                            }
                            found++;
                            if (found == 3) {
                                break;
                            }
                        }
                    }
                L41_l:;
                    ;
                }
                required_share -= 0.1;
            } while (found != 3);
            free_memory(*(s32 *)&frame.out_count[4]);
            if (found == 3) {
                place = 0;
                *(s16 *)frame.text = *(s16 *)(date + 2);
                while (1) {
                    winner = frame.values_2[place];
                    club_id = -1;
                    value_8 = *(s32 *)(winner + 4);
                    if (value_8 != zero) {
                        value_7 = *(s32 *)(value_8 + 51);
                    } else {
                        value_7 = -1;
                    }
                    value_6 = *(s32 *)(winner + 8);
                    if (value_6 != zero) {
                        value_5 = *(s32 *)(value_6 + 51);
                    } else {
                        value_5 = -1;
                    }
                    value_4 = *(s32 *)(winner + 12);
                    if (value_4 != zero) {
                        value_3 = *(s32 *)(value_4 + 51);
                    } else {
                        value_3 = -1;
                    }
                    value_2 = *(s32 *)(winner + 57);
                    if (value_2 != 0) {
                        club_id = *(s32 *)value_2;
                    }
                    if (place == 0) {
                        *(s32 *)&frame.text[6] = value_5;
                        *(s32 *)&frame.text[2] = value_7;
                        *(s32 *)&frame.text[10] = value_3;
                        *(s32 *)&frame.text[22] = club_id;
                        value_10 = *(s32 *)frame.values_2[0];
                        *(s32 *)&frame.text[18] = frame.values[0];
                        *(s32 *)&frame.text[14] = value_10;
                    } else if (place == 1) {
                        *(s32 *)&frame.text[30] = value_5;
                        *(s32 *)&frame.text[26] = value_7;
                        *(s32 *)&frame.text[34] = value_3;
                        *(s32 *)&frame.text[46] = club_id;
                        value_9 = *(s32 *)frame.values_2[1];
                        *(s32 *)&frame.text[42] = frame.values[1];
                        *(s32 *)&frame.text[38] = value_9;
                    } else {
                        *(s32 *)&frame.text[50] = value_7;
                        *(s32 *)&frame.text[54] = value_5;
                        *(s32 *)&frame.text[58] = value_3;
                        *(s32 *)&frame.text[70] = club_id;
                        value = frame.values[place];
                        *(s32 *)&frame.text[62] = *(s32 *)winner;
                        *(s32 *)&frame.text[66] = value;
                    }
                    place++;
                    if (place >= 3) {
                        break;
                    }
                    zero = 0;
                }
                ((YearAward *)award)->give_award((u32)frame.text, 1);
                return;
            }
        }
    }
}
