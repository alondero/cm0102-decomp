#include "game.h"

void Finance::write_cancelled_work_news(s32 news, s32 full, CompText *comp_text)
{
    char out[5000];
    s32 value = ((NewsObject *)news)->get_value(1);
    s32 value_2 = ((NewsObject *)news)->get_value(2);
    if (full == 0) {
        if (value > 0 && (value <= 4 || value == 6)) {
            switch (value_2) {
            default:
                format_text(out, g_009c94c0);
                break;
            case 1:
                format_text(out, g_009c94a4);
                break;
            case 0:
                format_text(out, g_009c9484);
                break;
            }
        } else {
            format_text(out, g_009c945c);
        }
    } else {
        if (value > 0 && (value <= 4 || value == 6)) {
            if (value_2 >= 0 && value_2 <= 1) {
                format_text(out, g_009c93f0);
            } else {
                format_text(out, g_009c9370);
            }
        } else {
            format_text(out, g_009c9310);
        }
    }
    comp_text->set_text(out);
}
