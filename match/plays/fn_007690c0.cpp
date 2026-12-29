#include "game.h"
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
#pragma optimize("p", on)
#pragma pack(1)

void NationAwards::award_competition_players(s32 competition_id, s32 date, YearAward *award, s8 age_limit, s16 position_mask, s8 stat_kind)
{
    struct Frame {
        u8 unused[4];
        char out_count[12];
        u8 unused_2[4];
        s32 values[3];
        s32 values_2[3];
        char text[76];
    } frame;
    s32 place;
    s32 stat_value;
    Person *winner;
    s32 team_id;
    Club *club;
    s32 nickname_id;
    PersonName *nickname;
    s32 surname_id;
    PersonName *surname;
    s32 forename_id;
    PersonName *forename;
    Nation *nation;
    s8 found;
    s32 entries;
    s32 i;
    s32 entry;
    s32 slot_offset;
    Person *candidate;
    Person *person;
    Person *people;
    s32 older_ahead;
    s8 j;
    float required_share;
    s32 *competition;
    s8 competition_type;
    competition = (s32 *)*(s32 *)(g_00adadfc + competition_id * 4);
    found = 0;
    required_share = 0.6600000262260437;
    *(s32 *)&frame.out_count[4] = 0;
    if (competition != 0) {
        competition_type = get_competition_nation_slot((Competition *)competition[1]);
        if (competition_type == 1 || competition_type == 0) {
            *(s32 *)&frame.out_count[4] = 1;
        }
        entries = ((CompStats *)competition[2])->get_sorted_player_records(stat_kind, (u32)frame.out_count, 100, -1);
        older_ahead = 0;
        if (*(s32 *)frame.out_count != 0) {
            do {
                if (required_share <= 0.0) {
                    break;
                }
                *(s32 *)&frame.out_count[8] = (s32)(required_share * 3.0);
                entry = entries;
                for (i = 0; i < *(s32 *)frame.out_count; i = i + 1, entry = entry + 45) {
                    people = (Person *)*(s32 *)g_00ae23bc;
                    person = &people[*(s32 *)(entry + 13 - 9)];
                    candidate = person;
                    if (person->player != 0 && (position_mask == 0 || (s16)(get_position_flags(candidate) & position_mask) != 0)) {
                        j = 0;
                        if (found > 0) {
                            do {
                                if (frame.values[j] == (s32)candidate) {
                                    goto L22_l;
                                }
                                j++;
                            } while (j < found);
                        }
                        if (*(u8 *)(entry + 13 - 1) - *(u8 *)(entry + 13) >= *(s16 *)&frame.out_count[8]) {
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
                            *(s32 *)((u32)frame.values + slot_offset) = (s32)candidate;
                            if (stat_kind == 2) {
                                *(s32 *)((u32)frame.values_2 + slot_offset) = *(u8 *)(entry + 13 + 1);
                            }
                            found++;
                            if (found == 3) {
                                break;
                            }
                        }
                    }
                L22_l:;
                    ;
                }
                required_share -= 0.1;
            } while (found != 3);
            free_memory(entries);
            if (found == 3) {
                place = 0;
                *(s16 *)frame.text = *(s16 *)(date + 2);
                do {
                    winner = (Person *)frame.values[place];
                    team_id = -1;
                    forename = winner->first_name;
                    if (forename != 0) {
                        forename_id = forename->id;
                    } else {
                        forename_id = -1;
                    }
                    surname = winner->second_name;
                    if (surname != 0) {
                        surname_id = surname->id;
                    } else {
                        surname_id = -1;
                    }
                    nickname = winner->common_name;
                    if (nickname != 0) {
                        nickname_id = nickname->id;
                    } else {
                        nickname_id = -1;
                    }
                    if (*(s32 *)&frame.out_count[4] != 0) {
                        nation = winner->nation;
                        if (nation != 0) {
                            team_id = *(s32 *)get_national_team(nation);
                        }
                    } else {
                        club = winner->club;
                        if (club != 0) {
                            team_id = *(s32 *)club;
                        }
                    }
                    if (place == 0) {
                        *(s32 *)&frame.text[2] = forename_id;
                        *(s32 *)&frame.text[6] = surname_id;
                        *(s32 *)&frame.text[10] = nickname_id;
                        *(s32 *)&frame.text[22] = team_id;
                        *(s32 *)&frame.text[14] = *(s32 *)frame.values[0];
                        *(s32 *)&frame.text[18] = frame.values_2[0];
                    } else if (place == 1) {
                        *(s32 *)&frame.text[46] = team_id;
                        *(s32 *)&frame.text[26] = forename_id;
                        *(s32 *)&frame.text[30] = surname_id;
                        *(s32 *)&frame.text[34] = nickname_id;
                        *(s32 *)&frame.text[38] = *(s32 *)frame.values[1];
                        *(s32 *)&frame.text[42] = frame.values_2[1];
                    } else {
                        *(s32 *)&frame.text[50] = forename_id;
                        *(s32 *)&frame.text[54] = surname_id;
                        *(s32 *)&frame.text[58] = nickname_id;
                        *(s32 *)&frame.text[70] = team_id;
                        stat_value = frame.values_2[place];
                        *(s32 *)&frame.text[62] = *(s32 *)winner;
                        *(s32 *)&frame.text[66] = stat_value;
                    }
                    place++;
                } while (place < 3);
                award->give_award((u32)frame.text, 1);
            }
        }
    }
}
