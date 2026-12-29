#include "game.h"

void WcAsiaLeague::describe_stage(char *out_text, s32 size, s16 name_id, s32 stage_id, s8 outcome, s32 record)
{
    char unused[256];
    char unused_2[256];
    if (size < 30) {
        REPORT_ERROR(wc_asia_league_source, 950);
        return;
    }
    if (name_id >= 1021 && name_id <= 1030) {
        if (outcome == 6) {
            format_text(out_text, g_00ad4824, *(s8 *)(record + 55), empty_text);
            return;
        }
        format_text(out_text, stage_name_format_6);
    } else {
        if (name_id >= 1031 && name_id <= 1032) {
            if (outcome == 7) {
                format_text(out_text, stage_name_format_7, *(s8 *)(record + 55), empty_text);
                return;
            }
            if (outcome == 1) {
                format_text(out_text, g_00ad47f8, *(s8 *)(record + 55), empty_text);
                return;
            }
            format_text(out_text, stage_name_format_5);
            return;
        }
        if (name_id == 30) {
            format_text(out_text, g_009a7b10);
            return;
        }
        if (name_id == 160) {
            format_text(out_text, g_009a751c);
        }
    }
}
