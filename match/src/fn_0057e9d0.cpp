#include "game.h"

void EuroChampQual::describe_stage(char *out, s32 text_size, s16 round, s32 value, s8 event, s32 context)
{
    char unused[256];
    char unused_2[256];
    if (text_size < 30) {
        REPORT_ERROR(euro_champ_qual_source, 797);
        return;
    }
    if (round >= 1000 && round <= 1013) {
        if (event == 7) {
            format_text(out, g_009c48a4, *(s8 *)(context + 55), empty_text);
            return;
        }
        format_text(out, stage_name_format_2);
        return;
    }
    if (event == 1) {
        format_text(out, g_009c48a4, *(s8 *)(context + 55), empty_text);
        return;
    }
    format_text(out, g_009a751c);
}
