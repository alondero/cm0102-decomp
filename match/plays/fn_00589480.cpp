#include "game.h"
extern "C" u8 g_00ae23bc[];

void write_manager_praise_news(s32 news, s32 full, CompText *comp_text)
{
    char out[52];
    char text[400];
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
    {
        char out_2[5000];
        char arguments[400];
        if (full != 0) {
            s32 value_11 = ((NewsObject *)news)->get_value(0);
            value_7 = (Club *)((NewsObject *)news)->get_value(1);
            value_6 = (Club *)((NewsObject *)news)->get_value(2);
            value_5 = (char *)((NewsObject *)news)->get_value(3);
            ((NewsObject *)news)->get_value(4);
            s32 value_12 = ((NewsObject *)news)->get_value(5);
            s32 value_13 = ((NewsObject *)news)->get_value(6);
            value_10 = (Club *)((NewsObject *)news)->get_value(7);
            value_9 = (Club *)((NewsObject *)news)->get_value(8);
            value_8 = (char *)((NewsObject *)news)->get_value(9);
            {
                format_name_by_indexes(value_7, value_6, value_5, arguments, 400, 1, value_11);
                format_name_by_indexes(value_10, value_9, value_8, text, 400, 1, value_13);
                if (value_12 == 1) {
                    format_text(out, g_009c666c, empty_text);
                } else {
                    format_text(out, g_009c6640, empty_text);
                }
                {
                    format_text(out_2, g_009c654c, 100, 0, 0, 100, arguments, out, text);
                }
            }
            {
                comp_text->set_text(out_2);
            }
            value = value_11 * 110;
            if (matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), value_7, value_6, value_5, 0) != 0) {
            } else {
                return;
            }
        } else {
            s32 value_14 = ((NewsObject *)news)->get_value(0);
            value_4 = (Club *)((NewsObject *)news)->get_value(1);
            value_3 = (Club *)((NewsObject *)news)->get_value(2);
            value_2 = (char *)((NewsObject *)news)->get_value(3);
            {
                format_name_by_indexes(value_4, value_3, value_2, arguments, 400, 5, value_14);
                {
                    format_text(out_2, g_009c651c, arguments);
                }
            }
            {
                comp_text->set_text(out_2);
            }
            value = value_14 * 110;
            if (matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), value_4, value_3, value_2, 0) == 0) {
                return;
            }
        }
        {
            comp_text->add_replacement(arguments, 2010, value + *(s32 *)g_00ae23bc);
        }
    }
}
