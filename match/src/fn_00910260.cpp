#include "game.h"

void WcAfricanCup::describe_stage(char *out_text, s32 text_size, s16 round_code, s16 round_number, s8 stage_code, s32 nation)
{
    char unused[256];
    char unused_2[256];
    if (text_size < 30) {
        REPORT_ERROR(wc_african_cup_source, 775);
        return;
    }
    if (round_code == 150) {
        if (stage_code == 1) {
            format_text(out_text, stage_name_format_7, *(s8 *)(nation + 55), empty_text);
            return;
        }
        format_text(out_text, stage_name_format_4);
        return;
    }
    if (round_code >= 1031 && round_code <= 1035 || round_code == 1138) {
        if (stage_code == 7) {
            format_text(out_text, stage_name_format_7, *(s8 *)(nation + 55), empty_text);
            return;
        }
        if (stage_code == 6) {
            format_text(out_text, g_00ad4634, *(s8 *)(nation + 55), empty_text);
            return;
        }
        format_text(out_text, stage_name_format_5);
        return;
    }
    if (round_number == 10) {
        format_text(out_text, stage_name_format_6);
    }
}
