#include "game.h"
extern "C" u8 g_00ae23bc[];

s32 ItalyRules::check_transfer_completion(s32 transfer, Club *club, Date *date, s32 reason)
{
    s32 value;
    Competition *division;
    Club *buyer;
    Person *person;
    Competition *division_2;
    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(transfer + 12) * 110);
    s32 old_club = (s32)club_of(person);
    s8 foreign_count = 0;
    LinkedList *pending = (LinkedList *)*(s32 *)(transfer + 4);
    buyer = &clubs[*(s32 *)(transfer + 8)];
    foreign_count = 0;
    if (pending != 0) {
        pending->field_a = pending->field_2;
        s32 item = ((LinkedList *)*(s32 *)(transfer + 4))->next_item();
        if (item != 0) {
            do {
                if (is_foreign_player((Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110), club->nation, 1) != 0 && is_eu_person((Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110), 0) == 0) {
                    foreign_count++;
                }
                item = ((LinkedList *)*(s32 *)(transfer + 4))->next_item();
            } while (item != 0);
        }
    }
    if (club == buyer) {
        if (is_window_open(date, (u32)&value) != 0) {
            if (is_foreign_player(person, club->nation, 1) != 0 && is_eu_person(person, 0) == 0) {
                division_2 = buyer->division;
                if (division_2 != 0) {
                    s32 value_2 = division_2->id;
                    if (value_2 != SPANISH_FIRST_DIVISION && value_2 != SPANISH_SECOND_DIVISION) {
                        if (reason != 0) {
                            *(s16 *)reason = 21;
                            return 0;
                        }
                        return 0;
                    }
                }
            }
            return can_complete_offer(transfer, club, date, reason);
        }
    } else if (*(s32 *)(transfer + 4) != 0) {
        if (is_window_open(date, (u32)&value) != 0) {
            if (is_foreign_player(person, (Nation *)*(s32 *)(old_club + 83), 1) != 0 && is_eu_person(person, 0) == 0) {
                foreign_count--;
            }
            if (foreign_count > 0) {
                division = buyer->division;
                if (division != 0) {
                    s32 value_3 = division->id;
                    if (value_3 != SPANISH_FIRST_DIVISION && value_3 != SPANISH_SECOND_DIVISION) {
                        if (reason != 0) {
                            *(s16 *)reason = 21;
                        }
                        return 0;
                    }
                }
            }
            return can_complete_offer(transfer, club, date, reason);
        }
    } else {
        return can_complete_offer(transfer, club, date, reason);
    }
    if (reason != 0) {
        *(s16 *)reason = 9;
    }
    return 0;
}
