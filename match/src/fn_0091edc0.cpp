#include "game.h"

void WcOceaniaLeague::describe_stage(char *out_text, s32 size, s16 name_id, s32 round_value, s8 outcome, s32 record)
{
    char unused[256];
    char unused_2[256];
    if (size < 30) {
        REPORT_ERROR(wc_oceania_league_source, 656);
        return;
    }
    if (name_id >= 1000 && name_id <= 1001) {
        format_text(out_text, stage_name_format_6);
    } else {
        if (name_id == 0) {
            if (outcome == 1) {
                format_text(out_text, g_00ad4cb4, *(s8 *)(record + 55), empty_text);
                return;
            }
            if (outcome == 2) {
                format_text(out_text, stage_name_format_4);
                return;
            }
            format_text(out_text, g_009a5cd8);
            return;
        }
        if (name_id == 160) {
            if (outcome == 1) {
                format_text(out_text, stage_name_format_7, *(s8 *)(record + 55), empty_text);
                return;
            }
            format_text(out_text, g_009a751c);
        }
    }
}
