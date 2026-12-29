#include "game.h"
struct T {
    u8 get_club_link_kind(u32, u32);  // fn_004cbb60
};
struct Bits0_1 {
    u8 field : 1;
};

u8 T::get_club_link_kind(u32 person, u32 club)
{
    s32 value;
    char *person_contract_index_2;
    Person *member;
    Club *club_2;
    Club *contract_club;
    Person *person_2;
    Club *linked_club;
    Club *linked;
    Club *club_3;
    Club *club_4;
    Club *club_5;
    member = (Person *)*(s32 *)&person;
    linked = 0;
    s8 club_job = member->club_job;
    if (club_job != 12 && is_player_job(club_job) != 0) {
        club_5 = member->club;
        club_3 = (Club *)*(s32 *)(&person + 1);
        if (club_5 != 0 && club_5 == club_3 && is_player_job(member->club_job) != 0 && has_internal_reserves(club_3) != 0) {
            if (((Bits0_1 *)(s32)&member->playing_squad)->field == 0) {
                return 1;
            }
            return 2;
        }
        club_4 = member->club;
        if (club_4 != 0) {
            linked = get_linked_club(club_4, (Person *)&person, 1);
            if (linked != 0) {
                if (*(s32 *)&person != 0) {
                    if (club_3 == member->club) {
                        return 4;
                    }
                } else if (club_3 == linked) {
                    return 3;
                }
            }
        }
        s32 person_count_2 = person_count;
        person_contract_index_2 = person_contract_index;
        if (member == 0) {
            person_2 = 0;
        } else {
            s32 value_2 = *(s32 *)member;
            if (value_2 >= person_count_2) {
                person_2 = 0;
            } else {
                s32 value_3 = *(s32 *)(value_2 * 79 + (s32)person_contract_index_2);
                if (value_3 < 0) {
                    person_2 = 0;
                } else {
                    person_2 = (Person *)(value_3 * 80 + *(s32 *)contract_manager_2);
                }
            }
        }
        found_contract = person_2;
        if (person_2 != 0) {
            contract_club = &clubs[(s32)person_2->first_name];
            if (contract_club != 0 && contract_club != member->club && contract_club != linked) {
                if (member == 0) {
                    value = 0;
                } else {
                    s32 value_4 = *(s32 *)member;
                    if (value_4 >= person_count_2) {
                        value = 0;
                    } else {
                        s32 value_5 = *(s32 *)(value_4 * 79 + (s32)person_contract_index_2);
                        if (value_5 < 0) {
                            value = 0;
                        } else {
                            value = value_5 * 80 + *(s32 *)(s32)this;
                        }
                    }
                }
                club_2 = (Club *)*(s32 *)(&person + 1);
                s8 value_6 = (s8)(*(s8 *)(value + 53) * 2) >> 7;
                if (contract_club == club_2 && has_internal_reserves(club_2) != 0) {
                    if (value_6 != 0) {
                        return 1;
                    }
                    return 2;
                }
                linked_club = get_linked_club(contract_club, (Person *)&person, 1);
                if (linked_club != 0 && (linked_club == club_2 || contract_club == club_2)) {
                    if (value_6 != 0) {
                        return 3;
                    }
                    return 4;
                }
            }
        }
    }
    return 0;
}
