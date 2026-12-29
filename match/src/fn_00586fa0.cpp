#include "game.h"

void EuropeanCup::describe_stage(char *out, s32 text_size, s16 round, s16 leg, s8 event, s32 context)
{
    char unused[256];
    char unused_2[256];
    if (text_size < 30) {
        REPORT_ERROR(european_cup_source, 2384);
        return;
    }
    if (get_stage_group_name_id(round) == 1097) {
        if (event != 0 && event != 6 && event != 7 && event != 8) {
            format_text(out, g_009a6790);
            return;
        }
        format_text(out, g_009c4aac, *(s8 *)(context + 55), empty_text);
        return;
    }
    if (get_stage_group_name_id(round) == 1098) {
        if (event != 0 && event != 6 && event != 7 && event != 8) {
            format_text(out, g_009a677c);
            return;
        }
        format_text(out, g_009c4a84, *(s8 *)(context + 55), empty_text);
        return;
    }
    if (event == 1) {
        format_text(out, stage_name_format);
        return;
    }
    if (round == 0 && leg == 0) {
        if (event == 2) {
            format_text(out, g_0099b7c4);
            return;
        }
        if (event == 3) {
            format_text(out, g_0099b7b4);
            return;
        }
    }
    format_stage_and_round(round, leg, out, text_size, 0);
}
