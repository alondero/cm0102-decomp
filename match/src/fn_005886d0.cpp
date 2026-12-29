#include "game.h"
extern "C" u8 g_00ae23bc[];

char *write_staff_unhappiness_news(s32 news, s32 full, CompText *comp_text)
{
    char *result;
    char *result_2;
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
        ((NewsObject *)news)->get_value(4);
        s32 value_8 = ((NewsObject *)news)->get_value(5);
        {
            char arguments[400];
            format_name_by_indexes(value_6, value_5, value_4, arguments, 400, 1, value_7);
            if (value_8 != 0) {
                format_text(text_buffer, g_009c5ccc, arguments);
            } else {
                format_text(text_buffer, g_009c5c5c, arguments);
            }
            comp_text->set_text(text_buffer);
            result_2 = (char *)matches_person_identity((Person *)(value_7 * 110 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0);
            if (result_2 != 0) { result_2 = comp_text->add_replacement(arguments, 2010, value_7 * 110 + *(s32 *)g_00ae23bc); } return result_2; }
    }
    s32 value_9 = ((NewsObject *)news)->get_value(0);
    value_3 = (Club *)((NewsObject *)news)->get_value(1);
    value_2 = (Club *)((NewsObject *)news)->get_value(2);
    value = (char *)((NewsObject *)news)->get_value(3);
    {
        char arguments_2[400];
        format_name_by_indexes(value_3, value_2, value, arguments_2, 400, 5, value_9);
        format_text(text_buffer, g_009c5c20, arguments_2);
        comp_text->set_text(text_buffer);
        result = (char *)matches_person_identity((Person *)(value_9 * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0);
        if (result != 0) { result = comp_text->add_replacement(arguments_2, 2010, value_9 * 110 + *(s32 *)g_00ae23bc); } return result; }
}
