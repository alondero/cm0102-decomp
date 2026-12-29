#include "game.h"
struct T {
    void set_value(s8, s32);  // fn_00785790
    double rate_player_interest(s32, s32, s32, u8, u8, s32);  // fn_00846920
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
#pragma optimize("p", on)
void before() {}

void TransferManager::post_transfer_offer_news(Person *person, Club *buying_club, Club *selling_club, s8 offer_stage, TransferOffer *offer, s32 contract, LinkedList *rival_clubs, Club *extra_club)
{
    s32 value;
    Club *top_rivals[3];
    char clubs_2[120];
    s32 count;
    s8 rival_count;
    Club *club;
    Club **club_2;
    s32 count_2;
    s8 club_count_2;
    s8 j;
    s32 unused;
    Club **club_3;
    s8 i;
    s32 *pointer;
    s32 value_2;
    float chance;
    Club *offer_2;
    Person *manager;
    Person *manager_2;
    Person *offered_person;
    s32 value_3;
    s32 mask;
    s32 item;
    Club *club_4;
    Club *club_5;
    s32 value_4;
    s32 value_5;
    s8 weakest;
    s8 count_3;
    s16 lowest_reputation;
    s16 value_6;
    s32 *count_4;
    rival_count = 0;
    mask = 47;
    offered_person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    if (offer_stage == 2) {
        mask = 47;
        if (rival_clubs != 0) {
            mask = 47;
            if (*(s16 *)rival_clubs != 0) {
                rival_clubs->field_a = rival_clubs->field_2;
                item = rival_clubs->next_item();
                mask = 47;
                if (item != 0) {
                    do {
                        if (rival_count < 3) {
                            top_rivals[rival_count++] = &clubs[*(s32 *)item];
                        } else {
                            weakest = -1;
                            lowest_reputation = 0x2711;
                            count_3 = 0;
                            count_4 = (s32 *)top_rivals;
                            do {
                                value_6 = *(s16 *)(*count_4 + 128);
                                if (value_6 < lowest_reputation) {
                                    weakest = count_3;
                                    lowest_reputation = value_6;
                                }
                                count_3++;
                                count_4++;
                            } while (count_3 < 3);
                            value_4 = *(s32 *)item;
                            value_5 = (s32)clubs + value_4;
                            club_5 = (Club *)(value_4 * 580 + value_5);
                            club_4 = club_5;
                            if (club_5->reputation > lowest_reputation) {
                                top_rivals[weakest] = club_4;
                            }
                        }
                        item = rival_clubs->next_item();
                        mask = 47;
                    } while (item != 0);
                } else {
                    rival_count = 0;
                }
            } else {
                rival_count = 0;
            }
        } else {
            rival_count = 0;
        }
    } else if (contract != 0) {
        mask = 45;
        rival_count = 0;
    } else {
        rival_count = 0;
        if (offer_stage == 3) {
            mask = *(s32 *)buying_club != (s32)offer->buying_club_id ? 46 : 45;
            rival_count = 0;
        }
    }
    club_count_2 = collect_interested_clubs(offer, mask, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4004, 0);
        ((T *)&news)->set_value(0, *(s32 *)person);
        ((T *)&news)->set_value(1, person->first_name->id);
        ((T *)&news)->set_value(2, person->second_name->id);
        ((T *)&news)->set_value(3, person->common_name->id);
        if (selling_club != 0) {
            value_3 = *(s32 *)selling_club;
        } else {
            value_3 = -1;
        }
        ((T *)&news)->set_value(4, value_3);
        ((T *)&news)->set_value(5, *(s32 *)buying_club);
        ((T *)&news)->set_value(6, offer_stage);
        ((T *)&news)->set_value(7, (s32)offer->offer_id);
        ((T *)&news)->set_value(8, (s32)offer->field_24);
        ((T *)&news)->set_value(9, offer->loan_flag);
        ((T *)&news)->set_value(10, (s32)extra_club);
        ((T *)&news)->set_value(11, (s32)offer->fee);
        ((T *)&news)->set_value(12, *(s32 *)offered_person);
        ((T *)&news)->set_value(13, offered_person->first_name->id);
        ((T *)&news)->set_value(14, offered_person->second_name->id);
        ((T *)&news)->set_value(15, offered_person->common_name->id);
        if (contract != 0) {
            ((T *)&news)->set_value(16, *(s32 *)(contract + 4));
            ((T *)&news)->set_value(17, (s8)(*(s8 *)(contract + 53) * 4) >> 2);
        } else {
            ((T *)&news)->set_value(16, -1);
            ((T *)&news)->set_value(17, 0);
        }
        if (selling_club != 0) {
            manager_2 = selling_club->manager;
            if (manager_2 != 0) {
                ((T *)&news)->set_value(18, *(s32 *)manager_2);
                ((T *)&news)->set_value(19, selling_club->manager->first_name->id);
                ((T *)&news)->set_value(20, selling_club->manager->second_name->id);
                ((T *)&news)->set_value(21, selling_club->manager->common_name->id);
                goto L36_l;
            }
        }
        ((T *)&news)->set_value(18, -1);
        ((T *)&news)->set_value(19, -1);
        ((T *)&news)->set_value(20, -1);
        ((T *)&news)->set_value(21, -1);
    L36_l:;
        ;
        manager = buying_club->manager;
        if (manager != 0) {
            ((T *)&news)->set_value(22, *(s32 *)manager);
            ((T *)&news)->set_value(23, buying_club->manager->first_name->id);
            ((T *)&news)->set_value(24, buying_club->manager->second_name->id);
            ((T *)&news)->set_value(25, buying_club->manager->common_name->id);
        } else {
            ((T *)&news)->set_value(22, -1);
            ((T *)&news)->set_value(23, -1);
            ((T *)&news)->set_value(24, -1);
            ((T *)&news)->set_value(25, -1);
        }
        if (contract != 0) {
            chance = ((T *)this->player_search)->rate_player_interest((s32)person, (s32)buying_club, 0, (s8)(offer->loan_flag == 1), ((Bits4_4 *)(contract + 79))->field, (u32)&value);
            ((T *)&news)->set_value(26, value);
        } else {
            offer_2 = contract_manager_2->find_offer((Club *)*(s32 *)person, (Club *)*(s32 *)buying_club);
            if (offer_2 != 0) {
                chance = ((T *)this->player_search)->rate_player_interest((s32)person, (s32)buying_club, 0, (s8)(offer->loan_flag == 1), ((Bits4_4 *)(s32)&offer_2->short_name[23])->field, (u32)&value);
                ((T *)&news)->set_value(26, value);
            } else {
                ((T *)&news)->set_value(26, 0);
                ((T *)&news)->set_value(27, 0);
                goto L51_l;
            }
        }
        ((T *)&news)->set_value(27, (s32)(chance * 1000.0));
    L51_l:;
        ;
        if (rival_clubs != 0) {
            value_2 = *(s16 *)rival_clubs;
        } else {
            value_2 = 0;
        }
        ((T *)&news)->set_value(28, value_2);
        pointer = (s32 *)top_rivals;
        for (i = 0; i < rival_count; i = i + 1, pointer = pointer + 1) {
            ((T *)&news)->set_value((s8)(i + 29), *(s32 *)*pointer);
        }
        if (club_count_2 > 0) {
            count_2 = club_count_2;
            club_3 = (Club **)clubs_2;
            do {
                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, *club_3);
                if (offer_stage == 2) {
                    for (j = 0; j < rival_count; j++) {
                        if (*club_3 == top_rivals[j]) {
                            top_rivals[j] = 0;
                            break;
                        }
                    }
                }
                club_3++;
                count_2--;
            } while (count_2 != 0);
        }
        if (rival_count > 0) {
            count = rival_count;
            club_2 = top_rivals;
            do {
                club = *club_2;
                if (club != 0) {
                    ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, club);
                }
                club_2++;
                count--;
            } while (count != 0);
        }
    }
}
