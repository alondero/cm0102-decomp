#include "game.h"

void WcConcacafCup::describe_stage(char *out_text, s32 size, s16 name_id, s16 round_value, s8 outcome, s32 record)
{
    char unused[256];
    char unused_2[256];
    if (size < 30) {
        REPORT_ERROR(wc_concacaf_cup_source, 1319);
        return;
    }
    if (round_value == 10) {
        format_text(out_text, stage_name_format_6);
    } else {
        if (round_value == 20) {
            format_text(out_text, stage_name_format_5);
            return;
        }
        if (round_value == 30) {
            format_text(out_text, g_009a7b10);
            return;
        }
        if (name_id >= 1139 && name_id <= 1140) {
            format_text(out_text, g_00ad4a4c);
        } else {
            if (round_value == 370) {
                format_text(out_text, g_009a6d94);
                return;
            }
            if (name_id >= 1036 && name_id <= 1038) {
                if (outcome == 6) {
                    format_text(out_text, g_00ad4634, *(s8 *)(record + 55), empty_text);
                    return;
                }
                format_text(out_text, g_00ad4a34);
                return;
            }
            if (name_id == 150) {
                if (outcome == 7) {
                    format_text(out_text, stage_name_format_7, *(s8 *)(record + 55), empty_text);
                    return;
                }
                format_text(out_text, g_00ad4a20);
            }
        }
    }
}
