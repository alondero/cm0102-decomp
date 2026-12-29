#include "game.h"

u32 format_stage_and_round(s32 stage_id, s32 round_id, char *out, s32 out_size, s32 short_form)
{
    char out_2[100];
    char out_3[100];
    char unused[256];
    char unused_2[256];
    if (out == 0 || out_size < 200) {
        REPORT_ERROR(comp_util_source, 0x26a1);
    } else {
        *out = 0;
        if (stage_id != 0) {
            if (round_id != 0) {
                format_stage_name(out_2, 100, stage_id, short_form);
                s8 stage_name_gender = get_stage_name_gender(stage_id, short_form);
                format_stage_name(out_3, 100, round_id, short_form);
                s8 stage_name_gender_2 = get_stage_name_gender(round_id, short_form);
                format_text(out, g_009a7cfc, stage_name_gender, stage_name_gender, stage_name_gender_2, stage_name_gender_2, out_2, out_3);
                return 1;
            }
            format_stage_name(out, out_size, stage_id, short_form);
            return 1;
        }
        if (round_id != 0) {
            format_stage_name(out, out_size, round_id, short_form);
            return 1;
        }
    }
    return 0;
}
