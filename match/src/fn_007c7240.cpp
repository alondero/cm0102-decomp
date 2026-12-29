#include "game.h"

s32 Plot::add_plot_point(s32 series_index, s32 value, s32 value_2)
{
    if (series_index >= this->field_18) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(source_file_path_4, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 117);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    if (*(s32 *)(this->field_0 + series_index * 18 + 8) >= *(s32 *)(this->field_0 + series_index * 18 + 4)) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(source_file_path_4, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 123);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    *(s32 *)(*(s32 *)(this->field_0 + series_index * 18) + *(s32 *)(this->field_0 + series_index * 18 + 8) * 8) = value;
    *(s32 *)(*(s32 *)(this->field_0 + series_index * 18) + *(s32 *)(this->field_0 + series_index * 18 + 8) * 8 + 4) = value_2;
    s32 value_3 = this->field_0;
    *(s32 *)(series_index * 18 + value_3 + 8) += 1;
    return series_index * 18 + value_3 + 8;
}
