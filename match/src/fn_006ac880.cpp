#include "game.h"
extern "C" u8 g_00ae23bc[];

void ManagerManager::describe_board_trophy_message(s32 news, s32 want_body, CompText *comp_text)
{
    char out[500];
    Club *club;
    Club *clubs_2;
    Club *other_club;
    char *name;
    char *name_2;
    Person *person;
    char *value;
    Club *value_2;
    Club *value_3;
    Competition *competition;
    s32 person_index = ((NewsObject *)news)->get_value(0);
    value_3 = (Club *)((NewsObject *)news)->get_value(1);
    value_2 = (Club *)((NewsObject *)news)->get_value(2);
    value = (char *)((NewsObject *)news)->get_value(3);
    s32 club_index = ((NewsObject *)news)->get_value(4);
    s32 other_index = ((NewsObject *)news)->get_value(5);
    s32 competition_index = ((NewsObject *)news)->get_value(6);
    ((NewsObject *)news)->get_value(7);
    person = (Person *)(*(s32 *)g_00ae23bc + person_index * 110);
    clubs_2 = clubs;
    club = &clubs_2[club_index];
    other_club = &clubs_2[other_index];
    competition = &competitions[competition_index];
    format_person_name(person, out, 500, 1);
    if (want_body != 0) {
        name = other_club->name;
        name_2 = club->name;
        format_text(text_buffer, g_00a12dac, club->name_gender, club->name_gender, other_club->name_gender, other_club->name_gender, competition->short_name_gender, competition->short_name_gender, name_2, out, name, competition->short_name);
        comp_text->set_text(text_buffer);
        if (matches_person_identity(person, value_3, value_2, value, 0) != 0) {
            comp_text->add_replacement(out, 2010, (s32)person);
        }
        comp_text->add_replacement(name_2, 2005, (s32)club);
        comp_text->add_replacement(name, 2005, (s32)other_club);
        return;
    }
    format_text(text_buffer, g_00a12d64, club->short_name_gender, club->short_name_gender, club->short_name);
    comp_text->set_text(text_buffer);
}
