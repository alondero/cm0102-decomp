#include "game.h"
extern "C" u8 g_00ae23bc[];

void ContractManager::fill_contract_news_text(s32 message, s32 is_signed, CompText *comp_text)
{
    char *value;
    Club *value_2;
    Club *club;
    s32 person_index = ((NewsObject *)message)->get_value(0);
    club = (Club *)((NewsObject *)message)->get_value(1);
    value_2 = (Club *)((NewsObject *)message)->get_value(2);
    value = (char *)((NewsObject *)message)->get_value(3);
    s32 club_index = ((NewsObject *)message)->get_value(4);
    if (is_signed != 0) {
        {
            char name_text[300];
            format_name_by_indexes(club, value_2, value, name_text, 300, 1, person_index);
            format_text(text_buffer, g_009aa484, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name, name_text);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            if (matches_person_identity((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), club, value_2, value, 0) != 0) {
                comp_text->add_replacement(name_text, 2007, person_index * 110 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        {
            char text[300];
            format_name_by_indexes(club, value_2, value, text, 300, 5, person_index);
            format_text(text_buffer, g_009aa448, 100, text);
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), club, value_2, value, 0) != 0) {
                comp_text->add_replacement(text, 2007, person_index * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
