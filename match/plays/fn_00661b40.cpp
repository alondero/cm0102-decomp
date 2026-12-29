#include "game.h"
struct T {
    s32 get_value(s32);  // fn_00785830
    s32 compose_deadline_news(s32, s32, s32);  // fn_008e91b0
};
extern "C" s32 g_00ae23a8;

char *AsiaClubChamp::format_window_news(NewsObject *news, s32 part, CompText *out_text)
{
    char out[100];
    char *nation_adjective;
    s8 value = ((T *)news)->get_value(1);
    s8 value_2 = ((T *)news)->get_value(2);
    s32 nation_index = ((T *)news)->get_value(5);
    if (part == 0) {
        return (char *)((T *)this)->compose_deadline_news((s32)news, 0, (s32)out_text);
    }
    s32 value_3 = nation_index * 290;
    nation_adjective = (char *)get_nation_adjective((Nation *)(value_3 + g_00ae23a8), out, 100, 2);
    if (value == 3) {
        format_text(text_buffer, window_news_format_2, 100, 100, out);
    } else {
        if (value == 0) {
            if (value_2 < 2) {
                format_text(text_buffer, g_009cce90, 100, 100, out);
            } else {
                format_text(text_buffer, g_009eab38, 100, 100, out);
            }
            out_text->set_text(text_buffer);
            return out_text->add_replacement(out, 2005, (s32)get_national_team((Nation *)(value_3 + g_00ae23a8)));
        }
        if (value == 1) {
            if (value_2 < 2) {
                format_text(text_buffer, g_009eaae8, 100, 100, out);
            } else {
                format_text(text_buffer, g_009eaa94, 100, 100, out);
            }
            out_text->set_text(text_buffer);
            return out_text->add_replacement(out, 2005, (s32)get_national_team((Nation *)(value_3 + g_00ae23a8)));
        }
        if (value == 2) {
            if (value_2 < value) {
                format_text(text_buffer, g_009ccd2c, 100, 100, out);
            } else {
                format_text(text_buffer, g_009eaa3c, 100, 100, out);
            }
        } else {
            return nation_adjective;
        }
    }
    out_text->set_text(text_buffer);
    return out_text->add_replacement(out, 2005, (s32)get_national_team((Nation *)(value_3 + g_00ae23a8)));
}
