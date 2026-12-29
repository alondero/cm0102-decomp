#include "game.h"

u32 ManagerManager::format_board_reply_news(s32 news, s32 full_text, CompText *comp_text)
{
    char out[5000];
    Club *club;
    if (full_text == 0) {
        s32 value = ((NewsObject *)news)->get_value(0);
        if ((s8)((NewsObject *)news)->get_value(1) != 0) {
            {
                format_text(out, g_00a04f48, clubs[value].name_gender, clubs[value].name_gender, clubs[value].name);
            }
        } else {
            {
                format_text(out, g_00a04f04, clubs[value].name_gender, clubs[value].name_gender, clubs[value].name);
            }
        }
        club = &clubs[value];
    } else {
        s32 value_2 = ((NewsObject *)news)->get_value(0);
        if ((s8)((NewsObject *)news)->get_value(1) != 0) {
            {
                format_text(out, g_00a04e70, clubs[value_2].name_gender, clubs[value_2].name_gender, clubs[value_2].name);
            }
        } else {
            {
                format_text(out, g_00a04df4, clubs[value_2].name_gender, clubs[value_2].name_gender, clubs[value_2].name);
            }
        }
        club = &clubs[value_2];
    }
    comp_text->add_replacement(club->name, 2005, (s32)club);
    {
        return comp_text->set_text(out);
    }
}
