#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    void apply_squad_reaction(s32, s32, s32, s32, s32);  // fn_00755340
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void Media::update_transfer_interests()
{
    struct Frame {
        u8 unused[4];
        s32 rival_clubs[5];
        u8 unused_2[4];
        char text[8];
        s32 value;
        s32 value_2;
        u8 unused_3[232];
        s32 out_clubs[30];
        u8 unused_4[12];
    } frame;
    s32 interest_count;
    s32 i;
    s32 j;
    s32 value_3;
    char *interests;
    s32 value_4;
    s32 result;
    Club *club;
    Person *contract;
    Person *person;
    char *interests_2;
    s8 short_name;
    Club *contract_2;
    char *interests_3;
    s32 manager_response;
    Club *bidder;
    s8 rival_count;
    s32 value_5;
    s32 count;
    s8 result_2;
    Club **club_2;
    s32 count_2;
    s8 k;
    Club *club_3;
    s32 value_6;
    s32 value_7;
    s32 count_3;
    Club **club_4;
    Club *club_5;
    s32 value_8;
    s32 m;
    s32 *pointer;
    s32 value_9;
    s8 count_4;
    Club *clubs_2;
    TransferManager *transfer_manager;
    s32 count_5;
    s32 *count_6;
    s8 count_7;
    s32 value_10;
    s32 value_11;
    s32 count_8;
    s32 value_12;
    s32 *count_9;
    s32 *count_10;
    s32 value_13;
    s32 value_14;
    Person *manager;
    s32 n;
    s32 value_15;
    s32 value_16;
    char *interests_4;
    s8 value_17;
    s32 value_18;
    char *interests_5;
    Date *date;
    s32 interest_count_2;
    interest_count_2 = this->interest_count;
    if (interest_count_2 != 0) {
        if (interest_count_2 > 0) {
            i = 0;
            manager = 0;
            do {
                value_4 = i * 25;
                interests_2 = this->interests;
                person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(value_4 + (s32)interests_2) * 110);
                bidder = &clubs[*(s32 *)(value_4 + (s32)interests_2 + 4)];
                contract = contract_manager_2->find_contract(person);
                found_contract = contract;
                if (contract != 0) {
                    club = &clubs[(s32)contract->first_name];
                    if (club != 0) {
                        contract_2 = (Club *)contract_manager_2->find_contract_with_club(person, club);
                        manager = club->manager;
                        goto L8_l;
                    }
                } else {
                    club = 0;
                }
                contract_2 = 0;
            L8_l:;
                ;
                date = (Date *)(value_4 + (s32)this->interests + 8);
                *(Words2 *)(s32)frame.text = *(Words2 *)(s32)&game_date;
                if (date_later((u32)frame.text, (u32)&((T *)date)->add_days_to_date(31)) == 0 && manager != 0 && person->player != 0) {
                    if (((TransferManager *)(T *)g_00de1f54)->can_person_be_approached(person, bidder, 0, 0) != 0) {
                        if (*(s8 *)(value_4 + (s32)this->interests + 16) == 0 && random_below(25) == 0) {
                            interests_5 = this->interests;
                            frame.rival_clubs[0] = -1;
                            value_18 = (s32)interests_5 + value_4;
                            frame.rival_clubs[1] = -1;
                            frame.rival_clubs[2] = -1;
                            frame.rival_clubs[3] = -1;
                            frame.rival_clubs[4] = -1;
                            value_17 = 1;
                            frame.rival_clubs[0] = *(s32 *)(value_18 + 4);
                            *(s8 *)(value_18 + 16) = 1;
                            rival_count = 1;
                            rival_count = 1;
                            value_16 = 0;
                            for (n = 0; n < this->interest_count; n = n + 1, value_16 = value_16 + 25) {
                                if (value_17 >= 5) {
                                    break;
                                }
                                if (i != n) {
                                    interests_4 = this->interests;
                                    if (*(s32 *)((s32)interests_4 + value_16) == *(s32 *)((s32)interests_4 + value_4)) {
                                        value_15 = (s32)interests_4 + value_16 + 16;
                                        if (*(s8 *)((s32)interests_4 + value_16 + 16) == 0) {
                                            frame.rival_clubs[value_17] = *(s32 *)((s32)interests_4 + value_16 + 4);
                                            rival_count++;
                                            *(s8 *)value_15 = 1;
                                            value_17 = rival_count;
                                        } else {
                                            goto L129_l;
                                        }
                                    }
                                }
                            }
                            Message message(4028, 0);
                            ((NewsObject *)&message)->set_value(0, *(s32 *)person);
                            ((NewsObject *)&message)->set_value(1, person->first_name->id);
                            ((NewsObject *)&message)->set_value(2, person->second_name->id);
                            ((NewsObject *)&message)->set_value(3, person->common_name->id);
                            if (club != 0) {
                                ((NewsObject *)&message)->set_value(4, *(s32 *)club);
                            } else {
                                ((NewsObject *)&message)->set_value(4, -1);
                            }
                            if (person->professionalism < 15 && person->loyalty < 15 && person->player->world_reputation > random_below(0x30d4) && (double)*(s32 *)(value_4 + (s32)this->interests + 21) > (double)person->loyalty * 12.5 + 500.0) {
                                ((NewsObject *)&message)->set_value(5, 36);
                                value_5 = 1;
                            } else {
                                ((NewsObject *)&message)->set_value(5, random_below(3));
                                value_5 = 0;
                            }
                            ((NewsObject *)&message)->set_value(6, *(s32 *)(value_4 + (s32)this->interests + 17));
                            if (club != 0 && is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                                manager_response = choose_manager_response(club->manager, person, 31);
                                ((NewsObject *)&message)->set_value(7, manager_response);
                            } else {
                                manager_response = 0;
                                ((NewsObject *)&message)->set_value(7, 0);
                            }
                            ((NewsObject *)&message)->set_value(8, get_player_strength_flags(person, club));
                            ((NewsObject *)&message)->set_value(9, get_player_position_mask(person->player));
                            if (manager != 0) {
                                ((NewsObject *)&message)->set_value(10, *(s32 *)manager);
                                ((NewsObject *)&message)->set_value(11, manager->first_name->id);
                                ((NewsObject *)&message)->set_value(12, manager->second_name->id);
                                ((NewsObject *)&message)->set_value(13, manager->common_name->id);
                            } else {
                                ((NewsObject *)&message)->set_value(10, -1);
                                ((NewsObject *)&message)->set_value(11, -1);
                                ((NewsObject *)&message)->set_value(12, -1);
                                ((NewsObject *)&message)->set_value(13, -1);
                            }
                            if (has_contract_status_flags(person, 0) != 0) {
                                ((NewsObject *)&message)->set_value(14, 1);
                            } else {
                                ((NewsObject *)&message)->set_value(14, 0);
                            }
                            value_8 = rival_count;
                            count_7 = 16;
                            ((NewsObject *)&message)->set_value(15, value_8);
                            count_7 = 16;
                            if (value_8 - 1 > 0) {
                                value_11 = 1;
                                count_10 = frame.rival_clubs;
                                do {
                                    value_10 = value_11;
                                    if (value_11 < value_8) {
                                        count_9 = count_10 + 1;
                                        count_8 = value_8 - value_11;
                                        value_14 = (s32)count_10;
                                        do {
                                            value_12 = *count_9;
                                            value_13 = *(s32 *)value_14;
                                            if (clubs[value_12].reputation > clubs[value_13].reputation) {
                                                *count_9 = value_13;
                                                *count_10 = value_12;
                                            }
                                            count_9++;
                                            count_8--;
                                            value_14 = (s32)count_10;
                                        } while (count_8 != 0);
                                        count_7 = 16;
                                        value_10 = value_11;
                                    }
                                    value_11 = value_10 + 1;
                                    count_10++;
                                } while (value_10 < value_8 - 1);
                            }
                            if (value_8 > 0) {
                                count_6 = frame.rival_clubs;
                                count_5 = value_8;
                                do {
                                    ((NewsObject *)&message)->set_value(count_7++, *count_6);
                                    count_6++;
                                    count_5--;
                                } while (count_5 != 0);
                            }
                            transfer_manager = (TransferManager *)(g_00de1f54);
                            if (transfer_manager != 0) {
                                result_2 = transfer_manager->collect_clubs_for_person(person, 218, (u32)frame.out_clubs, 30);
                            } else {
                                result_2 = 0;
                            }
                            pointer = frame.rival_clubs;
                            for (m = 0; m < value_8; m = m + 1, pointer = pointer + 1) {
                                if (result_2 >= 30) {
                                    break;
                                }
                                value_9 = 0;
                                count_4 = 0;
                                if (result_2 > 0) {
                                    clubs_2 = clubs;
                                    do {
                                        if (value_9 != 0) {
                                            goto L81_l;
                                        }
                                        if (frame.out_clubs[count_4] == (s32)&clubs_2[*pointer]) {
                                            value_9 = 1;
                                        }
                                        count_4++;
                                    } while (count_4 < result_2);
                                    if (value_9 != 0) {
                                        continue;
                                    }
                                }
                                frame.out_clubs[result_2++] = (s32)&clubs[*pointer];
                            L81_l:;
                                ;
                            }
                            value_6 = *(s32 *)g_00ae23bc + person_count * 110 - 53;
                            count_2 = 16;
                            do {
                                if (*(s8 *)(value_6 + 38) != 0 && *(s32 *)value_6 != 0) {
                                    for (k = 0; k < rival_count; k++) {
                                        if (result_2 >= 30) {
                                            break;
                                        }
                                        club_5 = &clubs[frame.rival_clubs[k]];
                                        club_3 = (Club *)*(s32 *)value_6;
                                        if (club_5->division == club_3->division || club_5->nation == club_3->nation && club_5->reputation - 3000 > club_3->reputation) {
                                            value_7 = 0;
                                            count_3 = 0;
                                            if (result_2 > 0) {
                                                club_4 = (Club **)frame.out_clubs;
                                                do {
                                                    if (value_7 != 0) {
                                                        goto L98_l;
                                                    }
                                                    if (*club_4 == club_3) {
                                                        value_7 = 1;
                                                    }
                                                    count_3++;
                                                    club_4++;
                                                } while (count_3 < result_2);
                                                if (value_7 != 0) {
                                                    continue;
                                                }
                                            }
                                            frame.out_clubs[result_2] = (s32)club_3;
                                            result_2++;
                                        }
                                    L98_l:;
                                        ;
                                    }
                                }
                                value_6 -= 110;
                                count_2--;
                            } while (count_2 != 0);
                            if (result_2 > 0) {
                                count = result_2;
                                club_2 = (Club **)frame.out_clubs;
                                do {
                                    ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message, *club_2);
                                    club_2++;
                                    count--;
                                } while (count != 0);
                            }
                            if (value_5 != 0) {
                                ((T *)this)->apply_squad_reaction(31, (s32)person, (s32)club, (u32)frame.rival_clubs, rival_count);
                            }
                            if (club != 0 && is_managed_by_human(club, 0, 1, 0, 0) == 0 && manager_response != 0) {
                                if (bidder != 0) {
                                    unsettle_teammates(person, bidder, club, manager_response);
                                }
                                apply_player_response_effects(person, club, 31, manager_response);
                            }
                        } else if (*(s8 *)(value_4 + (s32)this->interests + 16) == 1 && club != 0 && is_managed_by_human(club, 1, 1, 0, 0) == 0) {
                            interests_3 = this->interests;
                            frame.value = *(s32 *)(value_4 + (s32)interests_3 + 8);
                            frame.value_2 = *(s32 *)(value_4 + (s32)interests_3 + 12);
                            if (date_later((u32)&frame.value, (s32)&person->joined_club) != 0 && contract_2 != 0 && contract_2->short_name[17] == 0 && has_contract_status_flags(person, 0) == 0) {
                                short_name = contract_2->short_name[5];
                                if (short_name > random_below(50) + 40) {
                                    result = random_below(30);
                                    if (result == 0) {
                                        post_player_invite_news(person, club, club->chairman, result);
                                        value_3 = 0;
                                        for (j = 0; j < this->interest_count; j = j + 1, value_3 = value_3 + 25) {
                                            interests = this->interests;
                                            if (*(s32 *)((s32)interests + value_3) == *(s32 *)((s32)interests + value_4)) {
                                                *(s8 *)((s32)interests + value_3 + 16) = 2;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    memcpy((s32 *)(value_4 + (s32)this->interests), (s32 *)(this->interest_count * 25 + (s32)this->interests - 25), 25);
                    i--;
                    this->interest_count--;
                }
            L129_l:;
                ;
                i++;
            } while (i < this->interest_count);
        }
        interest_count = this->interest_count;
        if (interest_count != 0) {
            here::fn_00945333((s32)this->interests, interest_count, 25, (u32)compare_interest_entries);
        }
    }
}
