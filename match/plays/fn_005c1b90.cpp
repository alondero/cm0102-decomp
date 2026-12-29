#include "game.h"
struct T {
    s8 compose_deadline_news(s32, s32, s32);  // fn_008e91b0
};
extern "C" s32 g_00ae23a8;

s8 AsiaClubChamp::fill_transfer_restriction_text(NewsObject *message, s32 is_done, CompText *comp_text)
{
    s8 restriction_kind = message->get_value(1);
    s8 phase = message->get_value(2);
    s32 nation_index = message->get_value(5);
    if (is_done == 0) {
        return ((T *)this)->compose_deadline_news((s32)message, 0, (s32)comp_text);
    }
    {
        char out[100];
        if (restriction_kind == 3) {
            if (phase == 0) {
                {
                    get_nation_adjective((Nation *)(g_00ae23a8 + nation_index * 290), out, 100, 2);
                    format_text(text_buffer, window_news_format_2, 100, 100, out);
                }
            } else if (phase == 2) {
                {
                    get_nation_adjective((Nation *)(g_00ae23a8 + nation_index * 290), out, 100, 2);
                    format_text(text_buffer, g_009ccf60, 100, 100, out);
                }
            }
        } else {
            if (restriction_kind == 0) {
                if (phase == 0) {
                    {
                        get_nation_adjective((Nation *)(g_00ae23a8 + nation_index * 290), out, 100, 2);
                        format_text(text_buffer, g_009ccee0, 100, 100, out);
                    }
                } else if (phase == 2) {
                    {
                        get_nation_adjective((Nation *)(g_00ae23a8 + nation_index * 290), out, 100, 2);
                        format_text(text_buffer, g_009cce90, 100, 100, out);
                    }
                }
                comp_text->set_text(text_buffer);
                {
                    return (s32)comp_text->add_replacement(out, 2005, (s32)get_national_team((Nation *)(g_00ae23a8 + nation_index * 290)));
                }
            }
            if (restriction_kind == 1) {
                if (phase == 0) {
                    {
                        get_nation_adjective((Nation *)(g_00ae23a8 + nation_index * 290), out, 100, 2);
                        format_text(text_buffer, g_009cce30, 100, 100, out);
                    }
                } else if (phase == 2) {
                    {
                        get_nation_adjective((Nation *)(g_00ae23a8 + nation_index * 290), out, 100, 2);
                        format_text(text_buffer, g_009ccde0, 100, 100, out);
                    }
                }
                comp_text->set_text(text_buffer);
                {
                    return (s32)comp_text->add_replacement(out, 2005, (s32)get_national_team((Nation *)(g_00ae23a8 + nation_index * 290)));
                }
            }
            if (restriction_kind == 2) {
                if (phase == 0) {
                    {
                        get_nation_adjective((Nation *)(g_00ae23a8 + nation_index * 290), out, 100, 2);
                        format_text(text_buffer, g_009ccd80, 100, 100, out);
                    }
                } else if (phase == 2) {
                    {
                        get_nation_adjective((Nation *)(g_00ae23a8 + nation_index * 290), out, 100, 2);
                        format_text(text_buffer, g_009ccd2c, 100, 100, out);
                    }
                }
            } else {
                return restriction_kind;
            }
        }
        comp_text->set_text(text_buffer);
        {
            return (s32)comp_text->add_replacement(out, 2005, (s32)get_national_team((Nation *)(g_00ae23a8 + nation_index * 290)));
        }
    }
}
