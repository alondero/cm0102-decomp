#include "game.h"
extern "C" u8 g_00ae23bc[];

void write_scout_watching_news(s32 news, s32 full, CompText *comp_text)
{
    char *value;
    Club *value_2;
    Club *value_3;
    char *value_4;
    Club *value_5;
    Club *value_6;
    if (full != 0) {
        s32 value_7 = ((NewsObject *)news)->get_value(0);
        value_6 = (Club *)((NewsObject *)news)->get_value(1);
        value_5 = (Club *)((NewsObject *)news)->get_value(2);
        value_4 = (char *)((NewsObject *)news)->get_value(3);
        s32 value_8 = ((NewsObject *)news)->get_value(4);
        ((NewsObject *)news)->get_value(5);
        s32 value_9 = ((NewsObject *)news)->get_value(6);
        {
            char text[400];
            format_name_by_indexes(value_6, value_5, value_4, text, 400, 1, value_7);
            switch (value_9) {
            default:
                format_text(text_buffer, g_009c4c50, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, 100, clubs[value_8].short_name, text);
                break;
            case 1:
                format_text(text_buffer, g_009c4b9c, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, 100, clubs[value_8].short_name, text);
                break;
            case 0:
                format_text(text_buffer, g_009c4b04, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, 100, clubs[value_8].short_name, text);
                break;
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(value_7 * 110 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
                comp_text->add_replacement(text, 2007, value_7 * 110 + *(s32 *)g_00ae23bc);
            }
        }
        comp_text->add_replacement(clubs[value_8].short_name, 2005, (s32)&clubs[value_8]);
        return;
    }
    s32 value_10 = ((NewsObject *)news)->get_value(0);
    value_3 = (Club *)((NewsObject *)news)->get_value(1);
    value_2 = (Club *)((NewsObject *)news)->get_value(2);
    value = (char *)((NewsObject *)news)->get_value(3);
    ((NewsObject *)news)->get_value(4);
    ((NewsObject *)news)->get_value(5);
    ((NewsObject *)news)->get_value(6);
    {
        char arguments[400];
        format_name_by_indexes(value_3, value_2, value, arguments, 400, 5, value_10);
        format_text(text_buffer, g_009c4ad4, arguments);
        comp_text->set_text(text_buffer);
        if (matches_person_identity((Person *)(value_10 * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
            comp_text->add_replacement(arguments, 2010, value_10 * 110 + *(s32 *)g_00ae23bc);
        }
    }
}
