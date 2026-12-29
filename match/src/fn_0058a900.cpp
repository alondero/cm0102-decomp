#include "game.h"

void write_transfer_system_news(s32 news, s32 full, CompText *comp_text)
{
    char out[5000];
    s32 value = ((NewsObject *)news)->get_value(0);
    if (full != 0) {
        if (value != 0) {
            format_text(out, g_009c71b4);
        } else {
            format_text(out, g_009c705c);
        }
        comp_text->set_text(out);
    } else {
        if (value != 0) {
            format_text(out, g_009c7034);
        } else {
            format_text(out, g_009c7010);
        }
        comp_text->set_text(out);
    }
}
