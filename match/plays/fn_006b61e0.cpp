#include "game.h"
struct T {
    s32 fn_007e6f20(s32);
};
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2c74;
namespace here {
    s16 fn_004b0870(s32);
}

u32 is_match_relevant_to_humans(s32 fixture)
{
    s16 count;
    Nation *nation;
    Club *club;
    Person *person;
    Person *person_2;
    Person *person_3;
    Continent *continent;
    s32 value;
    Competition *competition;
    s32 value_2;
    Competition *competition_2;
    Club *club_2;
    Person *person_4;
    Person *person_5;
    s16 count_2;
    s32 person_count_2;
    Person *person_6;
    s32 result;
    Club *club_3;
    Club *club_4;
    RecordUtils *reserve_fixture_manager_2;
    s16 count_3;
    Club *club_5;
    Person *person_7;
    Competition *competition_3;
    s32 value_3;
    competition_3 = (Competition *)*(s32 *)(fixture + 20);
    value_3 = competition_3->id;
    if (value_3 != FRIENDLY && value_3 != RESERVE) {
        if (value_3 != _B_INTERNATIONAL && value_3 != UNDER_21_INTERNATIONAL) {
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition_3) != 0) {
                count_3 = 0;
                result = 1;
                while (1) {
                    person_7 = (Person *)(*(s32 *)g_00ae23bc + person_count * 110 - count_3 * 110 - 110);
                    if (person_7->classification == 1) {
                        club_5 = person_7->club;
                        if (club_5 != 0 && ((Comp *)*(s32 *)(g_00adadfc + ((Competition *)*(s32 *)(fixture + 20))->id * 4))->can_club_play_in(club_5) != 0) {
                            break;
                        }
                    }
                    count_3++;
                    if (count_3 >= 16) {
                        goto L10_l;
                    }
                }
            } else {
                if (((Competition *)*(s32 *)(fixture + 20))->id == INTER_TOTO_CUP && here::fn_004b0870(*(s16 *)(fixture + 48)) != 150) {
                    goto L10_l;
                }
                competition = (Competition *)*(s32 *)(fixture + 20);
                if (competition->nation != 0) {
                    reserve_fixture_manager_2 = reserve_fixture_manager;
                    if (reserve_fixture_manager_2 != 0 && ((T *)reserve_fixture_manager_2)->fn_007e6f20((s32)competition) != 0) {
                        goto L10_l;
                    }
                    person_6 = (Person *)*(s32 *)g_00ae23bc;
                    person_count_2 = person_count;
                    count_2 = 0;
                    result = 1;
                    while (count_2 < 16) {
                        person_5 = &person_6[person_count_2 - count_2 - 1];
                        person_4 = person_5;
                        if (person_5->classification == 1) {
                            club_4 = person_4->club;
                            if (club_4 != 0) {
                                if (club_4->nation == ((Competition *)*(s32 *)(fixture + 20))->nation) {
                                    club_3 = (Club *)*(s32 *)(fixture + 28);
                                    competition_2 = (Competition *)*(s32 *)(fixture + 20);
                                    if (club_3->division != competition_2 && club_3->reserve_division != competition_2) {
                                        goto L25_l;
                                    }
                                    club_2 = person_4->club;
                                    if (club_2->division != competition_2 && club_2->reserve_division != competition_2) {
                                        goto L10_l;
                                    }
                                    return 1;
                                }
                            }
                        }
                        count_2++;
                    }
                    return 0;
                }
                continent = competition->continent;
                if (continent == 0) {
                    value_2 = competition->id;
                    if (value_2 != WORLD_CUP_AFRICAN_QUALIFYING_SECTION && value_2 != AFRICAN_CUP_OF_NATIONS) {
                        if (value_2 == WORLD_CUP_ASIAN_QUALIFYING_SECTION) {
                            value = ASIA;
                        } else if (value_2 == WORLD_CUP_CONCACAF_QUALIFYING_SECTION) {
                            value = NORTH_AMERICA;
                        } else if (value_2 != WORLD_CUP_EUROPEAN_QUALIFYING_SECTION && value_2 != EUROPEAN_FOOTBALL_CHAMPIONSHIP && value_2 != EUROPEAN_CHAMPIONSHIP_QUALIFYING) {
                            if (value_2 == WORLD_CUP_OCEANIA_QUALIFYING_SECTION) {
                                value = OCEANIA;
                            } else {
                                if (value_2 != WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION && value_2 != COPA_AMERICA) {
                                    goto L47_l;
                                }
                                value = SOUTH_AMERICA;
                            }
                        } else {
                            value = EUROPE;
                        }
                    } else {
                        value = AFRICA;
                    }
                    continent = &continents[value];
                    if (continent != 0) {
                        goto L49_l;
                    }
                L47_l:;
                    ;
                    if (value_2 != FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES) {
                        return 1;
                    }
                }
            L49_l:;
                ;
                count = 0;
                result = 1;
                while (1) {
                    person_3 = (Person *)*(s32 *)g_00ae23bc;
                    person_2 = &person_3[person_count - count - 1];
                    person = person_2;
                    if (person_2->classification == 1) {
                        if (((Comp *)*(s32 *)(g_00adadfc + ((Competition *)*(s32 *)(fixture + 20))->id * 4))->can_club_play_in(get_national_team(person->nation)) != 0) {
                            break;
                        }
                        club = person->club;
                        if (club != 0) {
                            nation = club->nation;
                            if (nation->continent == continent || person->nation->continent == continent || ((Comp *)*(s32 *)(g_00adadfc + ((Competition *)*(s32 *)(fixture + 20))->id * 4))->can_club_play_in(get_national_team(nation)) != 0) {
                                break;
                            }
                        }
                    }
                    count++;
                    if (count >= 16) {
                        return 0;
                    }
                }
            }
        L25_l:;
            ;
            return result;
        }
    } else if (is_human_club((Club *)*(s32 *)(fixture + 28)) != 0 && ((Club *)*(s32 *)(fixture + 28))->nation->league_selected != 0 || is_human_club((Club *)*(s32 *)(fixture + 32)) != 0 && ((Club *)*(s32 *)(fixture + 32))->nation->league_selected != 0) {
        return 1;
    }
L10_l:;
    ;
    return 0;
}
