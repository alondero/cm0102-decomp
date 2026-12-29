#include "game.h"
struct T {
    s32 fn_00456770(s32, s32);
    Date fn_0054c770(s32);
    Date fn_0054c8e0(s32);
    Date fn_0054cab0(s32);
};
void before() {}

s8 Friendly::update_friendly_day(Date *date, s32 active)
{
    char frame__28[32];
    LinkedList *day_list;
    s32 *item;
    LinkedList *friendly_records;
    LinkedList *friendly_list;
    LinkedList *match_list;
    Person *competition;
    if (active != 0) {
        s16 day = (*date).day;
        if (day == *(u16 *)&this->field_34ea || day == this->field_34e8) {
            competition = g_00dd6ecc;
            *(s32 *)((u8 *)&frame__28 + 24) = *(s32 *)&g_00dd6ec8;
            *(s32 *)((u8 *)&frame__28 + 28) = (s32)competition;
            if (date_later((u32)((u8 *)&frame__28 + 24), (u32)&((T *)date)->fn_0054c770(8)) == 0) {
                ((ClubRecords2 *)((s32)this + 167))->copy_date(date);
                build_friendly_club_list();
                Date date_2 = ((T *)&game_date)->fn_0054cab0(52);
                s32 record = (s32)this + 177;
                for (s32 left = 127; left != 0; left--) {
                    if (*(s32 *)record != 0 && ((T *)(record + 4))->fn_00456770(*(s32 *)&date_2, date_2.leap) != 0 && *(s32 *)(record + 101) != 0) {
                        cancel_friendly_match(record, 0);
                    }
                    record += 105;
                }
            } else {
                return 1;
            }
        }
        play_due_friendlies();
        update_friendly_schedule_day();
        match_list = this->match_list;
        if (match_list != 0) {
            s16 value = *(s16 *)match_list;
            match_list->field_a = match_list->field_2;
            if (value > 0) {
                s32 count = value;
                do {
                    s32 item_2 = this->match_list->next_item();
                    if (item_2 != 0) {
                        s32 entry = *(s32 *)item_2;
                        this->match_list->remove_matching_item((char *)item_2);
                        schedule_friendly_clubs(entry, 1, 0);
                    }
                    count--;
                    this->match_list->field_a = this->match_list->field_2;
                } while (count != 0);
            }
        }
        friendly_list = this->friendly_list;
        if (friendly_list != 0) {
            friendly_list->field_a = friendly_list->field_2;
            s32 item_3 = this->friendly_list->next_item();
            if (item_3 != 0) {
                do {
                    process_friendly_day((Date *)*(s32 *)item_3, 0);
                    item_3 = this->friendly_list->next_item();
                } while (item_3 != 0);
            }
        }
        friendly_records = this->friendly_records;
        if (friendly_records != 0) {
            friendly_records->field_a = friendly_records->field_2;
            item = (s32 *)this->friendly_records->next_item();
            if (item != 0) {
                do {
                    if (item[4] == 0 || item[5] == 0) {
                        this->friendly_records->remove_matching_item((char *)item);
                    }
                    s32 leap = date->leap;
                    *(s32 *)((u8 *)&frame__28 + 16) = *(s32 *)date;
                    *(s32 *)((u8 *)&frame__28 + 20) = leap;
                    if (date_later((u32)((u8 *)&frame__28 + 16), (s32)item) != 0) {
                        this->friendly_records->remove_matching_item((char *)item);
                    }
                    item = (s32 *)this->friendly_records->next_item();
                } while (item != 0);
            }
        }
        s32 record_2 = (s32)this + 177;
        for (s32 left_2 = 127; left_2 != 0; left_2--) {
            if (*(s32 *)record_2 != 0 && *(s32 *)(record_2 + 101) == 0) {
                s32 leap_2 = date->leap;
                *(s32 *)((u8 *)&frame__28 + 8) = *(s32 *)date;
                *(s32 *)((u8 *)&frame__28 + 12) = leap_2;
                if (date_later((u32)((u8 *)&frame__28 + 8), (u32)&((T *)(record_2 + 4))->fn_0054c8e0(2)) != 0) {
                    cancel_friendly_match(record_2, 0);
                }
            }
            record_2 += 105;
        }
        day_list = this->day_list;
        if (day_list != 0) {
            day_list->field_a = day_list->field_2;
            s32 item_4 = this->day_list->next_item();
            if (item_4 != 0) {
                do {
                    s32 value_2 = item_4 + 21;
                    for (s32 left_3 = 10; left_3 != 0; left_3--) {
                        s32 leap_3 = date->leap;
                        *(s32 *)&frame__28 = *(s32 *)date;
                        *(s32 *)((u8 *)&frame__28 + 4) = leap_3;
                        if (date_later((u32)(u8 *)&frame__28, (u32)&((T *)(value_2 - 12))->fn_0054c8e0(2)) != 0) {
                            *(s32 *)value_2 = 0;
                        }
                        value_2 += 25;
                    }
                    item_4 = this->day_list->next_item();
                } while (item_4 != 0);
            }
        }
    }
    return 1;
}
