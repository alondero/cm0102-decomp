#include "game.h"
struct T {
    s32 fn_004a7f20(s32, s32);
    s32 report_player_performances(s32, s32, s32, s32, s32, s32);  // fn_007706c0
    void record_nation_game(s32, s32);  // fn_008ce920
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00de1f54;

u32 NationalTeams::record_international_match(Preferences *fixture, char *match)
{
    s32 *self = (s32 *)this;
    Person *team_players[20];
    s8 team_index;
    s32 is_second_human;
    s32 is_first_human;
    s8 player_total;
    Person *star_player;
    s32 team_offset;
    Person *people;
    s32 rated_team;
    s8 m;
    Person *member;
    s32 member_id;
    s32 team_slot;
    s32 squad_offset;
    s8 squad_type;
    s8 is_competitive;
    s8 full_side;
    s8 k;
    s32 full_team;
    Person *full_person;
    s32 full_person_id;
    s32 full_slot;
    s32 goals_slot;
    Person *opponent;
    s32 competition_id;
    s8 other_side;
    s8 j;
    s32 other_team;
    Person *other_person;
    s32 other_person_id;
    s32 other_slot;
    s8 side;
    s8 i;
    Person *person;
    s32 person_id;
    s32 player_slot;
    s32 team;
    is_first_human = is_human_club((Club *)fixture->favourite_staff[0]);
    if (is_first_human != 0) {
        is_second_human = is_human_club((Club *)fixture->favourite_staff[1]);
        if (is_second_human != 0) {
            competition_id = *(s32 *)fixture->disliked_clubs[1];
            if (competition_id == _B_INTERNATIONAL) {
                side = 0;
                do {
                    if (side == 0) {
                        team = (s32)fixture->favourite_staff[0];
                    } else {
                        team = (s32)fixture->favourite_staff[1];
                    }
                    *(s16 *)(self[1] + *(s32 *)*(s32 *)(team + 83) * 110 + 2) += 1;
                    player_slot = side * 1573 + (s32)match + 400;
                    i = 0;
                    do {
                        person_id = *(s32 *)player_slot;
                        if (person_id != -1 && (i < 11 || *(s8 *)(player_slot + 50) != -1)) {
                            person = (Person *)(*(s32 *)g_00ae23bc + person_id * 110);
                            if (person == 0 || *(s32 *)person < person_count) {
                                *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 13) = 1;
                            }
                        }
                        i = i + 1;
                        player_slot = player_slot + 73;
                    } while (i < 20);
                    side = side + 1;
                } while (side < 2);
                team_index = 0;
            } else if (competition_id == UNDER_21_INTERNATIONAL) {
                other_side = 0;
                do {
                    if (other_side == 0) {
                        other_team = (s32)fixture->favourite_staff[0];
                    } else {
                        other_team = (s32)fixture->favourite_staff[1];
                    }
                    j = 0;
                    *(s16 *)(self[1] + *(s32 *)*(s32 *)(other_team + 83) * 110 + 2) += 1;
                    other_slot = other_side * 1573 + (s32)match + 400;
                    do {
                        other_person_id = *(s32 *)other_slot;
                        if (other_person_id != -1 && (j < 11 || *(s8 *)(other_slot + 50) != -1)) {
                            other_person = (Person *)(*(s32 *)g_00ae23bc + other_person_id * 110);
                            if (other_person == 0 || *(s32 *)other_person < person_count) {
                                *(s8 *)(*(s32 *)other_person * 79 + (s32)person_contract_index + 12) = *(s8 *)(*(s32 *)other_person * 79 + (s32)person_contract_index + 12) | 2;
                                if (*(s32 *)(other_team + 83) == (s32)other_person->second_nation) {
                                    other_person->second_nation = other_person->nation;
                                    other_person->nation = (Nation *)*(s32 *)(other_team + 83);
                                }
                            }
                        }
                        j = j + 1;
                        other_slot = other_slot + 73;
                    } while (j < 20);
                    other_side = other_side + 1;
                } while (other_side < 2);
                team_index = 0;
            } else {
                if (competition_id != FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES) {
                    ((FifaRankings *)self[7])->add_match_ranking_points(fixture);
                    full_side = 0;
                    do {
                        if (full_side == 0) {
                            full_team = (s32)fixture->favourite_staff[0];
                        } else {
                            full_team = (s32)fixture->favourite_staff[1];
                        }
                        *(s16 *)(self[1] + *(s32 *)*(s32 *)(full_team + 83) * 110 + 2) += 1;
                        full_slot = full_side * 1573 + (s32)match + 400;
                        k = 0;
                        do {
                            full_person_id = *(s32 *)full_slot;
                            if (full_person_id != -1 && (k < 11 || *(s8 *)(full_slot + 50) != -1)) {
                                full_person = (Person *)(*(s32 *)g_00ae23bc + full_person_id * 110);
                                if (full_person == 0 || *(s32 *)full_person < person_count) {
                                    if (full_person->international_caps == 0) {
                                        if (*(s32 *)(full_team + 83) == (s32)full_person->second_nation) {
                                            full_person->second_nation = full_person->nation;
                                            full_person->nation = (Nation *)*(s32 *)(full_team + 83);
                                        }
                                        opponent = fixture->favourite_staff[0];
                                        if (full_team == (s32)opponent) {
                                            opponent = fixture->favourite_staff[1];
                                        }
                                        staff_records->record_retirement(full_person, opponent);
                                    }
                                    goals_slot = (s32)&full_person->international_goals;
                                    full_person->international_caps += 1;
                                    full_person->international_goals += *(s8 *)(full_slot + 33);
                                    ((T *)g_00de1f54)->record_nation_game((s32)full_person, *(s16 *)(self[1] + *(s32 *)*(s32 *)(full_team + 83) * 110 + 2));
                                }
                            }
                            k = k + 1;
                            full_slot = full_slot + 73;
                        } while (k < 20);
                        full_side = full_side + 1;
                    } while (full_side < 2);
                }
                team_index = 0;
            }
            do {
                if (team_index == 0) {
                    rated_team = (s32)fixture->favourite_staff[0];
                } else {
                    rated_team = (s32)fixture->favourite_staff[1];
                }
                is_competitive = *(s8 *)((s32)fixture + 64);
                if (is_youth_national_team((Club *)rated_team) == 0) {
                    if (is_competitive != 0) {
                        squad_type = 0;
                        goto L69_l;
                    }
                } else if (is_competitive != 0) {
                    squad_type = 2;
                    goto L69_l;
                }
                squad_type = 1;
            L69_l:;
                ;
                squad_offset = squad_type * 20;
                if (((T *)(squad_offset + *(s32 *)*(s32 *)(rated_team + 83) * 110 + self[1] + 58))->fn_004a7f20(*(s32 *)&game_date, (s32)g_00ae2c94) != 0) {
                    *(s8 *)(squad_offset + *(s32 *)*(s32 *)(rated_team + 83) * 110 + self[1] + 68) = 0;
                }
                people = (Person *)*(s32 *)g_00ae23bc;
                team_offset = team_index * 1573;
                player_total = 0;
                star_player = &people[*(s32 *)(*(s8 *)(team_offset + (s32)match + 339) * 73 + team_offset + (s32)match + 400)];
                m = 0;
                team_slot = team_offset + (s32)match + 400;
                do {
                    member_id = *(s32 *)team_slot;
                    if (member_id != -1 && (m < 11 || *(s8 *)(team_slot + 50) != -1)) {
                        member = &people[member_id];
                        if (member == 0 || *(s32 *)member < person_count) {
                            team_players[player_total++] = member;
                        }
                    }
                    m = m + 1;
                    team_slot = team_slot + 73;
                } while (m < 20);
                ((T *)self)->report_player_performances(rated_team, (s32)fixture, (s32)match, (s32)star_player, (u32)team_players, player_total);
                team_index = team_index + 1;
            } while (team_index < 2);
            return (u8)team_index;
        }
        return is_second_human;
    }
    return is_first_human;
}
