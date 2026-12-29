#include "game.h"
namespace here {
    s32 fn_0053b9a0(s32, s32, s32);
    void fn_0053bd10(s32, s32, s32, s32, s32, s32);
    void fn_00540980(s32, s32);
}

u32 ContractManager::recall_or_move_staff(Person *person, Club *club, u32 out_club)
{
    Club *from_club;
    Club *to_club;
    s8 value;
    s32 value_2;
    char *person_contract_index_2;
    char *person_contract_index_3;
    char *person_contract_index_4;
    if (club != 0) {
        if (out_club != 0) {
            *(s32 *)out_club = 0;
        }
        s8 link_kind = get_club_link_kind(person, club);
        if (link_kind != 0) {
            if (link_kind == 1) {
                if (person != 0) {
                    s32 value_3 = person->id;
                    if (value_3 < person_count) {
                        person_contract_index_4 = person_contract_index;
                        s32 value_4 = value_3 * 79;
                        s32 value_5 = *(s32 *)(value_4 + (s32)person_contract_index_4 + 4);
                        s32 value_6 = value_4 + (s32)person_contract_index_4;
                        if (value_5 >= 0) {
                            s32 value_7 = value_5 * 80 + (s32)contract_manager_2->field_0;
                            if (value_7 != 0 && *(s32 *)(value_7 + 4) != club->id) {
                                s32 value_8 = *(s32 *)value_6;
                                if (value_8 < 0) {
                                    *(s8 *)53 = *(s8 *)53 & 191;
                                    return 1;
                                }
                                *(s8 *)(value_8 * 80 + (s32)this->field_0 + 53) = *(s8 *)(value_8 * 80 + (s32)this->field_0 + 53) & 191;
                                return 1;
                            }
                        }
                    }
                }
                here::fn_00540980((s32)person, 1);
                tactics_manager->remove_player_from_tactics(club, person, 1, 1);
                return 1;
            }
            if (link_kind == 2) {
                if (person != 0) {
                    s32 value_9 = person->id;
                    if (value_9 < person_count) {
                        person_contract_index_3 = person_contract_index;
                        s32 value_10 = value_9 * 79;
                        s32 value_11 = *(s32 *)(value_10 + (s32)person_contract_index_3 + 4);
                        s32 value_12 = value_10 + (s32)person_contract_index_3;
                        if (value_11 >= 0) {
                            s32 value_13 = value_11 * 80 + (s32)contract_manager_2->field_0;
                            if (value_13 != 0 && *(s32 *)(value_13 + 4) != club->id) {
                                s32 value_14 = *(s32 *)value_12;
                                if (value_14 < 0) {
                                    *(s8 *)53 = *(s8 *)53 | 64;
                                    return 1;
                                }
                                *(s8 *)(value_14 * 80 + (s32)this->field_0 + 53) = *(s8 *)(value_14 * 80 + (s32)this->field_0 + 53) | 64;
                                return 1;
                            }
                        }
                    }
                }
                here::fn_00540980((s32)person, 2);
                tactics_manager->remove_player_from_tactics(club, person, 0, 1);
                return 1;
            }
            if (link_kind == 3) {
                to_club = get_linked_club(club, 0, 1);
                from_club = club;
            } else {
                from_club = get_linked_club(club, 0, 1);
                to_club = club;
            }
            if (out_club != 0) {
                *(s32 *)out_club = (s32)from_club;
            }
            s32 result = here::fn_0053b9a0((s32)from_club, person->club_job, (s32)person);
            if (result == 0) {
                return result;
            }
            if (person != 0) {
                s32 value_15 = person->id;
                if (value_15 < person_count) {
                    s32 value_16 = *(s32 *)(value_15 * 79 + (s32)person_contract_index + 4);
                    if (value_16 >= 0) {
                        s32 value_17 = (s32)contract_manager_2->field_0 + value_16 * 80;
                        if (value_17 != 0 && *(s32 *)(value_17 + 4) == club->id) {
                            ((PlayerStats *)player_stats)->archive_season_stats(person, -1, 0, 0, -1, 0);
                            remove_person_from_club(to_club, person, 0, 1, 1);
                            tactics_manager->remove_player_from_tactics(to_club, person, 1, 1);
                            tactics_manager->remove_player_from_tactics(to_club, person, 0, 1);
                            here::fn_0053bd10((s32)from_club, (s32)person, person->club_job, 0, 1, 1);
                            return 1;
                        }
                    }
                    if (value_15 < person_count) {
                        person_contract_index_2 = person_contract_index;
                        s32 value_18 = value_15 * 79;
                        s32 value_19 = *(s32 *)(value_18 + (s32)person_contract_index_2 + 4);
                        s32 value_20 = value_18 + (s32)person_contract_index_2;
                        if (value_19 >= 0 && value_19 * 80 + (s32)contract_manager_2->field_0 != 0) {
                            s32 value_21 = *(s32 *)value_20;
                            if (value_21 < 0) {
                                value_2 = 0;
                            } else {
                                value_2 = value_21 * 80 + (s32)this->field_0;
                            }
                            s8 value_22 = *(s8 *)(value_2 + 53);
                            if ((s8)(value_22 & 64) == 0) {
                                value = value_22 | 64;
                            } else {
                                value = value_22 & 191;
                            }
                            *(s8 *)(value_2 + 53) = value;
                            remove_person_from_club(to_club, person, 0, 0, 1);
                            here::fn_0053bd10((s32)from_club, (s32)person, 11, 0, 0, 1);
                            return 1;
                        }
                    }
                }
            }
            ((PlayerStats *)player_stats)->archive_season_stats(person, -1, 0, 0, -1, 0);
            remove_person_from_club(to_club, person, 0, 1, 0);
            tactics_manager->remove_player_from_tactics(to_club, person, 1, 1);
            tactics_manager->remove_player_from_tactics(to_club, person, 0, 1);
            here::fn_0053bd10((s32)from_club, (s32)person, person->club_job, 0, 1, 0);
            return 1;
        }
    }
    return 1;
}
