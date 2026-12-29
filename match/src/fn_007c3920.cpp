#include "game.h"

u32 PlayerStats2::get_area_stats(Player *player, s8 area)
{
    s32 stats_index;
    Preferences *record;
    if (player == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(player_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 2661);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        record = (Preferences *)(*(s32 *)player * 39 + this->season_records);
        u32 value = area - 1;
        switch ((s32)value) {
        case 0:
            stats_index = *(s32 *)record;
            break;
        case 1:
            stats_index = (s32)record->favourite_clubs[0];
            break;
        case 2:
            stats_index = (s32)record->favourite_clubs[1];
            break;
        case 3:
            stats_index = (s32)record->favourite_clubs[2];
            break;
        case 4:
            stats_index = (s32)record->disliked_clubs[0];
            break;
        case 5:
            stats_index = (s32)record->disliked_clubs[1];
            break;
        default:
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(player_stats_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2727);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        if (stats_index > -1) {
            return stats_index * 32 + this->area_stats;
        }
    }
    return 0;
}
