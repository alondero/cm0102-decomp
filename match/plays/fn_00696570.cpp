#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma optimize("p", on)

void ManagerManager::rate_transfer_reaction(TransferOffer *offer, s32 buyer_flags, s32 seller_flags)
{
    Club *club;
    Person *person;
    Person *person_2;
    Person *person_3;
    double number;
    s32 player_value;
    s32 total_value;
    double number_2;
    s32 value;
    s32 is_managed_by_human_2;
    Club *club_2;
    double number_3;
    s32 player_value_2;
    double number_4;
    s32 value_2;
    s32 is_managed_by_human_3;
    if (offer->loan_flag != 1) {
        *(s16 *)seller_flags = 0;
        *(s16 *)buyer_flags = 0;
        person_3 = (Person *)*(s32 *)g_00ae23bc;
        person_2 = &person_3[(s32)offer->person_id];
        person = person_2;
        if (person_2->player != 0) {
            club_2 = &clubs[(s32)offer->buying_club_id];
            is_managed_by_human_3 = is_managed_by_human(club_2, 0, 1, 0, 0);
            value_2 = (s32)&person->club;
            if (is_managed_by_human_3 != 0) {
                if (*(s32 *)value_2 != 0) {
                    player_value_2 = contract_manager_2->calculate_player_value(person, (Club *)*(s32 *)value_2, 0, -1, 1);
                } else {
                    player_value_2 = contract_manager_2->calculate_player_value(person, club_2, 0, -1, 1);
                }
            } else if (*(s32 *)value_2 != 0) {
                player_value_2 = contract_manager_2->calculate_player_value(person, (Club *)*(s32 *)value_2, 0, -1, 1);
            } else {
                player_value_2 = contract_manager_2->calculate_player_value(person, club_2, 0, -1, 0);
            }
            if (player_value_2 == 0) {
                player_value_2 = 1;
            }
            total_value = ((TransferOffer2 *)offer)->get_total_value(0, 0, 0, 1);
            if (club_2 != 0) {
                *(double *)(club_2->id * 73 + (s32)this->club_records + 56) = (double)player_value_2 + *(double *)(club_2->id * 73 + (s32)this->club_records + 56);
                number_4 = (double)club_2->reputation * 0.2;
                if (player_value_2 == 0) {
                    number_3 = 0.5;
                } else {
                    number_3 = (double)total_value / (double)player_value_2;
                }
                if (total_value > (s32)(number_4 * number_4)) {
                    if (player_value_2 > 0x3d090) {
                        if (number_3 < 0.2) {
                            *(s8 *)buyer_flags = *(s8 *)buyer_flags | 16;
                            goto L36_l;
                        }
                        if (number_3 < 0.5) {
                            *(s8 *)buyer_flags = *(s8 *)buyer_flags | 8;
                            goto L36_l;
                        }
                        if (number_3 >= 2.0) {
                            if (number_3 < 6.0) {
                                *(s8 *)buyer_flags = *(s8 *)buyer_flags | 2;
                                goto L36_l;
                            }
                            *(s8 *)buyer_flags = *(s8 *)buyer_flags | 1;
                            goto L36_l;
                        }
                    } else {
                        if (number_3 < 0.125) {
                            *(s8 *)buyer_flags = *(s8 *)buyer_flags | 8;
                            goto L36_l;
                        }
                        if (number_3 >= 8.0) {
                            *(s8 *)buyer_flags = *(s8 *)buyer_flags | 2;
                            goto L36_l;
                        }
                    }
                }
                *(s8 *)buyer_flags = *(s8 *)buyer_flags | 4;
            L36_l:;
                ;
                if (does_club_favour_person(person, club_2) != 0) {
                    *(s8 *)buyer_flags = *(s8 *)buyer_flags | 64;
                } else if (does_club_dislike_person(person, club_2) != 0) {
                    *(s8 *)(buyer_flags + 1) = *(s8 *)(buyer_flags + 1) | 1;
                }
                if (is_favourite_person_of(person, club_2->chairman) != 0) {
                    *(s8 *)buyer_flags = *(s8 *)buyer_flags | 64;
                } else if (is_disliked_person_of(person, club_2->chairman) != 0) {
                    *(s8 *)(buyer_flags + 1) = *(s8 *)(buyer_flags + 1) | 1;
                }
            }
            club = person->club;
            if (club != 0) {
                is_managed_by_human_2 = is_managed_by_human(club, 0, 1, 0, 0);
                value = (s32)&person->club;
                if (is_managed_by_human_2 != 0) {
                    if (*(s32 *)value != 0) {
                        player_value = contract_manager_2->calculate_player_value(person, (Club *)*(s32 *)value, 0, -1, 1);
                    } else {
                        player_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 1);
                    }
                } else if (*(s32 *)value != 0) {
                    player_value = contract_manager_2->calculate_player_value(person, (Club *)*(s32 *)value, 0, -1, 1);
                } else {
                    player_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 0);
                }
                *(double *)(club->id * 73 + (s32)this->club_records + 56) = *(double *)(club->id * 73 + (s32)this->club_records + 56) - (double)player_value;
                number_2 = (double)club->reputation * 0.2;
                if (player_value == 0) {
                    number = 0.5;
                } else {
                    number = (double)total_value / (double)player_value;
                }
                if (total_value > (s32)(number_2 * number_2)) {
                    if (player_value > 0x3d090) {
                        if (number < 0.25) {
                            *(s8 *)seller_flags = *(s8 *)seller_flags | 1;
                            goto L77_l;
                        }
                        if (number < 0.5) {
                            *(s8 *)seller_flags = *(s8 *)seller_flags | 2;
                            goto L76_l;
                        }
                        if (number >= 2.0) {
                            if (number < 4.0) {
                                *(s8 *)seller_flags = *(s8 *)seller_flags | 8;
                                goto L76_l;
                            }
                            *(s8 *)seller_flags = *(s8 *)seller_flags | 16;
                            goto L76_l;
                        }
                    } else {
                        if (number < 0.125) {
                            *(s8 *)seller_flags = *(s8 *)seller_flags | 2;
                            goto L76_l;
                        }
                        if (number >= 8.0) {
                            *(s8 *)seller_flags = *(s8 *)seller_flags | 8;
                            goto L76_l;
                        }
                    }
                }
                *(s8 *)seller_flags = *(s8 *)seller_flags | 4;
            L76_l:;
                ;
            L77_l:;
                ;
                if (does_club_favour_person(person, club) != 0) {
                    *(s8 *)seller_flags = *(s8 *)seller_flags | 32;
                    return;
                }
                if (does_club_dislike_person(person, club) == 0) {
                    if (is_favourite_person_of(person, club->chairman) != 0) {
                        *(s8 *)seller_flags = *(s8 *)seller_flags | 32;
                        return;
                    }
                    if (is_disliked_person_of(person, club->chairman) == 0) {
                        return;
                    }
                }
                *(s8 *)seller_flags = *(s8 *)seller_flags | 128;
            }
        }
    }
}
