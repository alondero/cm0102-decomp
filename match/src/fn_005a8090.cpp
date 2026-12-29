#include "game.h"
extern "C" u8 g_00ae23bc[];

void FinlandAwards::fill_coach_news_text(s32 message, s32 is_done, CompText *comp_text)
{
    char arguments[400];
    char out[5000];
    char *value;
    Club *value_2;
    Club *value_3;
    char *value_4;
    Club *value_5;
    Club *flag_b;
    char *value_6;
    Club *value_7;
    Club *value_8;
    char *value_9;
    Club *value_10;
    Club *value_11;
    if (is_done != 0) {
        s32 person_index = ((NewsObject *)message)->get_value(0);
        value_8 = (Club *)((NewsObject *)message)->get_value(1);
        value_7 = (Club *)((NewsObject *)message)->get_value(2);
        value_6 = (char *)((NewsObject *)message)->get_value(3);
        s32 value_12 = ((NewsObject *)message)->get_value(4);
        value_11 = (Club *)((NewsObject *)message)->get_value(5);
        value_10 = (Club *)((NewsObject *)message)->get_value(6);
        value_9 = (char *)((NewsObject *)message)->get_value(7);
        s32 flag = ((NewsObject *)message)->get_value(8);
        s32 kind = ((NewsObject *)message)->get_value(9);
        {
            format_name_by_indexes(value_8, value_7, value_6, arguments, 400, 1, person_index);
            {
                char text[400];
                format_name_by_indexes(value_11, value_10, value_9, text, 400, 1, value_12);
                if (flag == 1) {
                    switch (kind) {
                    default:
                        {
                            format_text(out, g_009cbedc, arguments, text);
                            break;
                            case 1:
                                format_text(out, g_009cbdf8, arguments, text);
                            break;
                            case 0:
                                format_text(out, g_009cbd54, arguments, text);
                        }
                        break;
                    }
                } else {
                    {
                        format_text(out, g_009cbc9c, arguments, text);
                    }
                }
            }
            {
                comp_text->set_text(out);
            }
            if (matches_person_identity((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), value_8, value_7, value_6, 0) != 0) {
                comp_text->add_replacement(arguments, 2010, person_index * 110 + *(s32 *)g_00ae23bc);
            }
        }
    } else {
        s32 person_index_b = ((NewsObject *)message)->get_value(0);
        value_3 = (Club *)((NewsObject *)message)->get_value(1);
        value_2 = (Club *)((NewsObject *)message)->get_value(2);
        value = (char *)((NewsObject *)message)->get_value(3);
        ((NewsObject *)message)->get_value(10);
        flag_b = (Club *)((NewsObject *)message)->get_value(11);
        value_5 = (Club *)((NewsObject *)message)->get_value(12);
        value_4 = (char *)((NewsObject *)message)->get_value(13);
        s32 kind_b = ((NewsObject *)message)->get_value(14);
        {
            format_name_by_indexes(value_3, value_2, value, arguments, 400, 5, person_index_b);
            {
                char text_2[400];
                format_name_by_indexes(flag_b, value_5, value_4, text_2, 400, 5, person_index_b);
                if (kind_b == 1) {
                    {
                        format_text(out, g_009cbc44, 100, arguments, text_2);
                    }
                } else {
                    {
                        format_text(out, g_009cbbe4, arguments, text_2);
                    }
                }
            }
            {
                comp_text->set_text(out);
            }
            if (matches_person_identity((Person *)(person_index_b * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(arguments, 2010, person_index_b * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
