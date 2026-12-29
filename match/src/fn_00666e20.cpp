#include "game.h"
extern "C" u8 g_00ae23bc[];

s32 ItalyRules::can_complete_transfer_japan_rules(s32 deal, Club *club, Date *date, s32 reason_out)
{
    s32 value;
    s8 count;
    s8 count_2;
    s8 count_3;
    Person *person;
    s32 value_2;
    s32 unused;
    s32 unused_2;
    Person *person_2;
    s8 count_4;
    s8 count_5;
    Person *squad;
    Club *club_2;
    s32 item;
    LinkedList *value_3;
    person_2 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(deal + 12) * 110);
    value_2 = (s32)club_of(person_2);
    count_3 = 0;
    club_2 = &clubs[*(s32 *)(deal + 8)];
    value_3 = (LinkedList *)*(s32 *)(deal + 4);
    if (value_3 != 0) {
        value_3->field_a = value_3->field_2;
        item = ((LinkedList *)*(s32 *)(deal + 4))->next_item();
        if (item != 0) {
            do {
                if (is_foreign_player((Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110), this->nation, 1) != 0) {
                    count_3++;
                }
                item = ((LinkedList *)*(s32 *)(deal + 4))->next_item();
            } while (item != 0);
        }
    }
    if (club == club_2) {
        if (is_window_open(date, (u32)&value) != 0) {
            if (is_foreign_player(person_2, this->nation, 1) != 0) {
                count_5 = 1 - count_3;
                if (count_5 > 0) {
                    count_4 = 0;
                    while (count_4 < 50) {
                        squad = club_2->squad[count_4];
                        if (squad != 0 && squad->id < person_count) {
                            if (is_foreign_player(squad, this->nation, 1) != 0) {
                                count_5++;
                                if (count_5 > 5) {
                                    goto L32_l;
                                }
                            }
                        }
                        count_4++;
                    }
                }
            }
        } else {
            goto L35_l;
        }
    } else if (*(s32 *)(deal + 4) != 0) {
        if (is_window_open(date, (u32)&value) != 0) {
            count_2 = (is_foreign_player(person_2, this->nation, 1) != 0 ? 0 : -1) + count_3;
            if (count_2 > 0) {
                count = 0;
                while (count < 50) {
                    person = (Person *)*(s32 *)(value_2 + count * 4 + 215);
                    if (person != 0 && person->id < person_count) {
                        if (is_foreign_player(person, this->nation, 1) != 0) {
                            count_2++;
                            if (count_2 > 5) {
                                goto L32_l;
                            }
                        }
                    }
                    count++;
                }
            }
        } else {
            goto L35_l;
        }
    } else {
        return can_complete_offer(deal, club, date, reason_out);
    }
    return can_complete_offer(deal, club, date, reason_out);
L32_l:;
    ;
    if (reason_out != 0) {
        *(s16 *)reason_out = 17;
    }
    return 0;
L35_l:;
    ;
    if (reason_out != 0) {
        *(s16 *)reason_out = 9;
    }
    return 0;
}
