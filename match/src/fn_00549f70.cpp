#include "game.h"

Date *Date::set_date(s16 day, s8 month, u16 year, s32 leap)
{
    s32 self = (s32)this;
    if (day < 1 || day > 31) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(date_source_file, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 52);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        day = 1;
    }
    if (month < 0 || month > 11) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(date_source_file, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 59);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        month = 0;
    }
    *(s16 *)(self + 2) = year;
    if (year % 2 != 1 && year % 4 == 0 && (year % 100 != 0 || year % 400 == 0)) {
        *(s32 *)(self + 4) = 1;
        *(s16 *)self = ((s16 *)leap_month_starts)[month] + day;
    } else {
        *(s32 *)(self + 4) = 0;
        *(s16 *)self = ((s16 *)month_start_days)[month] + day;
    }
    if ((s16)leap != -1) {
        ((Date *)self)->move_to_weekday(leap, (Date *)self);
    }
    return (Date *)self;
}
