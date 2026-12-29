#include "game.h"
struct T {

};
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
void before() {}

void ContractManager::post_contract_wish_news(Person *person, s8 kind, s32 flag)
{
    s32 self = (s32)this;
    s32 item;
    s32 club;
    Club *contract_club;
    Person *person_2;
    s32 value;
    s32 value_2;
    char *person_contract_index_2;
    s32 item_2;
    Club *club_2;
    Club *club_3;
    s32 club_4;
    s32 value_3;
    Nation *nation;
    Nation *nation_2;
    Club *club_5;
    Nation *nation_3;
    Player *player;
    s32 value_4;
    s32 value_5;
    s32 person_count_2;
    Club *club_6;
    Person *person_3;
    s32 value_6;
    s32 person_count_3;
    Person *person_4;
    s32 value_7;
    s32 person_count_4;
    if (person == 0) {
        person_4 = 0;
    } else {
        person_count_4 = *(s32 *)person;
        if (person_count_4 >= person_count) {
            person_4 = 0;
        } else {
            value_7 = *(s32 *)(person_count_4 * 79 + (s32)person_contract_index);
            if (value_7 < 0) {
                person_4 = 0;
            } else {
                person_4 = (Person *)(value_7 * 80 + *(s32 *)contract_manager_2);
            }
        }
    }
    found_contract = person_4;
    if (person_4 != 0 && &clubs[(s32)person_4->first_name] != 0) {
        List out;
        Message news(3001, 0);
        if (person == 0) {
            person_3 = 0;
        } else {
            person_count_3 = *(s32 *)person;
            if (person_count_3 >= person_count) {
                person_3 = 0;
            } else {
                value_6 = *(s32 *)(person_count_3 * 79 + (s32)person_contract_index);
                if (value_6 < 0) {
                    person_3 = 0;
                } else {
                    person_3 = (Person *)(value_6 * 80 + *(s32 *)contract_manager_2);
                }
            }
        }
        found_contract = person_3;
        if (person_3 != 0) {
            club_6 = &clubs[(s32)person_3->first_name];
        } else {
            club_6 = 0;
        }
        ((NewsObject *)&news)->set_value(0, *(s32 *)club_6);
        ((NewsObject *)&news)->set_value(2, *(s32 *)person);
        ((NewsObject *)&news)->set_value(3, person->first_name->id);
        ((NewsObject *)&news)->set_value(4, person->second_name->id);
        ((NewsObject *)&news)->set_value(5, person->common_name->id);
        ((NewsObject *)&news)->set_value(6, kind);
        person_count_2 = person_count;
        person_contract_index_2 = person_contract_index;
        if (person == 0) {
            person_2 = 0;
        } else {
            value_2 = *(s32 *)person;
            if (value_2 >= person_count_2) {
                person_2 = 0;
            } else {
                value = *(s32 *)((s32)person_contract_index_2 + value_2 * 79);
                if (value < 0) {
                    person_2 = 0;
                } else {
                    person_2 = (Person *)(value * 80 + *(s32 *)contract_manager_2);
                }
            }
        }
        found_contract = person_2;
        if (person_2 != 0) {
            contract_club = &clubs[(s32)person_2->first_name];
        } else {
            contract_club = 0;
        }
        if (kind == 6) {
            if (person == 0) {
                ((NewsObject *)&news)->set_value(7, *(s32 *)4);
            } else {
                value_5 = *(s32 *)person;
                if (value_5 >= person_count_2) {
                    ((NewsObject *)&news)->set_value(7, *(s32 *)4);
                } else {
                    value_4 = *(s32 *)(value_5 * 79 + (s32)person_contract_index_2);
                    if (value_4 < 0) {
                        ((NewsObject *)&news)->set_value(7, *(s32 *)4);
                    } else {
                        ((NewsObject *)&news)->set_value(7, *(s32 *)(value_4 * 80 + *(s32 *)self + 4));
                    }
                }
            }
        } else {
            ((NewsObject *)&news)->set_value(7, -1);
        }
        ((NewsObject *)&news)->set_value(8, flag);
        if (flag != 0) {
            player = person->player;
            if (player != 0 && player->world_reputation > 0x1b58) {
                ((NewsObject *)(T *)g_00b7431c)->send_to_all((char *)&news);
                goto L74_l;
            }
            if (player != 0 && player->current_reputation > 0x1b58) {
                ((NewsObject *)(T *)g_00b7431c)->send_to_nation((char *)&news, person->nation);
                nation_3 = contract_club->nation;
                if (person->nation != nation_3) {
                    ((NewsObject *)(T *)g_00b7431c)->send_to_nation((char *)&news, nation_3);
                }
                club_5 = person->club;
                if (club_5 != 0 && club_5 != contract_club) {
                    nation_2 = club_5->nation;
                    if (nation_2 != contract_club->nation && nation_2 != person->nation) {
                        ((NewsObject *)(T *)g_00b7431c)->send_to_nation((char *)&news, nation_2);
                    }
                }
                ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->collect_person_interest(person, (LinkedList *)&out, 1, 1, 0);
                *(s32 *)((u8 *)&out + 10) = *(s32 *)((u8 *)&out + 2);
                item_2 = ((LinkedList *)&out)->next_item();
                if (item_2 != 0) {
                    do {
                        club_4 = *(s32 *)(item_2 + 4);
                        if (club_4 != *(s32 *)contract_club && (kind != 6 || club_4 != *(s32 *)person->club)) {
                            value_3 = (s32)clubs + club_4;
                            club_3 = (Club *)(club_4 * 580 + value_3);
                            nation = club_3->nation;
                            club_2 = club_3;
                            if (nation != person->nation && nation != person->club->nation && nation != contract_club->nation) {
                                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, club_2);
                            }
                        }
                        item_2 = ((LinkedList *)&out)->next_item();
                    } while (item_2 != 0);
                }
                goto L74_l;
            }
        }
        ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, contract_club);
        if (kind == 6) {
            ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, person->club);
        }
        ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->collect_person_interest(person, (LinkedList *)&out, 1, 1, 0);
        *(s32 *)((u8 *)&out + 10) = *(s32 *)((u8 *)&out + 2);
        item = ((LinkedList *)&out)->next_item();
        if (item != 0) {
            do {
                club = *(s32 *)(item + 4);
                if (club != *(s32 *)contract_club && (kind != 6 || club != *(s32 *)person->club)) {
                    ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, &clubs[club]);
                }
                item = ((LinkedList *)&out)->next_item();
            } while (item != 0);
        }
    L74_l:;
        ;
    }
}
