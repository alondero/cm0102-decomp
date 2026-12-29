#include "game.h"

void WcEuropeLeague::describe_stage(char *out_text, s32 size, s16 name_id, s16 round_value, s8 outcome, s32 record)
{
    char unused[256];
    char unused_2[256];
    if (size < 30) {
        REPORT_ERROR(wc_europe_league_source, 764);
        return;
    }
    if (name_id >= 1000 && name_id <= 1013) {
        if (outcome == 7) {
            format_text(out_text, stage_name_format_7, *(s8 *)(record + 55), empty_text);
            return;
        }
        if (outcome == 1) {
            format_text(out_text, g_009a751c);
            return;
        }
        format_text(out_text, stage_name_format_2);
        return;
    }
    if (round_value == 160) {
        if (outcome == 1) {
            format_text(out_text, stage_name_format_7, *(s8 *)(record + 55), empty_text);
            return;
        }
        format_text(out_text, g_009a751c);
    }
}
