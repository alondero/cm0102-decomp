#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b63d28;
#pragma pack(1)
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}
struct T {

};

u32 TransferManager::record_match_appearances(s32 match, char *teams)
{
    struct Frame {
        s32 values[4];
        s32 values_2[4];
        s32 values_3[50];
        char out_players[200];
    } frame;
    s8 side;
    s32 is_friendly;
    s8 remaining;
    s8 squad_count;
    s8 count;
    s32 record;
    s32 permit_total;
    char *permits;
    s32 absent_id;
    Person *absent;
    Person **slot_ptr;
    Club *club;
    Club *own_club;
    s32 unused;
    Competition *competition;
    s8 i;
    s8 j;
    Person *player;
    Person *person;
    s32 person_index;
    s32 entry;
    Person *all_people;
    s32 permit;
    s32 permit_count;
    s32 player_id;
    s32 flag_ptr;
    char *flag_base;
    s8 bonus_kind;
    s16 appearances;
    s32 flags;
    s8 check_mask;
    s32 role_mask;
    s32 left;
    s32 member;
    s32 *slot;
    s32 person_id;
    s8 ignored;
    side = 0;
    while (side < 2) {
        is_friendly = 0;
        if (side == 0) {
            club = (Club *)*(s32 *)(match + 28);
        } else {
            club = (Club *)*(s32 *)(match + 32);
        }
        if (*(s32 *)(match + 20) != 0 && is_human_club((Club *)*(s32 *)(match + 28)) == 0 && ((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(match + 20)) == 0) {
            if (side == 0) {
                ignored = *(s8 *)(match + 64);
            } else {
                ignored = *(s8 *)(match + 65);
            }
            if (ignored != 0) {
                goto L13_l;
            }
        }
        if (*(s32 *)match != -2) {
            goto L14_l;
        }
    L13_l:;
        ;
        is_friendly = 1;
    L14_l:;
        ;
        if (is_human_club(club) != 0) {
            role_mask = 4;
        } else {
            role_mask = 2;
            get_combined_squad(club, (u32)frame.out_players, 0);
        }
        count = 0;
        squad_count = 0;
        if (is_friendly != 0) {
            slot = (s32 *)frame.out_players;
            for (left = 50; left != 0; left--) {
                member = *slot;
                if (member != 0) {
                    person_id = *(s32 *)member;
                    if (person_id < person_count && (s8)(*(s8 *)((s32)this->person_flags + person_id * 8) & 32) != 0) {
                        frame.values_3[count++] = member;
                    }
                }
                slot++;
            }
            squad_count = count;
        }
        i = 0;
        remaining = squad_count;
        while (i < 20) {
            entry = (s32)teams + side * 1573 + i * 73;
            person_index = *(s32 *)(entry + 400);
            if (person_index != -1 && *(s8 *)(entry + 429) != -5 && (i < 11 || *(s8 *)(entry + 450) != -1)) {
                all_people = (Person *)*(s32 *)g_00ae23bc;
                person = &all_people[person_index];
                player = person;
                if (person->player != 0) {
                    if (player == 0 || *(s32 *)player < person_count) {
                        check_mask = role_mask;
                        if (check_mask == 2) {
                            if (contract_manager_2->find_second_contract(player) == 0) {
                                check_mask = role_mask;
                            } else {
                                goto L66_l;
                            }
                        }
                        flags = (s32)this->person_flags + *(s32 *)player * 8;
                        if ((s8)(*(s8 *)flags & check_mask) != 0) {
                            appearances = 0;
                            if (check_mask == 4) {
                                appearances = *(u8 *)&player->international_caps - *(u8 *)(flags + 7);
                                bonus_kind = 5;
                            } else {
                                if (contract_manager_2->find_contract(player) != 0) {
                                    appearances = *(s16 *)((s32)contract_manager_2->find_contract(player) + 59);
                                }
                                bonus_kind = 2;
                            }
                            if ((appearances % 10 == 0 && appearances <= 50 || appearances == 1) && pay_bonus_clause(player, appearances, bonus_kind, 0) != 0) {
                                if (bonus_kind == 5) {
                                    remove_appearance_clause_2(player);
                                } else {
                                    remove_appearance_clause(player);
                                }
                            }
                            remaining = squad_count;
                        }
                        if (is_friendly != 0) {
                            player_id = *(s32 *)player;
                            flag_base = this->person_flags;
                            flag_ptr = (s32)flag_base + player_id * 8;
                            if ((s8)(*(s8 *)((s32)flag_base + player_id * 8) & 32) != 0) {
                                if (player != 0 && player_id >= person_count) {
                                    permit = 0;
                                } else if ((s8)(*(s8 *)flag_ptr & 32) == 0) {
                                    permit = 0;
                                } else {
                                    permit_count = this->work_permit_count;
                                    frame.values[0] = player_id;
                                    permit = here::fn_00946464((u32)frame.values, (s32)this->work_permits, permit_count, 14, (u32)compare_ids_empty_last);
                                }
                                *(s16 *)(permit + 4) += 1;
                                for (j = 0; j < remaining; j++) {
                                    if (frame.values_3[j] == (s32)player) {
                                        frame.values_3[j] = 0;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    break;
                }
            }
        L66_l:;
            ;
            i++;
        }
        if (is_friendly != 0 && remaining > 0) {
            is_friendly = remaining;
            slot_ptr = (Person **)frame.values_3;
            do {
                absent = *slot_ptr;
                if (absent != 0 && ((Injury *)(T *)g_00b63d28)->get_injury_state(absent) == 0) {
                    competition = (Competition *)*(s32 *)(match + 20);
                    if ((competition == 0 || ((Discipline *)(T *)g_00ae28f0)->check_player_suspended(absent, (s32)competition, 1, 0) == 0) && competition_manager->get_international_duty_team(absent, &game_date, club, 0, 0) == 0 && (*(s32 *)(match + 20) == 0 || check_signing_rules(absent, (Preferences *)match) == 0)) {
                        if (contract_manager_2->find_second_contract(absent) != 0) {
                            own_club = club_of(absent);
                            if (own_club == club) {
                                goto L89_l;
                            }
                        }
                        if (absent != 0 && *(s32 *)absent >= person_count) {
                            record = 0;
                        } else {
                            absent_id = *(s32 *)absent;
                            if ((s8)(*(s8 *)((s32)this->person_flags + absent_id * 8) & 32) == 0) {
                                record = 0;
                            } else {
                                permit_total = this->work_permit_count;
                                permits = this->work_permits;
                                frame.values_2[0] = absent_id;
                                record = here::fn_00946464((u32)frame.values_2, (s32)permits, permit_total, 14, (u32)compare_ids_empty_last);
                            }
                        }
                        *(s16 *)(record + 6) += 1;
                    }
                }
            L89_l:;
                ;
                slot_ptr++;
                is_friendly--;
            } while (is_friendly != 0);
        }
        side++;
    }
    return (u8)side;
}
