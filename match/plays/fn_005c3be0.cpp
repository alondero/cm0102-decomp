#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 friendly_source[];  // g_009cd0a0
extern "C" u8 g_009cd0d0[];
extern "C" u8 g_009cd0e0[];
extern "C" u8 g_00ae23b4[];  // clubs
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 text_buffer[];  // g_00de1f64
extern "C" s8 g_00de1f7c;
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct Plain { s16 day, year; s32 leap; Plain fn_0054c8e0(s32); Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    s16 weekday();  // fn_0054a3f0
    Date fn_0054c5b0(s32);  // add_days_to_date
    Date fn_0054c8e0(s32);
    u32 schedule_friendly_event(s32, s8, s8);  // fn_005c3be0
    void add_friendly_news_club(s32);  // fn_005c5310
    s32 create_friendly_slot(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005c6e00
    void append_item(s32, s32);  // fn_0068d0d0
};

u32 T::schedule_friendly_event(s32 clubs, s8 club_count, s8 kind)
{
    s32 self = (s32)this;
    u8 stats[16];
    s32 result;
    s32 count;
    s32 value;
    s8 value_2;
    s32 count_2;
    s8 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 unused;
    s32 friendly_slot;
    s32 club;
    s32 value_8;
    s32 count_3;
    s32 value_9;
    s32 value_10;
    s16 latest_day;
    s16 value_11;
    s32 value_12;
    s32 value_13;
    s16 target_day;
    s8 lead_days;
    s16 earliest_day;
    s16 value_14;
    s32 count_4;
    latest_day = 0;
    earliest_day = 365;
    latest_day = 0;
    earliest_day = 365;
    if (club_count > 0) {
        count_4 = club_count;
        value_13 = clubs;
        do {
            value_12 = *(s32 *)value_13;
            value_11 = *(s16 *)(value_12 + 14);
            if (value_11 != -1) {
                if (value_11 > latest_day) {
                    latest_day = value_11;
                }
                value_14 = *(s16 *)(value_12 + 16);
                if (value_14 < earliest_day) {
                    earliest_day = value_14;
                }
            }
            value_13 += 4;
            count_4--;
        } while (count_4 != 0);
    }
    switch (kind) {
    case 1:
        lead_days = 2;
        goto L14_l;
    case 10:
        lead_days = 2;
        goto L14_l;
    case 2:
        lead_days = 3;
        goto L14_l;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    default:
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)friendly_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3864);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        break;
    case 0:
        break;
    case 3:
        break;
    case 4:
        break;
    case 11:
        break;
    }
    lead_days = 1;
L14_l:;
    ;
    target_day = earliest_day - lead_days;
    if (latest_day >= target_day) {
        result = 0;
    } else {
        Date result_2 = ((T *)(self + 167))->fn_0054c5b0(target_day);
        if (target_day - latest_day > 6 && ((T *)(u32)(u8 *)&result_2)->weekday() != 5) {
            do {
                ((T *)(u32)(u8 *)&result_2)->copy_date((u32)&(((Plain *)(u32)(u8 *)&result_2)->fn_0054c8e0(1)));
            } while (((T *)(u32)(u8 *)&result_2)->weekday() != 5);
        }
        value_8 = *(s32 *)g_00ae23b4;
        club = *(s32 *)*(s32 *)clubs * 581 + value_8;
        if (club_count > 0) {
            count_3 = club_count;
            value_9 = (u32)stats;
            do {
                value_10 = value_9 + 4;
                count_3--;
                *(s32 *)value_9 = *(s32 *)*(s32 *)(clubs + value_9 - (u32)stats) * 581 + value_8;
                value_9 = value_10;
            } while (count_3 != 0);
        }
        if (kind == 1) {
            format_text((u32)text_buffer, (u32)g_009cd0e0);
            g_00de1f7c = 0;
            friendly_slot = ((T *)self)->create_friendly_slot(club, 1, (u32)(u8 *)&result_2, 0, 1, 0, 1, club_count, (u32)stats, (u32)text_buffer);
        } else {
            format_text((u32)text_buffer, (u32)g_009cd0d0);
            g_00de1f7c = 0;
            friendly_slot = ((T *)self)->create_friendly_slot(club, kind, (u32)(u8 *)&result_2, 3, 1, 0, 0, club_count, (u32)stats, (u32)text_buffer);
        }
        ((T *)self)->add_friendly_news_club(friendly_slot);
        if (club_count > 0) {
            count_2 = club_count;
            value_6 = clubs;
            do {
                if (*(s32 *)(*(s32 *)value_6 + 18) == 0) {
                    value_7 = (u32)new fn_0068d020();
                    *(s32 *)(*(s32 *)value_6 + 18) = value_7;
                }
                value_5 = *(s32 *)value_6;
                value_4 = value_5 + 4;
                if (kind == 1) {
                    value_3 = *(s8 *)value_4 + 2;
                } else {
                    value_3 = *(s8 *)value_4 + 3;
                }
                value_6 += 4;
                count_2--;
                *(s8 *)(value_5 + 4) = value_3;
            } while (count_2 != 0);
        }
        switch (kind) {
        case 1:
            value_2 = 2;
            goto L45_l;
        case 10:
            value_2 = 2;
            goto L45_l;
        case 2:
            value_2 = 3;
            goto L45_l;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        default:
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)friendly_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 3864);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            break;
        case 0:
            break;
        case 3:
            break;
        case 4:
            break;
        case 11:
            break;
        }
        value_2 = 1;
    L45_l:;
        ;
        Date result_3 = ((T *)(u32)(u8 *)&result_2)->fn_0054c5b0(value_2);
        Date date = *(Date *)(s32 *)&result_2;
        while (1) {
            if (date_later((u32)(u8 *)&result_3, (u32)(u8 *)&date) != 0) {
                if (club_count > 0) {
                    count = club_count;
                    value = clubs;
                    do {
                        ((T *)*(s32 *)(*(s32 *)value + 18))->append_item((u32)(u8 *)&date, 8);
                        value += 4;
                        count--;
                    } while (count != 0);
                }
                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c5b0(1)));
            } else {
                break;
            }
        }
        result = 1;
    }
    return result;
}
