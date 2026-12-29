#include "game.h"
extern "C" u8 g_00ae23bc[];

void ManagerManager::describe_supporter_protest(s32 news, s32 want_body, CompText *comp_text)
{
    char text[176];
    char *extra_text;
    Club *club_b;
    Club *club_a;
    if (want_body == 0) {
        {
            char out[500];
            format_text(out, g_00a0bb3c);
            comp_text->set_text(out);
        }
        return;
    }
    s32 club_index = ((NewsObject *)news)->get_value(0);
    s32 person_index = ((NewsObject *)news)->get_value(1);
    club_a = (Club *)((NewsObject *)news)->get_value(2);
    club_b = (Club *)((NewsObject *)news)->get_value(3);
    extra_text = (char *)((NewsObject *)news)->get_value(4);
    format_name_by_indexes(club_a, club_b, extra_text, text, 400, 1, person_index);
    {
        char out_2[500];
        format_text(out_2, g_00a0ba88, clubs[club_index].name_gender, clubs[club_index].name_gender, 100, clubs[club_index].name, text);
        comp_text->set_text(out_2);
    }
    comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
    if (matches_person_identity((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), club_a, club_b, extra_text, 0) != 0) {
        comp_text->add_replacement(text, 2011, person_index * 110 + *(s32 *)g_00ae23bc);
    }
}
