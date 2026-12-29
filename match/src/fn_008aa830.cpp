#include "game.h"

u32 TacticsScreens::format_shirt_label(s8 shirt, char *out, s32 out_size, s32 style, s32 opponent)
{
    char out_2[200];
    char out_3[200];
    char unused[256];
    char unused_2[256];
    if (shirt < 0 || shirt > 19 || out == 0 || out_size < 100) {
        REPORT_ERROR(tactics_screens_source, 0x1b6c);
        return 0;
    }
    format_shirt_number(shirt, out_3, 200, 1, opponent);
    format_shirt_player_name(shirt, out_2, 200, 0, style, opponent);
    if (out_3[0] != 0) {
        if (out_2[0] != 0) {
            print_to_text(out, two_text_format_2, out_3, out_2);
            goto finish_l;
        }
        strcpy(out, out_3);
        goto finish_l;
    }
    strcpy(out, out_2);
finish_l:;
    return 1;
}
