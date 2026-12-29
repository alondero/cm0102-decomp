#include "game.h"

u32 Finance::write_stand_closure_news(s32 news, s32 full, CompText *comp_text)
{
    s8 value;
    s32 value_2;
    Stadium *stadium;
    s32 value_3;
    {
        char out[5000];
        if (full == 0) {
            if (((NewsObject *)news)->get_value(3) != 0) {
                {
                    format_text(out, g_009c9300);
                }
            } else {
                {
                    format_text(out, g_009c92d0);
                }
            }
        } else {
            value_3 = ((NewsObject *)news)->get_value(1);
            value_2 = ((NewsObject *)news)->get_value(2);
            value = ((NewsObject *)news)->get_value(3);
            if (value_3 != -1) {
                stadium = &stadiums[value_3];
                if (value != 0) {
                    if (stadium->seating_capacity != 0) {
                        {
                            format_text(out, g_009c9250, value_2);
                        }
                        goto L17_l;
                    }
                } else if (stadium != 0) {
                    {
                        format_text(out, g_009c91cc, stadium->capacity - value_2);
                    }
                    goto L17_l;
                }
                {
                    format_text(out, g_009c9158);
                }
                goto L27_l;
            }
            if (value != 0) {
                if (*(s32 *)((s32)stadiums - 14) != 0) {
                    {
                        format_text(out, g_009c90d0, value);
                    }
                } else {
                    {
                        format_text(out, g_009c9064);
                    }
                }
            } else {
                {
                    format_text(out, g_009c8ff0);
                }
            }
        L17_l:;
            ;
        }
    L27_l:;
        ;
        {
            return comp_text->set_text(out);
        }
    }
}
