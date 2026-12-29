#include "game.h"

u32 Cup2::collect_possible_teams(s32 round, s32 tie, s32 out_teams, s32 out_count)
{
    if (out_teams != 0 && out_count != 0) {
        if (round >= 0 && tie != -1) {
            if (*(s16 *)(((s32 *)this->round_ties)[round] + tie * 53) == -1) {
                collect_possible_teams(*(s16 *)(((s32 *)this->round_ties)[round] + tie * 53 + 14), *(s16 *)(((s32 *)this->round_ties)[round] + tie * 53 + 10), out_teams, out_count);
            } else {
                ((s16 *)out_teams)[*(s32 *)out_count] = *(s16 *)(((s32 *)this->round_ties)[round] + tie * 53);
                *(s32 *)out_count += 1;
            }
            if (*(s16 *)(((s32 *)this->round_ties)[round] + tie * 53 + 2) == -1) {
                collect_possible_teams(*(s16 *)(((s32 *)this->round_ties)[round] + tie * 53 + 16), *(s16 *)(((s32 *)this->round_ties)[round] + tie * 53 + 12), out_teams, out_count);
                return *(s32 *)out_count;
            }
            ((s16 *)out_teams)[*(s32 *)out_count] = *(s16 *)(((s32 *)this->round_ties)[round] + tie * 53 + 2);
            s32 value = *(s32 *)out_count;
            *(s32 *)out_count = value + 1;
            return value + 1;
        }
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1592);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return *(s32 *)out_count;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(cup_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x158c);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return *(s32 *)out_count;
}
