#include "game.h"
extern "C" u8 g_00ae23bc[];

u32 ItalyRules::can_complete_offer(s32 offer, Club *club, Date *date, s32 reason)
{
    s8 i;
    s8 foreign_limit;
    s8 foreign_count;
    s8 value;
    s32 value_2;
    s8 value_3;
    s8 i_2;
    s8 other_count;
    s8 incoming;
    Person *member;
    Person **squad_slot;
    s32 item;
    LinkedList *value_4;
    s32 item_2;
    LinkedList *value_5;
    Nation *nation;
    Competition *division;
    foreign_count = 0;
    foreign_limit = this->field_13;
    nation = club->nation;
    value_2 = 0;
    if (nation->id == TURKEY) {
        division = club->division;
        if (division == 0 || division->id != TURKISH_PREMIER_DIVISION) {
            foreign_limit = 0;
        }
    }
    if (club->id == *(s32 *)(offer + 8)) {
        incoming = 0;
        if (is_foreign_player((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110), nation, 1) != 0) {
            value_2 = 1;
            incoming = 1;
        }
        value = value_2;
        value_3 = value_2;
        foreign_count = value_2;
        value_5 = (LinkedList *)*(s32 *)(offer + 4);
        if (value_5 != 0) {
            value_5->field_a = value_5->field_2;
            item_2 = ((LinkedList *)*(s32 *)(offer + 4))->next_item();
            foreign_count = value_3;
            if (item_2 != 0) {
                do {
                    if (is_foreign_player((Person *)(*(s32 *)g_00ae23bc + *(s32 *)item_2 * 110), club->nation, 1) != 0) {
                        goto L35_l;
                    }
                    item_2 = ((LinkedList *)*(s32 *)(offer + 4))->next_item();
                } while (item_2 != 0);
                foreign_count = value;
            }
        }
    } else {
        value_4 = (LinkedList *)*(s32 *)(offer + 4);
        if (value_4 != 0) {
            value_4->field_a = value_4->field_2;
            item = ((LinkedList *)*(s32 *)(offer + 4))->next_item();
            if (item != 0) {
                do {
                    if (is_foreign_player((Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110), club->nation, 1) != 0) {
                        foreign_count++;
                    }
                    item = ((LinkedList *)*(s32 *)(offer + 4))->next_item();
                } while (item != 0);
                if (foreign_count != 0) {
                    incoming = foreign_count;
                    if (is_foreign_player((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110), club->nation, 1) != 0) {
                        foreign_count--;
                        incoming = foreign_count;
                    }
                } else {
                    goto L35_l;
                }
            } else {
                goto L35_l;
            }
        } else {
            goto L35_l;
        }
    }
    if (incoming > 0) {
        other_count = -incoming;
        i_2 = 0;
        squad_slot = club->squad;
        while (1) {
            member = *squad_slot;
            if (member != 0 && is_foreign_player(member, club->nation, 1) != 0) {
                foreign_count++;
            } else {
                other_count++;
            }
            if (foreign_count <= foreign_limit) {
                if (other_count <= -foreign_limit + 50) {
                    squad_slot++;
                    i_2++;
                    if (i_2 >= 50) {
                        break;
                    }
                } else {
                    break;
                }
            } else {
                goto L31_l;
            }
        }
        if (foreign_count <= foreign_limit) {
            goto L35_l;
        }
    L31_l:;
        ;
        if (reason != 0) {
            *(s16 *)reason = 20;
        }
        return 0;
    }
L35_l:;
    ;
    if (club->id == *(s32 *)(offer + 8)) {
        for (i = 0; i < this->window_count; i++) {
            if (is_date_in_window(date, this->transfer_windows + i * 12) != 0) {
                return 1;
            }
        }
        if (this->window_count != 0) {
            if (reason != 0) {
                *(s16 *)reason = 9;
            }
            return 0;
        }
    }
    return 1;
}
