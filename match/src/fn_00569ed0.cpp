#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f54[];
struct T {
    s32 fn_00456770(s32, s32);
};

void Dispute::resolve_due_disputes()
{
    Club *club;
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *manager;
    LinkedList *linked_list;
    linked_list = (LinkedList *)*(s32 *)this;
    if (linked_list != 0) {
        linked_list->field_a = linked_list->field_2;
        for (s32 i = 0; i < *(s16 *)*(s32 *)this; i++) {
            s32 entry = ((LinkedList *)*(s32 *)this)->next_item();
            if (entry == 0) {
                break;
            }
            if (((T *)(entry + 8))->fn_00456770(*(s32 *)&game_date, (s32)g_00ae2c94) != 0) {
                s32 value = *(s32 *)entry;
                if (value > -1 && value < person_count - 1) {
                    person_2 = (Person *)*(s32 *)g_00ae23bc;
                    person = &person_2[value];
                    club = person->club;
                    person_3 = person;
                    if (club != 0 && *(s32 *)club == *(s32 *)(entry + 4)) {
                        if (*(s8 *)(entry + 16) != 0) {
                            post_dispute_news(person_3, club, 1, 0, 0);
                        } else {
                            ((TransferManager *)*(s32 *)g_00de1f54)->add_listed_player(person_3, 0, -1);
                            manager = club->manager;
                            if (manager != 0) {
                                if (is_favourite_person_of(person_3, manager) != 0) {
                                    remove_favourite_person(person_3, club->manager);
                                }
                                if (does_club_favour_person(person_3, club) != 0) {
                                    remove_club_favourite_person(club, person_3);
                                }
                                add_disliked_person(person_3, club->manager, 1);
                            }
                            add_club_disliked_person(club, person_3, 1);
                            post_dispute_news(person_3, club, 2, 0, 0);
                        }
                    }
                    *(s8 *)((s32)this->dispute_flags + *(s32 *)entry) = 0;
                    ((LinkedList *)*(s32 *)this)->remove_matching_item((char *)entry);
                }
            }
        }
    }
}
