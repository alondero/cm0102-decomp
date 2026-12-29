#include "game.h"
struct T {
    s32 fn_007875e0(s32);
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
void before() {}

void TransferManager::release_listed_players()
{
    s32 list;
    s32 entry;
    Club *club;
    s32 unused;
    Person *person;
    s32 roll;
    Person *manager;
    s32 wage;
    List found;
    List empty;
    list = (s32)&this->listed_players;
    *(s32 *)&found = *(s32 *)list;
    *(s32 *)((u8 *)&found + 4) = *(s32 *)(list + 4);
    *(s32 *)((u8 *)&found + 8) = *(s32 *)(list + 8);
    *(s16 *)((u8 *)&found + 12) = *(s16 *)(list + 12);
    *(s32 *)((u8 *)&found + 10) = *(s32 *)((u8 *)&found + 2);
    entry = ((LinkedList *)&found)->next_item();
    if (entry != 0) {
        do {
            person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)entry * 110);
            club = club_of(person);
            if (club != 0) {
                if (((T *)g_00b7431c)->fn_007875e0((s32)club) != 0) {
                    if (*(s8 *)(entry + 4) == 0) {
                        wage = manager_manager->judge_player_departure(person, club);
                        if ((s16)wage != 0) {
                            manager_manager->send_player_exit_news(person, club, wage);
                            goto L18_l;
                        }
                        if (*(s8 *)(entry + 4) == 0) {
                            add_disliked_club(person, club, 0);
                            manager = club->manager;
                            if (manager != 0) {
                                add_disliked_person(person, manager, 1);
                            }
                        }
                        manager_manager->apply_release_penalty(person, club);
                    } else {
                        goto L17_l;
                    }
                }
                if (*(s8 *)(entry + 4) == 0) {
                    roll = random_below(person->professionalism);
                    if (roll < random_below(20) || is_favourite_club(person, club) != 0) {
                        add_disliked_person(person, club->manager, 1);
                    }
                }
            L17_l:;
                ;
                staff_records->record_contract_expiry(person);
                cancel_offers_for_player(person);
                release_player(person, club, *(s8 *)(entry + 4), *(s32 *)(entry + 5), 0);
            }
        L18_l:;
            ;
            entry = ((LinkedList *)&found)->next_item();
        } while (entry != 0);
    }
    *(s32 *)&found = *(s32 *)&empty;
    *(s32 *)((u8 *)&found + 4) = *(s32 *)((u8 *)&empty + 4);
    *(s16 *)((u8 *)&found + 12) = *(s16 *)((u8 *)&empty + 12);
    *(s32 *)((u8 *)&found + 8) = *(s32 *)((u8 *)&empty + 8);
    ((LinkedList *)list)->clear_list();
}
