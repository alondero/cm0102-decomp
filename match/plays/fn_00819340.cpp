#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
void before() {}

u32 compare_by_report_date(s32 left, s32 right)
{
    struct Frame {
        u8 unused[4];
        char out[200];
        char text_cc[200];
        u8 unused_2[12];
    } frame;
    s32 person;
    s32 search_report;
    s32 value;
    s32 result;
    s16 *left_date;
    Person *last_person;
    Person *people_last;
    s32 left_value;
    s32 right_value;
    u16 left_year;
    u16 right_year;
    s16 *right_date;
    Person *other_person;
    Person *people_again;
    PlayerSearch2 *right_report;
    s8 right_count;
    PlayerSearch2 *left_report;
    s8 left_count;
    Person *right_person;
    Person *list;
    Person *left_person;
    Person *people;
    left_date = 0;
    value = 0;
    Date date;
    Date date_2;
    people = (Person *)*(s32 *)g_00ae23bc;
    left_person = &people[*(s32 *)(left + 12)];
    person = (s32)&people[*(s32 *)(right + 12)];
    left_report = ((ScoutManager *)*(s32 *)&scout_manager)->find_search_report(left_person);
    search_report = (s32)((ScoutManager *)*(s32 *)&scout_manager)->find_search_report((Person *)person);
    if (left_report == 0) {
        if (search_report == 0) {
            list = (Person *)*(s32 *)g_00ae23bc;
            right_person = &list[*(s32 *)(right + 12)];
            format_person_name(&list[*(s32 *)(left + 12)], frame.text_cc, 200, 3);
            format_person_name(right_person, frame.out, 200, 3);
            result = compare_text_folded(frame.text_cc, frame.out, 1, 0);
            goto L23_l;
        }
    } else {
        if (search_report == 0) {
            result = -1;
            return result;
        }
        left_count = left_report->form_count;
        if (left_count > 0) {
            left_date = (s16 *)left_report->get_match_entry((s8)(left_count - 1));
        }
        right_report = (PlayerSearch2 *)search_report;
        right_count = right_report->form_count;
        if (right_count > 0) {
            right_date = (s16 *)right_report->get_match_entry((s8)(right_count - 1));
        } else {
            right_date = (s16 *)value;
        }
        if (left_date == 0) {
            if (right_date == 0) {
                people_again = (Person *)*(s32 *)g_00ae23bc;
                other_person = &people_again[*(s32 *)(right + 12)];
                format_person_name(&people_again[*(s32 *)(left + 12)], frame.out, 200, 3);
                format_person_name(other_person, frame.text_cc, 200, 3);
                result = compare_text_folded(frame.out, frame.text_cc, 1, (s32)left_date);
                goto L23_l;
            }
        } else {
            ((ClubRecords2 *)&date)->copy_date((Date *)(u32)&Date(*left_date, left_date[1]));
            ((ClubRecords2 *)&date_2)->copy_date((Date *)(u32)&Date(*right_date, right_date[1]));
            right_year = *(u16 *)&date_2.year;
            left_year = *(u16 *)&date.year;
            if (right_year <= left_year) {
                if (right_year >= left_year) {
                    right_value = *(s32 *)&date_2;
                    left_value = *(s32 *)&date;
                    if ((s16)right_value > (s16)left_value) {
                        goto L16_l;
                    }
                    if ((s16)right_value >= (s16)left_value) {
                        people_last = (Person *)*(s32 *)g_00ae23bc;
                        last_person = &people_last[*(s32 *)(right + 12)];
                        format_person_name(&people_last[*(s32 *)(left + 12)], frame.out, 200, 3);
                        format_person_name(last_person, frame.text_cc, 200, 3);
                        result = compare_text_folded(frame.out, frame.text_cc, 1, 0);
                        goto L23_l;
                    }
                }
                result = -1;
                return result;
            }
        }
    }
L16_l:;
    ;
    result = 1;
L23_l:;
    ;
    return result;
}
