#include "game.h"

char *SquadManager::write_squad_numbers_news(s32 item, s32 full_text, CompText *comp_text)
{
    char *result;
    char *result_2;
    Club *club;
    char *club_name;
    s32 club_id = ((NewsObject *)item)->get_value(0);
    club = &clubs[club_id];
    s32 submitted = ((NewsObject *)item)->get_value(1);
    s32 value = (s32)&club->short_name_gender;
    club_name = club->short_name;
    if (full_text != 0) {
        format_text(text_buffer, g_00a82c34, *(s8 *)value, *(s8 *)value, club_name);
        comp_text->set_text(text_buffer);
        result_2 = comp_text->add_replacement(club_name, 2005, (s32)club);
        if (submitted != 0) {
            format_text(text_buffer, g_00a82c14);
            return (char *)comp_text->append_text(text_buffer);
        }
        return result_2;
    }
    format_text(text_buffer, g_00a82bd4, *(s8 *)value, *(s8 *)value, club_name);
    comp_text->set_text(text_buffer);
    result = comp_text->add_replacement(club_name, 2005, (s32)club);
    return result;
}
