#include "game.h"

char *ManagerManager::format_board_rumour_news(s32 news, s32 full_text, CompText *comp_text)
{
    Club *club;
    s8 short_name_gender;
    s32 value = ((NewsObject *)news)->get_value(0);
    s32 value_2 = ((NewsObject *)news)->get_value(1);
    s32 value_3 = ((NewsObject *)news)->get_value(2);
    club = &clubs[value_2];
    if (full_text != 0) {
        switch ((value_3 + value) % 3) {
        case 0:
            format_text(text_buffer, g_00a04fa4, club->short_name_gender, club->short_name_gender, club->short_name);
            break;
        case 1:
            short_name_gender = club->short_name_gender;
            format_text(text_buffer, g_00a050b0, short_name_gender, short_name_gender, club->short_name);
            break;
        default:
            short_name_gender = club->short_name_gender;
            format_text(text_buffer, g_00a051a0, short_name_gender, short_name_gender, club->short_name);
            break;
        }
    } else {
        format_text(text_buffer, g_00a04f88);
    }
    comp_text->set_text(text_buffer);
    return comp_text->add_replacement(club->short_name, 2005, (s32)club);
}
