#include "game.h"

u32 set_round_draw(s32 rounds, s16 round, s16 slot, s16 kind_a, s8 kind_b, s8 kind_c, s32 value)
{
    if (slot < 0 || slot >= 8) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(league_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x16e2);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    if (kind_a < -1 || kind_a > 6) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(league_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x16e6);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    if (kind_b < -1 || kind_b >= 3) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(league_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x16ea);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    if (kind_c < -1 || kind_c > 4) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(league_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 0x16ee);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    *(s8 *)(slot * 7 + round * 65 + rounds + 9) = kind_a;
    *(s8 *)(slot * 7 + round * 65 + rounds + 10) = kind_b;
    *(s8 *)(slot * 7 + round * 65 + rounds + 11) = kind_c;
    *(s32 *)(slot * 7 + round * 65 + rounds + 5) = value;
    return slot * 7 + round * 65 + rounds;
}
