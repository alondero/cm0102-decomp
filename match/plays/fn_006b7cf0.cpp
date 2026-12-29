#include "game.h"

u32 did_club_win_fixture(s32 fixture, Club *club)
{
    u8 whole_frame[512];
    if (fixture == 0 || club == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(match_day_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 3309);
            fixture = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    if (*(s32 *)(fixture + 28) != (s32)club) {
        if (*(s32 *)(fixture + 32) != (s32)club) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(match_day_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 3323);
                fixture = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return 0;
        }
        s8 home_penalties = *(s8 *)(fixture + 73);
        if (home_penalties > -1) {
            return (u8)(home_penalties < *(s8 *)(fixture + 74));
        }
        s8 home_extra_time = *(s8 *)(fixture + 71);
        if (home_extra_time > -1) {
            return (u8)(home_extra_time < *(s8 *)(fixture + 72));
        }
        s8 home_score = *(s8 *)(fixture + 67);
        if (home_score > -1) {
            return (u8)(home_score < *(s8 *)(fixture + 68));
        }
        return 0;
    }
    s8 value = *(s8 *)(fixture + 73);
    if (value > -1) {
        return (u8)(value > *(s8 *)(fixture + 74));
    }
    s8 value_2 = *(s8 *)(fixture + 71);
    if (value_2 > -1) {
        return (u8)(value_2 > *(s8 *)(fixture + 72));
    }
    s8 value_3 = *(s8 *)(fixture + 67);
    if (value_3 > -1) {
        return (u8)(value_3 > *(s8 *)(fixture + 68));
    }
    return 0;
}
