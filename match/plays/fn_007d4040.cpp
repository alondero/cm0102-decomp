#include "game.h"
extern "C" u8 g_00ae23bc[];

s32 ItalyRules::check_offer_foreigner_limit(s32 offer, Club *club, Date *date, s32 reason)
{
    s32 value;
    s8 j;
    s32 limit;
    s8 count;
    Person *person;
    s32 old_club;
    s32 unused;
    s32 unused_2;
    s32 member;
    Competition *other_division;
    Club *buyer;
    s8 i;
    s32 buyer_limit;
    s8 total;
    Person *player;
    Competition *division;
    s32 item;
    s32 list;
    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110);
    old_club = (s32)club_of(person);
    buyer = &clubs[*(s32 *)(offer + 8)];
    count = 0;
    list = *(s32 *)(offer + 4);
    if (list != 0) {
        *(s32 *)(list + 10) = *(s32 *)(list + 2);
        item = ((LinkedList *)*(s32 *)(offer + 4))->next_item();
        if (item != 0) {
            do {
                if (is_foreign_player((Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110), club->nation, 1) != 0 && is_eu_person((Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110), 0) == 0) {
                    count++;
                }
                item = ((LinkedList *)*(s32 *)(offer + 4))->next_item();
            } while (item != 0);
        } else {
            count = 0;
        }
    } else {
        count = 0;
    }
    if (club == buyer) {
        if (is_window_open(date, (u32)&value) != 0) {
            if (is_foreign_player(person, club->nation, 1) != 0 && is_eu_person(person, 0) == 0) {
                division = buyer->division;
                if (division != 0 && *(s32 *)division == PORTUGUESE_PREMIER_DIVISION) {
                    buyer_limit = 6;
                } else {
                    if (division != 0) {
                        buyer_limit = 5;
                        if (*(s32 *)division == PORTUGUESE_SECOND_DIVISION) {
                            goto L21_l;
                        }
                    }
                    buyer_limit = 4;
                }
            L21_l:;
                ;
                total = 1 - count;
                if (total > 0) {
                    i = 0;
                    while (i < 50) {
                        player = buyer->squad[i];
                        if (player != 0 && *(s32 *)player < person_count) {
                            if (is_foreign_player(player, club->nation, 1) != 0 && is_eu_person(player, 0) == 0) {
                                total++;
                                if (total > (s8)buyer_limit) {
                                    goto L51_l;
                                }
                            }
                        }
                        i++;
                    }
                }
            }
            return can_complete_offer(offer, club, date, reason);
        }
        goto L54_l;
    }
    if (*(s32 *)(offer + 4) != 0) {
        if (is_window_open(date, (u32)&value) != 0) {
            if (is_foreign_player(person, (Nation *)*(s32 *)(old_club + 83), 1) != 0 && is_eu_person(person, 0) == 0) {
                count--;
            }
            if (count > 0) {
                other_division = buyer->division;
                if (other_division != 0 && *(s32 *)other_division == PORTUGUESE_PREMIER_DIVISION) {
                    limit = 6;
                } else {
                    if (other_division != 0) {
                        limit = 5;
                        if (*(s32 *)other_division == PORTUGUESE_SECOND_DIVISION) {
                            goto L43_l;
                        }
                    }
                    limit = 4;
                }
            L43_l:;
                ;
                j = 0;
                while (j < 50) {
                    member = *(s32 *)(old_club + j * 4 + 215);
                    if (member != 0 && *(s32 *)member < person_count && is_foreign_player(person, (Nation *)*(s32 *)(old_club + 83), 1) != 0 && is_eu_person(person, 0) == 0) {
                        count++;
                        if (count > (s8)limit) {
                            goto L51_l;
                        }
                    }
                    j++;
                }
            }
            return can_complete_offer(offer, club, date, reason);
        }
        goto L54_l;
    }
    return can_complete_offer(offer, club, date, reason);
L51_l:;
    ;
    if (reason != 0) {
        *(s16 *)reason = 21;
    }
    return 0;
L54_l:;
    ;
    if (reason != 0) {
        *(s16 *)reason = 9;
    }
    return 0;
}
