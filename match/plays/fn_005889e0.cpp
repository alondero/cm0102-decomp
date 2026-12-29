#include "game.h"
extern "C" u8 g_00ae23bc[];

void write_staff_apology_news(s32 news, s32 full, CompText *comp_text)
{
    s32 value;
    char *value_2;
    Club *value_3;
    Club *value_4;
    char *value_5;
    Club *value_6;
    Club *value_7;
    char *value_8;
    Club *value_9;
    Club *value_10;
    char *value_11;
    Club *value_12;
    Club *value_13;
    {
        char text[400];
        if (full != 0) {
            s32 value_14 = ((NewsObject *)news)->get_value(0);
            value_13 = (Club *)((NewsObject *)news)->get_value(1);
            value_12 = (Club *)((NewsObject *)news)->get_value(2);
            value_11 = (char *)((NewsObject *)news)->get_value(3);
            s32 value_15 = ((NewsObject *)news)->get_value(4);
            value_10 = (Club *)((NewsObject *)news)->get_value(5);
            value_9 = (Club *)((NewsObject *)news)->get_value(6);
            value_8 = (char *)((NewsObject *)news)->get_value(7);
            {
                format_name_by_indexes(value_10, value_9, value_8, text, 400, 1, value_15);
                {
                    char arguments[400];
                    format_name_by_indexes(value_13, value_12, value_11, arguments, 400, 1, value_14);
                    format_text(text_buffer, g_009c5d8c, arguments, text);
                    comp_text->set_text(text_buffer);
                    s32 value_16 = value_14 * 110;
                    if (matches_person_identity((Person *)(value_16 + *(s32 *)g_00ae23bc), value_13, value_12, value_11, 0) != 0) {
                        comp_text->add_replacement(arguments, 2010, value_16 + *(s32 *)g_00ae23bc);
                    }
                }
            }
            value = value_15 * 110;
            if (matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), value_10, value_9, value_8, 0) != 0) {
            } else {
                return;
            }
        } else {
            s32 value_17 = ((NewsObject *)news)->get_value(0);
            value_7 = (Club *)((NewsObject *)news)->get_value(1);
            value_6 = (Club *)((NewsObject *)news)->get_value(2);
            value_5 = (char *)((NewsObject *)news)->get_value(3);
            s32 value_18 = ((NewsObject *)news)->get_value(4);
            value_4 = (Club *)((NewsObject *)news)->get_value(5);
            value_3 = (Club *)((NewsObject *)news)->get_value(6);
            value_2 = (char *)((NewsObject *)news)->get_value(7);
            {
                format_name_by_indexes(value_4, value_3, value_2, text, 400, 5, value_18);
                {
                    char arguments_2[400];
                    format_name_by_indexes(value_7, value_6, value_5, arguments_2, 400, 5, value_17);
                    format_text(text_buffer, g_009c5d28, arguments_2, text);
                    comp_text->set_text(text_buffer);
                    s32 value_19 = value_17 * 110;
                    if (matches_person_identity((Person *)(value_19 + *(s32 *)g_00ae23bc), value_7, value_6, value_5, 0) != 0) {
                        comp_text->add_replacement(arguments_2, 2010, value_19 + *(s32 *)g_00ae23bc);
                    }
                }
            }
            value = value_18 * 110;
            if (matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), value_4, value_3, value_2, 0) == 0) {
                return;
            }
        }
        {
            comp_text->add_replacement(text, 2010, value + *(s32 *)g_00ae23bc);
        }
    }
}
