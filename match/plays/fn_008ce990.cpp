#include "game.h"
extern "C" s32 g_00ae23a8;
void before() {}

u32 TransferManager::can_person_be_approached(Person *person, Club *club, s32 out_reason, s32 ignore_exchange)
{
    s32 result;
    Nation *other_nation;
    Nation *home_nation;
    s32 club_id;
    Nation *club_nation;
    Competition *division;
    s8 *offer;
    s32 slot;
    s32 offer_index;
    s32 offer_entry;
    s8 stage;
    s32 entry;
    LinkedList *list;
    Person *exchange_count;
    s32 person_id;
    Nation *nation;
    Club *own_club;
    {
    List list_2;
    nation = person->nation;
    if (nation != 0 && *(s32 *)nation == SAUDI_ARABIA) {
        own_club = person->club;
        if ((own_club == 0 || own_club->nation == nation) && club != 0 && club->nation != nation) {
            if (out_reason != 0) {
                *(s16 *)out_reason = 39;
            }
            result = 0;
            return result;
        }
    }
    person_id = *(s32 *)person;
    if ((s8)(*(s8 *)((s32)this->person_flags + person_id * 8) & 64) != 0) {
        if (contract_manager_2->find_agreed_offer((char *)person_id) == 0) {
            *(s8 *)((s32)this->person_flags + *(s32 *)person * 8) = *(s8 *)((s32)this->person_flags + *(s32 *)person * 8) & 191;
        } else {
            if (out_reason != 0) {
                *(s16 *)out_reason = 33;
            }
            result = 0;
            return result;
        }
    }
    if (ignore_exchange == 0) {
        exchange_count = find_club_exchange_offers(person, 0);
        if (exchange_count != 0 || find_offers_swapping_player(person, exchange_count) != 0) {
            if (out_reason != 0) {
                *(s16 *)out_reason = 7;
            }
            result = 0;
            return result;
        }
    }
    list = (LinkedList *)&this->listed_players;
    list->field_a = this->field_92e;
    entry = list->next_item();
    if (entry != 0) {
        do {
            if (*(s32 *)person == *(s32 *)entry) {
                if (out_reason != 0) {
                    *(s16 *)out_reason = 1;
                }
                result = 0;
                return result;
            }
            entry = list->next_item();
        } while (entry != 0);
    }
    if (is_person_wanted(person, 0) != 0) {
        find_offers_for_player(person, (LinkedList *)&list_2, 0);
        *(s32 *)((u8 *)&list_2 + 10) = *(s32 *)((u8 *)&list_2 + 2);
        offer_entry = ((LinkedList *)&list_2)->next_item();
        if (offer_entry != 0) {
            while (1) {
                offer_index = *(s32 *)offer_entry;
                if (offer_index < this->offer_total) {
                    slot = *(s32 *)this + offer_index * 4;
                } else {
                    slot = *(s32 *)this;
                }
                offer = (s8 *)*(s32 *)slot;
                stage = offer[44];
                if (stage != 10 && stage != 11 && stage != 12 && stage != 13 && stage != 14) {
                    if (stage != 19) {
                        offer_entry = ((LinkedList *)&list_2)->next_item();
                        if (offer_entry == 0) {
                            break;
                        }
                    } else {
                        if (out_reason != 0) {
                            *(s16 *)out_reason = 32;
                        }
                        result = 0;
                        return result;
                    }
                } else {
                    offer[45] = 1;
                    if (out_reason != 0) {
                        *(s16 *)out_reason = 18;
                    }
                    result = 0;
                    return result;
                }
            }
        }
    }
    if (club != 0 && person != 0 && person->player != 0) {
        if (is_special_english_club(club) != 0) {
            if (is_foreign_player(person, (Nation *)(g_00ae23a8 + PAYS_BASQUE * 290), 1) != 0) {
                if (out_reason != 0) {
                    *(s16 *)out_reason = 25;
                }
                result = 0;
                return result;
            }
        } else {
            club_nation = club->nation;
            if (club_nation != 0 && *(s32 *)club_nation == TURKEY) {
                division = club->division;
                if (division == 0 || *(s32 *)division != TURKISH_PREMIER_DIVISION) {
                    if (is_foreign_player(person, club_nation, 1) != 0) {
                        if (out_reason != 0) {
                            *(s16 *)out_reason = 40;
                        }
                        result = 0;
                        return result;
                    }
                    goto L70_l;
                }
            }
            club_id = *(s32 *)club;
            if (club_id == REAL_SOCIEDAD_C_F || club_id == REAL_SOCIEDAD_C_F_B) {
                home_nation = person->nation;
                if (home_nation == 0 || *(s32 *)home_nation == SPAIN) {
                    other_nation = person->second_nation;
                    if (other_nation == 0 || *(s32 *)other_nation != PAYS_BASQUE) {
                        if (out_reason != 0) {
                            *(s16 *)out_reason = 26;
                        }
                        result = 0;
                        return result;
                    }
                }
            }
        }
    }
L70_l:;
    ;
    if (out_reason != 0) {
        *(s16 *)out_reason = 0;
    }
    }
    result = 1;
    return result;
}
