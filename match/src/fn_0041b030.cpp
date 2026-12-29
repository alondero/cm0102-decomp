#include "game.h"
extern "C" u8 g_00ae23bc[];

void Awol::describe_fitness_news(s32 news, s32 is_board, CompText *comp_text)
{
    char *value;
    Club *value_2;
    Club *value_3;
    char *value_4;
    Club *value_5;
    Club *value_6;
    s32 value_7 = ((NewsObject *)news)->get_value(0);
    s32 value_8 = ((NewsObject *)news)->get_value(1);
    s32 value_9 = ((NewsObject *)news)->get_value(2);
    value_6 = (Club *)((NewsObject *)news)->get_value(3);
    value_5 = (Club *)((NewsObject *)news)->get_value(4);
    value_4 = (char *)((NewsObject *)news)->get_value(5);
    s32 value_10 = ((NewsObject *)news)->get_value(6);
    value_3 = (Club *)((NewsObject *)news)->get_value(7);
    value_2 = (Club *)((NewsObject *)news)->get_value(8);
    value = (char *)((NewsObject *)news)->get_value(9);
    {
        char out[5000];
        if (is_board == 0) {
            {
                char arguments[1000];
                format_name_by_indexes(value_6, value_5, value_4, arguments, 400, 5, value_7);
                if (value_9 != 0) {
                    {
                        format_text(out, g_00989820, 100, arguments);
                    }
                } else {
                    {
                        format_text(out, g_009897ec, arguments);
                    }
                }
                {
                    comp_text->set_text(out);
                }
                if (matches_person_identity((Person *)(value_7 * 110 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
                    comp_text->add_replacement(arguments, 2010, value_7 * 110 + *(s32 *)g_00ae23bc);
                    return;
                }
            }
        } else {
            char text[1000];
            {
                char text_2[1000];
                format_name_by_indexes(value_6, value_5, value_4, text_2, 400, 1, value_7);
                if (value_10 > -1) {
                    {
                        format_name_by_indexes(value_3, value_2, value, text, 400, 1, value_10);
                        if (value_9 != 0) {
                            {
                                format_text(out, g_00989718, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, 100, clubs[value_8].short_name, text, text_2);
                            }
                        } else {
                            {
                                format_text(out, g_0098963c, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, clubs[value_8].short_name, text, text_2);
                            }
                        }
                    }
                } else {
                    if (value_9 != 0) {
                        {
                            format_text(out, g_0098956c, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, 100, clubs[value_8].short_name, text_2);
                        }
                    } else {
                        {
                            format_text(out, g_0098949c, 100, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, text_2, clubs[value_8].short_name);
                        }
                    }
                }
                {
                    comp_text->set_text(out);
                }
                if (matches_person_identity((Person *)(value_7 * 110 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
                    comp_text->add_replacement(text_2, 2010, value_7 * 110 + *(s32 *)g_00ae23bc);
                }
            }
            comp_text->add_replacement(clubs[value_8].short_name, 2005, (s32)&clubs[value_8]);
            if (value_10 > -1 && matches_person_identity((Person *)(value_10 * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                {
                    comp_text->add_replacement(text, 2010, value_10 * 110 + *(s32 *)g_00ae23bc);
                }
            }
        }
    }
}
