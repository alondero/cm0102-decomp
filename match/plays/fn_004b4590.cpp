#include "game.h"
namespace here {
    s8 fn_004ba8f0(s32, s32);
}

s8 format_qualification_news(s32 club_index, s16 stage_id, s32 competition, s8 fate, s32 with_stage, s32 text_out)
{
    char *text;
    if (fate != 6 && fate != 7) {
        if (fate == -2) {
            if (with_stage != 0) {
                {
                    char out[100];
                    format_stage_name(out, 100, stage_id, 0);
                    s8 value = here::fn_004ba8f0(stage_id, 0);
                    text = (char *)(competition + 4);
                    s32 value_2 = club_index * 581;
                    format_text(text_buffer, g_009a3fd0, *(s8 *)(value_2 + (s32)clubs + 82), *(s8 *)(value_2 + (s32)clubs + 82), value, value, *(s8 *)(competition + 55), *(s8 *)(competition + 55), &clubs->short_name[value_2], out, text);
                    ((CompText *)text_out)->set_text(text_buffer);
                    ((CompText *)text_out)->add_replacement(&clubs->short_name[value_2], 2005, value_2 + (s32)clubs);
                    ((CompText *)text_out)->add_replacement(text, 2000, competition);
                    return (s32)((CompText *)text_out)->add_replacement(out, 2021, (stage_id | 0xfffff800u) * 2048);
                }
            }
            format_text(text_buffer, g_009a3f68, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, *(s8 *)(competition + 82), *(s8 *)(competition + 82), clubs[club_index].short_name, competition + 56);
        } else {
            return fate;
        }
    } else {
        if (with_stage != 0) {
            {
                char out_2[100];
                format_stage_name(out_2, 100, stage_id, 0);
                s8 value_3 = here::fn_004ba8f0(stage_id, 0);
                s32 value_4 = club_index * 581;
                format_text(text_buffer, g_009a3ed4, *(s8 *)(value_4 + (s32)clubs + 82), *(s8 *)(value_4 + (s32)clubs + 82), value_3, value_3, *(s8 *)(competition + 55), *(s8 *)(competition + 55), &clubs->short_name[value_4], out_2, competition + 4);
                ((CompText *)text_out)->set_text(text_buffer);
                ((CompText *)text_out)->add_replacement(&clubs->short_name[value_4], 2005, value_4 + (s32)clubs);
                ((CompText *)text_out)->add_replacement((char *)(competition + 4), 2000, competition);
                return (s32)((CompText *)text_out)->add_replacement(out_2, 2021, ((u16)(stage_id & 2047) | *(s32 *)competition * 2048) * 2048);
            }
        }
        format_text(text_buffer, g_009a3e74, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, *(s8 *)(competition + 82), *(s8 *)(competition + 82), clubs[club_index].short_name, competition + 56);
    }
    ((CompText *)text_out)->set_text(text_buffer);
    ((CompText *)text_out)->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
    return (s32)((CompText *)text_out)->add_replacement((char *)(competition + 56), 2000, competition);
}
