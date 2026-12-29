#include "game.h"
extern "C" u8 g_00ae23bc[];

void ContractManager::fill_offer_text(s32 message, s32 is_signed, CompText *comp_text)
{
    char *value;
    Club *value_2;
    Club *value_3;
    char *value_4;
    Club *value_5;
    Club *value_6;
    if (is_signed != 0) {
        s32 person_index = ((NewsObject *)message)->get_value(0);
        value_6 = (Club *)((NewsObject *)message)->get_value(1);
        value_5 = (Club *)((NewsObject *)message)->get_value(2);
        value_4 = (char *)((NewsObject *)message)->get_value(3);
        s32 club_index = ((NewsObject *)message)->get_value(4);
        {
            char text[300];
            format_name_by_indexes(value_6, value_5, value_4, text, 300, 1, person_index);
            format_text(text_buffer, g_009af07c, 100, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name_gender, text, clubs[club_index].name, clubs[club_index].name);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
            if (matches_person_identity((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
                comp_text->add_replacement(text, 2007, person_index * 110 + *(s32 *)g_00ae23bc);
            }
        }
    } else {
        s32 value_7 = ((NewsObject *)message)->get_value(0);
        value_3 = (Club *)((NewsObject *)message)->get_value(1);
        value_2 = (Club *)((NewsObject *)message)->get_value(2);
        value = (char *)((NewsObject *)message)->get_value(3);
        {
            char text_2[300];
            format_name_by_indexes(value_3, value_2, value, text_2, 300, 1, value_7);
            format_text(text_buffer, g_009af040, 100, text_2);
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(value_7 * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(text_2, 2007, value_7 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
