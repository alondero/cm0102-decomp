#include "game.h"

s32 Date::set_day_month_year(s16 day_of_month_2, s8 month_index_2, u16 year_number, s32 weekday_wanted)
{
    s32 self = (s32)this;
    if (day_of_month_2 < 1 || day_of_month_2 > 31) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(date_source_file, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 114);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        day_of_month_2 = 1;
    }
    if (month_index_2 < 0 || month_index_2 > 11) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(date_source_file, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 121);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        month_index_2 = 0;
    }
    *(s16 *)(self + 2) = year_number;
    if (year_number % 2 != 1 && year_number % 4 == 0 && (year_number % 100 != 0 || year_number % 400 == 0)) {
        *(s32 *)(self + 4) = 1;
        *(s16 *)self = ((s16 *)leap_month_starts)[month_index_2] + day_of_month_2;
    } else {
        *(s32 *)(self + 4) = 0;
        *(s16 *)self = ((s16 *)month_start_days)[month_index_2] + day_of_month_2;
    }
    if ((s16)weekday_wanted != -1) {
        s32 result = ((Date *)self)->move_to_weekday(weekday_wanted, (Date *)self);
        return result;
    }
    return weekday_wanted;
}
