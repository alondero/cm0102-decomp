#include "game.h"
extern "C" u8 g_00ae23a8[];

Club *get_national_team_database(Nation *nation)
{
    Club *club_table_2;
    if (nation == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(database_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3368);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    club_table_2 = clubs;
    if (club_table_2 == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(database_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x336f);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (*(s32 *)g_00ae23a8 == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(database_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x3376);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    return (Club *)((s32)&club_table_2[*(s32 *)nation] + club_count * 581 - nation_count * 581);
}
