#include "game.h"
extern "C" u8 g_00ae23bc[];

void write_manager_backing_news(s32 news, s32 full, CompText *comp_text)
{
    char out[52];
    char text[400];
    char *value;
    Club *value_2;
    Club *value_3;
    Club *club;
    char *value_4;
    Club *value_5;
    Club *value_6;
    char *value_7;
    Club *value_8;
    Club *value_9;
    {
        char out_2[5000];
        if (full != 0) {
            s32 value_10 = ((NewsObject *)news)->get_value(0);
            value_6 = (Club *)((NewsObject *)news)->get_value(1);
            value_5 = (Club *)((NewsObject *)news)->get_value(2);
            value_4 = (char *)((NewsObject *)news)->get_value(3);
            s32 value_11 = ((NewsObject *)news)->get_value(4);
            s32 value_12 = ((NewsObject *)news)->get_value(5);
            s32 value_13 = ((NewsObject *)news)->get_value(6);
            value_9 = (Club *)((NewsObject *)news)->get_value(7);
            value_8 = (Club *)((NewsObject *)news)->get_value(8);
            value_7 = (char *)((NewsObject *)news)->get_value(9);
            s32 value_14 = ((NewsObject *)news)->get_value(10);
            club = &clubs[value_11];
            {
                char text_2[400];
                format_name_by_indexes(value_6, value_5, value_4, text_2, 400, 1, value_10);
                format_name_by_indexes(value_9, value_8, value_7, text, 400, 1, value_13);
                if (value_12 == 1) {
                    format_text(out, g_009c6b8c, empty_text);
                } else {
                    format_text(out, g_009c6b50, empty_text);
                }
                if (value_14 != 0) {
                    {
                        format_text(out_2, g_009c6a1c, club->name_gender, club->name_gender, club->name, text_2, out, text);
                    }
                } else {
                    {
                        format_text(out_2, g_009c68f0, club->name_gender, club->name_gender, club->short_name_gender, club->short_name_gender, club->name, text_2, out, club->short_name);
                    }
                }
                {
                    comp_text->set_text(out_2);
                }
                if (matches_person_identity((Person *)(value_10 * 110 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
                    comp_text->add_replacement(text_2, 2010, value_10 * 110 + *(s32 *)g_00ae23bc);
                }
            }
            comp_text->add_replacement(club->short_name, 2005, (s32)club);
            comp_text->add_replacement(club->name, 2005, (s32)club);
            return;
        }
        s32 value_15 = ((NewsObject *)news)->get_value(0);
        value_3 = (Club *)((NewsObject *)news)->get_value(1);
        value_2 = (Club *)((NewsObject *)news)->get_value(2);
        value = (char *)((NewsObject *)news)->get_value(3);
        {
            char arguments[400];
            format_name_by_indexes(value_3, value_2, value, arguments, 400, 5, value_15);
            {
                format_text(out_2, g_009c68b4, arguments);
                comp_text->set_text(out_2);
            }
            if (matches_person_identity((Person *)(value_15 * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(arguments, 2010, value_15 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
