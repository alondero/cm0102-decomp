#include "game.h"

u32 Plot::add_plot_series(s32 point_count, s16 colour, char *name)
{
    s32 *series;
    if (this->series_count >= this->field_18) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(source_file_path_4, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 86);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    *(s32 *)(this->field_0 + this->series_count * 18) = allocate(point_count * 8);
    series = (s32 *)(this->field_0 + this->series_count * 18);
    if (*series == 0 && point_count > 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(source_file_path_4, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 94);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    series[1] = point_count;
    *(s32 *)(this->field_0 + this->series_count * 18 + 8) = 0;
    *(s16 *)(this->field_0 + this->series_count * 18 + 12) = colour;
    *(s32 *)(this->field_0 + this->series_count * 18 + 14) = (s32)fn_00952f5b(name);
    s32 result_3 = this->series_count += 1;
    return result_3;
}
