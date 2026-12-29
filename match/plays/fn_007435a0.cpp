#include "game.h"
extern "C" u8 g_00ae23bc[];

char *Media::format_agent_statement_news(s32 news, s32 full, CompText *comp_text)
{
    char *result;
    char *result_2;
    char *value;
    Club *value_2;
    Club *value_3;
    char *value_4;
    Club *value_5;
    Club *value_6;
    Club *club;
    {
        char out[5000];
        if (full != 0) {
            s32 person_index = ((NewsObject *)news)->get_value(0);
            value_6 = (Club *)((NewsObject *)news)->get_value(1);
            value_5 = (Club *)((NewsObject *)news)->get_value(2);
            value_4 = (char *)((NewsObject *)news)->get_value(3);
            s32 value_7 = ((NewsObject *)news)->get_value(4);
            s32 value_8 = ((NewsObject *)news)->get_value(5);
            s32 value_9 = ((NewsObject *)news)->get_value(6);
            s32 value_10 = ((NewsObject *)news)->get_value(7);
            s32 value_11 = ((NewsObject *)news)->get_value(8);
            s32 value_12 = ((NewsObject *)news)->get_value(9);
            club = &clubs[value_7];
            {
                char arguments[400];
                format_name_by_indexes(value_6, value_5, value_4, arguments, 400, 1, person_index);
                if (value_8 - 2 != 0) {
                    if (value_11 == 3) {
                        s32 short_name_gender = club->short_name_gender;
                        if (value_12 != 0) {
                            {
                                format_text(out, g_00a38d18, 100, short_name_gender, short_name_gender, arguments, club->short_name);
                            }
                        } else {
                            {
                                format_text(out, g_00a38c2c, 100, short_name_gender, short_name_gender, arguments, club->short_name);
                            }
                        }
                    } else if (value_9 == 2) {
                        {
                            format_text(out, g_00a38ba4, 100, arguments);
                        }
                    } else {
                        if (value_9 == 3) {
                            {
                                format_text(out, g_00a38ad0, 100, arguments);
                            }
                        } else {
                            if (value_10 == 4) {
                                {
                                    format_text(out, g_00a38a04, 100, arguments);
                                }
                            } else if (value_10 == 0) {
                                {
                                    format_text(out, g_00a38928, 100, arguments);
                                }
                            } else {
                                {
                                    format_text(out, g_00a3882c, 100, arguments, arguments);
                                }
                            }
                        }
                    }
                } else if (value_11 == 3) {
                    {
                        format_text(out, g_00a3879c, arguments);
                    }
                } else {
                    if (value_9 == 2) {
                        {
                            format_text(out, g_00a386f0, 100, arguments);
                        }
                    } else if (value_9 == 3) {
                        if (value_10 == 2) {
                            {
                                format_text(out, g_00a385d0, arguments);
                            }
                        } else if (value_10 == 4) {
                            {
                                format_text(out, g_00a384fc, arguments);
                            }
                        } else {
                            {
                                format_text(out, g_00a38408, arguments);
                            }
                        }
                    } else {
                        {
                            format_text(out, g_00a3834c, arguments);
                        }
                    }
                }
                {
                    comp_text->set_text(out);
                }
                s32 value_13 = person_index * 110;
                result_2 = (char *)matches_person_identity((Person *)(value_13 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0);
                if (result_2 != 0) {
                    return comp_text->add_replacement(arguments, 2007, value_13 + *(s32 *)g_00ae23bc);
                }
            }
            return result_2;
        }
        s32 value_14 = ((NewsObject *)news)->get_value(0);
        value_3 = (Club *)((NewsObject *)news)->get_value(1);
        value_2 = (Club *)((NewsObject *)news)->get_value(2);
        value = (char *)((NewsObject *)news)->get_value(3);
        ((NewsObject *)news)->get_value(4);
        s32 value_15 = ((NewsObject *)news)->get_value(5);
        s32 value_16 = ((NewsObject *)news)->get_value(6);
        s32 value_17 = ((NewsObject *)news)->get_value(7);
        {
            char arguments_2[400];
            format_name_by_indexes(value_3, value_2, value, arguments_2, 400, 5, value_14);
            if (value_15 - 2 != 0) {
                if (value_16 == 2) {
                    {
                        format_text(out, g_00a38318, 100, arguments_2);
                    }
                } else if (value_17 == 4) {
                    {
                        format_text(out, g_00a382d8, 100, arguments_2);
                    }
                } else {
                    {
                        format_text(out, g_00a38298, 100, arguments_2);
                    }
                }
            } else if (value_16 == 2) {
                {
                    format_text(out, g_00a38264, arguments_2);
                }
            } else if (value_17 == 4) {
                {
                    format_text(out, g_00a3822c, arguments_2);
                }
            } else {
                {
                    format_text(out, g_00a381f8, arguments_2);
                }
            }
            {
                comp_text->set_text(out);
            }
            s32 value_18 = value_14 * 110;
            result = (char *)matches_person_identity((Person *)(value_18 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0);
            if (result != 0) {
                return comp_text->add_replacement(arguments_2, 2007, value_18 + *(s32 *)g_00ae23bc);
            }
        }
    }
    return result;
}
