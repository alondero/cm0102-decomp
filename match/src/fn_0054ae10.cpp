#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 month_start_days[];  // g_009b8448
extern "C" u8 leap_month_starts[];  // g_009b8460
extern "C" u8 date_source_file[];  // g_009b8478
extern "C" u8 date_format[];  // g_009b8508
extern "C" u8 date_format_2[];  // g_009b8524
extern "C" u8 date_format_3[];  // g_009b8544
extern "C" u8 g_009b867c[];
extern "C" u8 g_009b86f8[];
extern "C" u8 g_009b887c[];
extern "C" u8 g_009b8880[];
extern "C" u8 g_009b8884[];
extern "C" u8 g_009b8888[];
extern "C" u8 g_009b888c[];
extern "C" u8 g_009b8890[];
extern "C" u8 g_009b8894[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 long_date_text[];  // g_00ae2478
extern "C" u8 g_00ae24ac[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u8 g_009b87a0[];
extern "C" u8 g_009b881c[];
s32 get_short_month_name(s8);  // fn_0054d210
s32 format_ordinal(s32, s32);  // fn_0090c310
struct T {
    s16 day;
    u16 year;
    s32 leap;
    s32 weekday() {
        s32 y = year - 1600;
        s32 n = y / 400 + (y * 365) - y / 100 + y / 4 + day;
        if (leap) n--;
        s16 w = n % 7;
        if ((s16)w > 0) w--;
        else if ((s16)w == 0) w = 6;
        return w;
    }
    u32 format_short_weekday_date(s32, s16, u8);  // fn_0054ae10
};

u32 T::format_short_weekday_date(s32 out_text, s16 size, u8 time_of_day)
{
    if (out_text == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 447);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (size < 18) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 454);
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
    s16 date = day - months[month];
    if (time_of_day != 0 && time_of_day != 1 && time_of_day != 2) {
    switch (weekday()) {
    case 6:
        format_text((u32)long_date_text, (u32)g_009b8894);
        break;
    case 0:
        format_text((u32)long_date_text, (u32)g_009b8890);
        break;
    case 1:
        format_text((u32)long_date_text, (u32)g_009b888c);
        break;
    case 2:
        format_text((u32)long_date_text, (u32)g_009b8888);
        break;
    case 3:
        format_text((u32)long_date_text, (u32)g_009b8884);
        break;
    case 4:
        format_text((u32)long_date_text, (u32)g_009b8880);
        break;
    case 5:
        format_text((u32)long_date_text, (u32)g_009b887c);
        break;
    default:
        strcpy((s8 *)long_date_text, (s8 *)empty_text);
        break;
    }
        format_text(out_text, (u32)g_009b881c, (u32)long_date_text, format_ordinal(date, 1), get_short_month_name(month), year);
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
    switch (weekday()) {
    case 6:
        format_text((u32)long_date_text, (u32)g_009b8894);
        break;
    case 0:
        format_text((u32)long_date_text, (u32)g_009b8890);
        break;
    case 1:
        format_text((u32)long_date_text, (u32)g_009b888c);
        break;
    case 2:
        format_text((u32)long_date_text, (u32)g_009b8888);
        break;
    case 3:
        format_text((u32)long_date_text, (u32)g_009b8884);
        break;
    case 4:
        format_text((u32)long_date_text, (u32)g_009b8880);
        break;
    case 5:
        format_text((u32)long_date_text, (u32)g_009b887c);
        break;
    default:
        strcpy((s8 *)long_date_text, (s8 *)empty_text);
        break;
    }
    format_text(out_text, (u32)g_009b87a0, (u32)long_date_text, format_ordinal(date, 1), get_short_month_name(month), year, (u32)g_00ae24ac);
    }
    return 1;
}
