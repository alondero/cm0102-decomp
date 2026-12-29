#include "game.h"
extern "C" u8 g_00ae23a8[];

char *ManagerManager::describe_match_rescheduled(s32 news, s32 want_body, CompText *comp_text)
{
    char out[120];
    if (want_body == 0) {
        ((NewsObject *)news)->get_value(0);
        ((NewsObject *)news)->get_value(1);
        ((NewsObject *)news)->get_value(2);
        format_text(text_buffer, g_00a11660);
        return (char *)comp_text->set_text(text_buffer);
    }
    s32 club_index = ((NewsObject *)news)->get_value(0);
    s32 other_index = ((NewsObject *)news)->get_value(1);
    ((NewsObject *)news)->get_value(2);
    s32 nation_index = (s8)((NewsObject *)news)->get_value(4);
    ((NewsObject *)news)->get_value(5);
    get_nation_adjective((Nation *)(nation_index * 290 + *(s32 *)g_00ae23a8), out, 120, 9);
    format_text(text_buffer, g_00a11574, 100, 100, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[other_index].name_gender, clubs[other_index].name_gender, out, clubs[club_index].name, clubs[other_index].name);
    comp_text->set_text(text_buffer);
    comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
    comp_text->add_replacement(out, 2005, (s32)get_national_team((Nation *)(nation_index * 290 + *(s32 *)g_00ae23a8)));
    return comp_text->add_replacement(clubs[other_index].name, 2005, (s32)&clubs[other_index]);
}
