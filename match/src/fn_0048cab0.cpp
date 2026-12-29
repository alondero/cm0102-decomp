#include "game.h"

void Comp::format_finish_description(char *out, s32 out_size, s16 stage_id, s16 round_id, s8 position, s32 entry)
{
    char unused[256];
    char unused_2[256];
    if (out_size < 30) {
        REPORT_ERROR(comp_source, 469);
        return;
    }
    if (get_stage_group_name_id(stage_id) != -1) {
        if (position != 0 && position != 6 && position != 7 && position != 8) {
            format_text(out, stage_name_format_2);
            return;
        }
        format_text(out, g_0099b7d8, *(s8 *)(entry + 55), empty_text);
        return;
    }
    if (position == 1) {
        format_text(out, stage_name_format);
        return;
    }
    if (stage_id == 0 && round_id == 0) {
        if (position == 2) {
            format_text(out, g_0099b7c4);
            return;
        }
        if (position == 3) {
            format_text(out, g_0099b7b4);
            return;
        }
    }
    format_stage_and_round(stage_id, round_id, out, out_size, 0);
}
