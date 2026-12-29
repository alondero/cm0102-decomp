#include "game.h"

void Finance::fill_relocation_news_text(u32 value, u32 value_2, CompText *comp_text)
{
    u32 unused_this = (u32)this;
    char buffer[5000];
    if (value_2 == 0) {
        format_text(buffer, g_009c9cf0);
    } else {
        u32 first = ((NewsObject *)(void *)value)->get_value(0);
        ((NewsObject *)(void *)value)->get_value(1);
        u32 third = ((NewsObject *)(void *)value)->get_value(2);
        u32 entry1 = (u32)stadiums[third].name;
        u32 entry2 = (u32)clubs[first].name;
        format_text(buffer, g_009c9bf4, (s32)clubs[first].name_gender, (s32)clubs[first].name_gender, (s32)stadiums[third].name_gender, (s32)stadiums[third].name_gender, entry2, entry1);
    }
    comp_text->set_text(buffer);
}
