#include "game.h"

s32 FogOfWar::write_fog_table(char *file)
{
    s32 person_record = *(s32 *)this->person_record;
    if (write_buffered((char *)&person_record, 4, 1, file) != 1) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(fog_of_war_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 596);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    s32 result_2 = write_buffered((char *)*(s32 *)this, 9, person_count, file);
    if (result_2 != person_count) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(fog_of_war_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 603);
            }
        }
        s32 result_3 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_3;
    }
    return result_2;
}
