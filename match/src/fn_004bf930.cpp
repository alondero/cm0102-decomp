#include "game.h"
namespace here {
    s32 fn_004bfa30(s32, s16, s16, s8, s32, s32);
}

s32 format_match_title(s32 match, s32 style, char *out, s32 out_size)
{
    Competition *competition;
    if (match != 0 && out != 0 && out_size >= 103) {
        competition = (Competition *)*(s32 *)(match + 20);
        if (competition == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(comp_util_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x258f);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        return here::fn_004bfa30((s32)competition, *(s16 *)(match + 50), *(s16 *)(match + 48), style, (s32)out, out_size);
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(comp_util_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x2587);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
