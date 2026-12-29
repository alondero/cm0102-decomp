#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 month_start_days[];  // g_009b8448
extern "C" u8 leap_month_starts[];  // g_009b8460
extern "C" u8 date_source_file[];  // g_009b8478
extern "C" u8 date_format[];  // g_009b8508
extern "C" u8 date_format_2[];  // g_009b8524
extern "C" u8 date_format_3[];  // g_009b8544
extern "C" u8 g_009b8898[];
extern "C" u8 g_009b8900[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 g_00ae24ac[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
s32 get_short_month_name(s8);  // fn_0054d210
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 format_ordinal(s32, s32);  // fn_0090c310
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s16 day;
    u16 year;
    s32 leap;
    s16 day_of_month() {
        s16 *table = leap ? (s16 *)leap_month_starts : (s16 *)month_start_days;
        for (s32 m = 11; m >= 0; m--) { if (table[m] < day) return day - table[m]; }
        return -1;
    }
    s32 format_short_month_date(s32, s16, u8);  // fn_0054b2f0
};

s32 T::format_short_month_date(s32 out_text, s16 size, u8 time_of_day)
{
    if (out_text == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)date_source_file, out_text, out_text, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 507);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (size < 18) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 514);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    s16 *months = (s16 *)leap_month_starts; if (leap == 0) months = (s16 *)month_start_days;
    s8 month;
    for (u32 i = 0; i < 12; i++) {
        if (months[i] < day) {
            month = i;
        }
    }
    if (time_of_day != 0 && time_of_day != 1 && time_of_day != 2) {
        format_text(out_text, (u32)g_009b8900, format_ordinal(day_of_month(), 1), get_short_month_name(month), year);
    } else {
    switch (time_of_day) {
    default:
        strcpy((s8 *)g_00ae24ac, (s8 *)empty_text);
        break;
    case 2:
        format_text((u32)g_00ae24ac, (u32)date_format_3, (u32)empty_text);
        break;
    case 1:
        format_text((u32)g_00ae24ac, (u32)date_format_2, (u32)empty_text);
        break;
    case 0:
        format_text((u32)g_00ae24ac, (u32)date_format, (u32)empty_text);
        break;
    }
    format_text(out_text, (u32)g_009b8898, format_ordinal(day_of_month(), 1), get_short_month_name(month), year, (u32)g_00ae24ac);
    }
    return 1;
}
