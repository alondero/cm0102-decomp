#include "game.h"

void WcSouthAmericanLeague::format_stage_name_2(char *out_text, s32 size, s32 name_id, s32 round_value, s8 outcome, s32 record)
{
    char unused[256];
    char unused_2[256];
    if (size < 30) {
        REPORT_ERROR(wc_south_american_league_source, 686);
        return;
    }
    if (outcome == 7) {
        format_text(out_text, stage_name_format_7, *(s8 *)(record + 55), empty_text);
        return;
    }
    format_text(out_text, g_00ad4ddc);
}
