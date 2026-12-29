#include "game.h"
extern "C" u8 g_00ae23bc[];

void ContractManager::fill_loan_news_text(s32 message, s32 is_signed, CompText *comp_text)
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
        s32 club_index_1 = ((NewsObject *)message)->get_value(4);
        s32 club_index_2 = ((NewsObject *)message)->get_value(5);
        s32 value_7 = ((NewsObject *)message)->get_value(6);
        {
            char text[300];
            format_name_by_indexes(value_6, value_5, value_4, text, 300, 1, person_index);
            if (value_7 == club_index_2) {
                format_text(text_buffer, g_009af260, clubs[club_index_2].name_gender, clubs[club_index_2].name_gender, clubs[club_index_1].name_gender, clubs[club_index_1].name_gender, clubs[club_index_2].name_gender, clubs[club_index_2].name_gender, clubs[club_index_2].short_name, text, clubs[club_index_1].short_name, clubs[club_index_2].short_name);
            } else {
                format_text(text_buffer, g_009af1b4, clubs[club_index_1].name_gender, clubs[club_index_1].name_gender, 0, clubs[club_index_2].name_gender, clubs[club_index_2].name_gender, clubs[club_index_1].short_name, text, clubs[club_index_2].short_name);
            }
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(clubs[club_index_1].short_name, 2005, (s32)&clubs[club_index_1]);
            comp_text->add_replacement(clubs[club_index_2].short_name, 2005, (s32)&clubs[club_index_2]);
            if (matches_person_identity((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
                comp_text->add_replacement(text, 2007, person_index * 110 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        s32 value_8 = ((NewsObject *)message)->get_value(0);
        value_3 = (Club *)((NewsObject *)message)->get_value(1);
        value_2 = (Club *)((NewsObject *)message)->get_value(2);
        value = (char *)((NewsObject *)message)->get_value(3);
        s32 value_9 = ((NewsObject *)message)->get_value(5);
        s32 value_10 = ((NewsObject *)message)->get_value(6);
        {
            char arguments[300];
            format_name_by_indexes(value_3, value_2, value, arguments, 300, 1, value_8);
            if (value_10 == value_9) {
                format_text(text_buffer, g_009af178, arguments);
            } else {
                format_text(text_buffer, g_009af13c, 100, arguments);
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(value_8 * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(arguments, 2007, value_8 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
